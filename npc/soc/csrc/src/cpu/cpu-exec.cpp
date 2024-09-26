#include <common.h>
#include <cpu/exec.h>
#include <cstdio>
#include <device/device.h>
#include <isa.h>
#include <isa/riscv64/riscv64.h>
#include <memory/paddr.h>
#include <sim/verilator_sim.h>
// #include <cpu/cpu.h>
// #include <cpu/decode.h>
#include <cpu/difftest.h>
// #include <local.h>
// #include <elf.h>
#include <monitor/sdb.h>

#define MAX_INST_TO_PRINT 10
#define EBREAK 0x00100073
#define INSTR_MASK 0x00000000ffffffff

CPU_state env_cpu = {};
uint64_t g_nr_guest_inst = 0;
uint64_t g_nr_guest_cycle_num = 0;
static uint64_t g_timer = 0; // unit: us
static bool g_print_step = false;

#ifdef PC_INSTR_RINGBUF
typedef struct {
    vaddr_t pc;
    uint32_t instr;
} PC_Instr;

PC_Instr pc_instr_ringbuf[RINGBUF_SIZE] = {0};
uint64_t ringbuf_index = 0;

void ringbuf_load(PC_Instr _this) {
    strcpy(pc_instr_ringbuf[ringbuf_index], _this);
    ringbuf_index++;
    if (ringbuf_index = RINGBUF_SIZE)
        ringbuf_index = 0;
    return;
}

void ringbuf_display() {
    for (size_t i = 0; i < RINGBUF_SIZE; i++) {
    }
}
#endif

/* Resp info */
static struct db_resp {
    const char *name;
    const char *description;
    const char *level_log_fmt;
    int id;
} db_resp_table[] = {
    {"SLAVE_NOT_ME", "Can't find target.", ANSI_FG_CYAN, 0},
    {"SLAVE_OKAY", "Everything is okay.", ANSI_FG_GREEN, 8},
    {"SLAVE_DONTCARE",
     "The search target has not been achieved or the response "
     "has been refused.",
     ANSI_FG_GREEN, 9},
    {"SLAVE_ADDR_OOB", "Seach address out of bounds.", ANSI_FG_GREEN, 10},
    {"SLAVE_UNSPT_CMD", "The current command dost not support.", ANSI_FG_GREEN,
     11},
    {"WAIT_FOR_DATA", "Need to wait for data to be ready", ANSI_FG_YELLOW, 16},
    {"WAIT_NEED_VALID",
     "Wait until all submodules have established valid communication.",
     ANSI_FG_YELLOW, 17},
    {"MULTI_NORMAL", "Too many Normal level responses.", ANSI_FG_RED, 24},
    {"MULTI_PRIO", "Too many Prio level responses.", ANSI_FG_RED, 25},
    {"MULTI_ERROR", "Too many Error level responses.", ANSI_FG_RED, 26},
    {"UNDEFINED", "Find an undefined situation", ANSI_FG_RED, 31}};

static struct id {
    const char *name;
    const char *description;
    int id;
} id_table[] = {{"L1ICache", "L1 Inst Cache", 0},
                {"L1DCache", "L1 Data Cache", 1},
                {"L2Cache", "L2 Cache", 2}};

#define NR_RESP ARRLEN(db_resp_table)
#define NR_ID ARRLEN(id_table)

static void db_resp_display() {
    size_t i, j;
    for (i = 0; NR_RESP > i; i++)
        if (env_cpu.resp == db_resp_table[i].id)
            break;
    if (NR_RESP == i) {
        printf(ANSI_FG_RED "Unknown resp" ANSI_NONE "\n");
        return;
    }
    printf("DB.resp valid %d id %s resp %s%s:%s" ANSI_NONE "\n",
           env_cpu.resp_valid, id_table[env_cpu.id].description,
           db_resp_table[i].level_log_fmt, db_resp_table[i].name,
           db_resp_table[i].description);

    for (j = 0; env_cpu.len > j; j++) {
        printf("D%ld 0x%lx ", j, env_cpu.data[j]);
    }
    if (j)
        printf("\n");

    return;
}

static void trace_and_difftest() {
#ifdef CONFIG_ITRACE_COND
    if (ITRACE_COND) {
        log_write("%s\n", _this->logbuf);
    }
#endif
    if (g_print_step) {
        IFDEF(CONFIG_ITRACE, puts(_this->logbuf));
    }
#ifdef CONFIG_DIFFTEST
    if (env_cpu.commit && EBREAK != (env_cpu.instr & INSTR_MASK)) {
        difftest_step(env_cpu.pc, env_cpu.pc_commit);
    } else if (RESET_VECTOR == env_cpu.pc_commit) {
        difftest_reg_init();
    } else {
        //        printf("SKIP\n");
    }
    update_delay_bit();
#endif
#ifdef CONFIG_WATCHPOINT
    if (check_watchpoint()) {
        sim_state.state = SIM_STOP;
    }
#endif
}
// uint64_t g_nr_guest_inst = 0;
// static uint64_t g_timer = 0; // unit: us
// static bool g_print_step = false;

// void device_update();
//
// static void trace_and_difftest(Decode *_this, vaddr_t dnpc) {
// #ifdef CONFIG_ITRACE_COND
//     if (ITRACE_COND) { log_write("%s\n", _this->logbuf); }
// #endif
//     if (g_print_step) { IFDEF(CONFIG_ITRACE, puts(_this->logbuf)); }
//     IFDEF(CONFIG_DIFFTEST, difftest_step(_this->pc, dnpc));
// }

static void exec_once() {
    isa_exec_once();
    if (env_cpu.resp_valid)
        db_resp_display();

    if (EBREAK == (env_cpu.instr & INSTR_MASK)) {
        SIMTRAP(env_cpu.pc_commit, 0);
    } // a0
}

static void execute(uint64_t n) {
    for (; n > 0; n--) {
        exec_once();
        if (env_cpu.commit)
            g_nr_guest_inst++;
        g_nr_guest_cycle_num++;
        IFDEF(CONFIG_DIFFTEST, trace_and_difftest());
        if (SIM_RUNNING != sim_state.state)
            break;
        IFDEF(CONFIG_DEVICE, device_update());
        IFDEF(BETTER_OUTPUT, printf("\n"));
    }
}

static void statistic() {
#define NUMBERIC_FMT MUXDEF(CONFIG_TARGET_AM, "%", "%'") PRIu64
    Log("host time spent = " NUMBERIC_FMT " us", g_timer);
    Log("total guest instructions = " NUMBERIC_FMT, g_nr_guest_inst);
    Log("total guest cycle = " NUMBERIC_FMT, g_nr_guest_cycle_num);
    Log("commit rate = %f",
        (float)g_nr_guest_inst / (float)g_nr_guest_cycle_num);
    Log("L1 ICache Total %ld Hit %ld Miss %ld DCache Total %ld Hit %ld "
        "Miss "
        "%ld",
        env_cpu.icacheHit + env_cpu.icacheMiss, env_cpu.icacheHit,
        env_cpu.icacheMiss, env_cpu.dcacheHit + env_cpu.dcacheMiss,
        env_cpu.dcacheHit, env_cpu.dcacheMiss);
    Log("Branch Predict num %ld right %ld(%f)", env_cpu.predictNR,
        env_cpu.predictRight, (float)env_cpu.predictRight / env_cpu.predictNR);
    Log("BP Local %ld Global %ld L:G %f", env_cpu.pL, env_cpu.pG,
        (float)env_cpu.pL / env_cpu.pG);
    Log("Hunger ifu %ld(%f) idu(0) %ld(%f) isu(0) %ld(%f) exu %ld(%f) wbu %ld(%f)",
        env_cpu.ifu_hun, (float)env_cpu.ifu_hun/g_nr_guest_cycle_num,
        env_cpu.idu_hun, (float)env_cpu.idu_hun/g_nr_guest_cycle_num,
        env_cpu.isu_hun, (float)env_cpu.isu_hun/g_nr_guest_cycle_num,
        env_cpu.exu_hun, (float)env_cpu.exu_hun/g_nr_guest_cycle_num,
        env_cpu.wbu_hun, (float)env_cpu.wbu_hun/g_nr_guest_cycle_num);
    if (0 < g_timer)
        Log("simulation frequency = " NUMBERIC_FMT " inst/s",
            g_nr_guest_inst * 1000000 / g_timer);
    else
        Log("Finish running in less than 1 us and can not calculate the "
            "simulation frequency");
}

void assert_fail_msg() {
    IFDEF(IRINGBUF, iringbuf_display());
    statistic();
}

/* Simulate how the CPU works */
void cpu_exec(uint64_t n) {
    switch (sim_state.state) {
    case SIM_END:
    case SIM_ABORT:
        printf("Program execution has ended. To restart the program, exit SIM "
               "and run again.\n");
        return;
    default:
        sim_state.state = SIM_RUNNING;
    }

    uint64_t timer_start = get_time();

    execute(n);

    uint64_t timer_end = get_time();
    g_timer += timer_end - timer_start;

    switch (sim_state.state) {
    case SIM_RUNNING:
        sim_state.state = SIM_STOP;
        break;
    case SIM_ABORT:
        //	printf("ABORT:\n");
        //	isa_reg_display();
    case SIM_END:
        //        printf("ret %d\n", sim_state.halt_ret);
        Log("sim: %s at pc = " FMT_WORD,
            (SIM_ABORT == sim_state.state
                 ? ANSI_FMT("ABORT", ANSI_FG_RED)
                 : (0 == sim_state.halt_ret
                        ? ANSI_FMT("HIT GOOD TRAP", ANSI_FG_GREEN)
                        : ANSI_FMT("HIT BAD TRAP", ANSI_FG_RED))),
            sim_state.halt_pc);
        // fall through
    case SIM_QUIT:
        statistic();
    }
}
