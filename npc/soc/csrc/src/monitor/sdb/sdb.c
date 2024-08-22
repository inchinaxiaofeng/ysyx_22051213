#include <cpu/difftest.h>
#include <cpu/exec.h>
#include <difftest-def.h>
#include <isa.h>
#include <memory/paddr.h>
#include <monitor/expr.h>
#include <monitor/sdb.h>
#include <readline/history.h>
#include <readline/readline.h>
#include <regex.h>
#include <sim/verilator_sim.h>
#include <utils.h>

static int is_batch_mode = false;

void init_regex();

// readline.h
static char *rl_gets() {
    static char *line_read = NULL;

    if (line_read) {
        free(line_read);
        line_read = NULL;
    }

    line_read = readline("(sim) ");

    if (line_read && *line_read) {
        add_history(line_read);
    }

    return line_read;
}

static int cmd_c(char *);
static int cmd_q(char *);
static int cmd_help(char *);
static int cmd_si(char *);
static int cmd_info(char *);
static int cmd_trace_help(char *);
static int cmd_x(char *);
static int cmd_p(char *);
static int cmd_w(char *);
static int cmd_db(char *);
static int cmd_mv(char *);

static struct {
    const char *name;
    const char *description;
    int (*handler)(char *);
} cmd_table[] = {
    {"help", "Display information about all supported commands.", cmd_help},
    {"c", "Continue the execution of the program.", cmd_c},
    {"q", "Exit SIM", cmd_q},
    {"si",
     "[si N]. Execute N instructions in a single step and then pause "
     "execution. When N is not given, the default is 1",
     cmd_si},
    {"info",
     "[info SUBCMD]. Print [r]egister status. Print [w]atch point info. Print "
     "[a]ll if no arg given.",
     cmd_info},
    {"traceHelp", "[traceHelp]. Display information about all trace output.",
     cmd_trace_help},
    {"x",
     "[x EXPR]. Figure out the value of EXPR, use it as the starting mem "
     "address, then output the result int hex form as N consecutive 4-bytes",
     cmd_x},
    {"p", "[p EXPR]. Figure out the value of EXPR", cmd_p},
    {"w",
     "[w EXPR]. Pause program execution when the value of the expression EXPR "
     "changes",
     cmd_w},
    {"db",
     "[db SUBCMD(start)->(CMD ID ADDR LEN DATA STRB USER) SUBCMD(stop) "
     "SUBCMD(help)]. Through DebugBus.req, send a comand to module that is "
     "founded by id, and send the addr, len, data, strb user as args",
     cmd_db},
    {"mv",
     "[mv EXPR]. Figure out the value of EXPR, use it as the starting mem "
     "address, then move the data of REF to DUT, and output the result int hex "
     "form as N consecutive 4-bytes",
     cmd_mv}};

static int db_start(char *);
static int db_stop(char *);
static int db_help(char *);

static struct db_cmd {
    const char *name;
    const char *description;
    int (*handler)(char *);
} db_cmd_table[] = {
    {"start", "Start trans debug bus.", db_start},
    {"stop", "Stop trans debug bus.", db_stop},
    {"help",
     "Display information about all supported commands and sub commands.",
     db_help}};

static struct bus_id {
    const char *name;
    const char *description;
    int id;
} bus_id_table[] = {{"L1ICache", "L1 Inst Cache", 0},
                    {"L1DCache", "L1 Data Cache", 1},
                    {"L2Cache", "L2 Cache", 2}};

static struct bus_cmd {
    const char *name;
    const char *description;
    int cmd;
} bus_cmd_table[] = {{"Scan_Meta", "Scan Meta, require addr len", 0},
                     {"Scan_Data", "Scan Data, require addr len", 1},
                     {"Show_Ctrl", "Show_Ctrl, require nothing", 2},
                     {"Write", "Write data, require addr, len, data, strb", 3},
                     {"Stop", "Stop current thing.", 4}};

static struct bus_tok_descrip {
    const char *description;
} bus_tok_descrip[] = {
    {"Need bus cmd, 4 bits\n"},   {"Need bus id, 4 bits\n"},
    {"Need bus addr, HEX val\n"}, {"Need bus len, 8 bits\n"},
    {"Need bus data, HEX val\n"}, {"Need bus strb, DataBits/8\n"},
    {"Need bus user\n"}};

enum { HEX, NUM };

static struct rule {
    const char *regex;
    int token_type;
} rules[] = {
    {"[0-9]+", NUM},        // num
    {"0x[0-9A-Fa-f]+", HEX} // hex
};

#define NR_CMD ARRLEN(cmd_table)
#define NR_DB_CMD ARRLEN(db_cmd_table)
#define NR_BUS_ID ARRLEN(bus_id_table)
#define NR_BUS_CMD ARRLEN(bus_cmd_table)
#define NR_REGEX ARRLEN(rules)
#define NR_BUS_DES ARRLEN(bus_tok_descrip)

static int cmd_c(char *args) {
    cpu_exec(-1);
    return 0;
}

static int cmd_q(char *args) { return -1; }

static int cmd_help(char *args) {
    /* extract the first argument */
    char *arg = strtok(NULL, " ");
    int i;

    if (NULL == arg) {
        /* no argument given */
        for (i = 0; i < NR_CMD; i++) {
            printf("%s - %s\n", cmd_table[i].name, cmd_table[i].description);
        }
    } else {
        for (i = 0; i < NR_CMD; i++) {
            if (0 == strcmp(arg, cmd_table[i].name)) {
                printf("%s - %s\n", cmd_table[i].name,
                       cmd_table[i].description);
                return 0;
            }
        }
        printf("Unknown command '%s'\n", arg);
    }

    return 0;
}

static int cmd_si(char *args) {
    /* extract the first argument */
    char *arg = strtok(NULL, " ");
    uint64_t n;

    if (NULL == arg)
        n = 1; /* no argument given */
    else {
        // 判斷字符串中所有字符是否都爲數字
        for (size_t i = 0; '\0' != arg[i]; i++) {
            if (!isdigit(arg[i])) {
                Log("The parameter is illegal and requires the parameter [N] "
                    "to be of type uint64 in decimal.");
                return 0;
            }
        }
        // 將字符串轉換爲uint64_t類型數字
        n = strtoul(arg, NULL, 10);
        // n不能越界
        if (!(0 < n && 9223372036854775807 >= n)) {
            Log("The parameter is illegal and requires the parameter [N] range "
                "from 1 to 9223372036854775807.");
            return 0;
        }
    }

    cpu_exec(n);

    return 0;
}

static int cmd_info(char *args) {
    /* extrace the first argument */
    char *arg = strtok(NULL, " ");
    /* no argument given, print all info. */
    if (NULL == arg) {
        IFDEF(CONFIG_DIFFTEST, ref_reg_display());
        isa_reg_display();
        watchpoint_display();
        return 0;
    } else if (!isalpha(arg[0])) {
        Log("The parameter is illegal and requires the first character of "
            "[SUBCMD] is alphabet.");
        return 0;
    }

    switch (arg[0]) {
    case 'r':
        isa_reg_display();
        break;
    case 'w':
        watchpoint_display();
        break;
    default:
        printf("Unknown option.\n");
        break;
    }

    return 0;
}

static int cmd_trace_help(char *args) {
    /* Needn't to extracce the arguments */
    IFDEF(PC_TRACE,
          printf("Here is Core sim module for difftest:"
                 "(pc_commit(not run yet), gpr(pc_commit-1))\n"
                 "Here is Core module:"
                 "(pc(run yet), gpr(pc-T))\n"
                 "Here is NEMU sim module:"
                 "(pc(not run yet), gpr(pc-1))\n"
                 "The PC_TRACE tracing the pc_val AFTER a cycle.\n"
                 "[pc_commit] is provided by the val "
                 "right next be written to register, "
                 "and its cycle is just after the cycle "
                 "when the current instruction's execution result "
                 "is written to the register file.\n"
                 "[pc_dynamic] is provided by the driving port "
                 "of the PC register and will be written to "
                 "the PC register on the next rising edge arrival.\n"));

    return 0;
}

static int cmd_x(char *args) {
    char *arg = strtok(NULL, " ");
    if (NULL == arg) {
        printf("\033[0;31mNo exprs are given.\n\033[0m");
        return 0;
    }
    // get num and base through sscanf
    uint64_t num;
    paddr_t addr = CONFIG_MBASE; // TODO
    bool success = true;
    addr = expr(arg + strlen(arg) + 1, &success);

    if (!sscanf(arg, "%lu", &num) || !success) {
        printf("\033[0;31mThe argument should be given as: \033[1;33mx [N] "
               "[EXPR].\n\033[0m");
        return 0;
    }
    if (!success) {
        Log("Expr() not success.");
        return 0;
    }
    // FIXME: Here should check the address whether out of the range
    // that between 0x8000_0000 and 0x87ff_ffff
    if (num == 0 || addr == 0x0) {
        Log("The arguments is illigal. Num:%lu. Addr:%x", num, addr);
        return 0;
    }

    for (size_t i = 0; i < num; i++) {
        if (0 == i % 4) {
            printf("\n\033[1;33m[INFO] \033[1;36m%p: \t\033[0m",
                   (void *)(addr + i * 4));
        }

        for (size_t j = 0; j < 4; j++) {
            uint8_t *pos = guest_to_host(addr + i * 4 + j);
            if (0 == *pos)
                printf("\033[2;39m%.2x \033[0m", *pos);
            else
                printf("\033[0m%.2x ", *pos);
        }
        printf("\t");
    }

    return 0;
}

static int cmd_p(char *args) {
    if (NULL == args) {
        printf("\033[0;31mNo expr is given.\n\033[0m");
        return 0;
    }
    bool success = true;
    word_t result = expr(args, &success);
    if (!success) {
        Log("Expr() not success.");
        return 0;
    }
    printf("\033[3;33mDEC:\033[0m = %ld\n"
           "\033[3;33mHEX:\033[0m = 0x%lx\n",
           result, result);
    return 0;
}

static int cmd_w(char *args) {
    if (NULL == args) {
        printf("\033[0;31mNo arg is given\n\033[0m");
        return 0;
    }
    bool success = true;
    WP *point = new_wp(args, &success);
    if (!success) {
        printf("Some thing wrong happend!\n");
        free_wp_NO(point->NO);
    } else {
        printf("Create a \033[1;36mWatchPoint(NO.%d)\033[0m: %s\n", point->NO,
               point->condation);
    }
    return 0;
}

static int cmd_mv(char *args) {
    char *arg = strtok(NULL, " ");
    if (NULL == arg) {
        printf(ANSI_FG_RED "No exprs are given." ANSI_NONE "\n");
        return 0;
    }
    // get num and base through sscanf
    uint64_t num;
    paddr_t addr = CONFIG_MBASE;
    bool success = true;
    addr = expr(arg + strlen(arg) + 1, &success);

    Log("Addr %x", addr);

    if (!sscanf(arg, "%lu", &num) || !success) {
        printf(ANSI_FG_RED "The argument should be given as: " ANSI_FG_YELLOW
                           "x [N] [EXPR]." ANSI_NONE "\n");
        return 0;
    }
    if (!success) {
        Log("Expr() not success.");
        return 0;
    }
    // FIXME: Like cmd_x;
    if (num == 0 || addr == 0x0) {
        Log("The arguments is illigal. Num:%lu. Addr:%x", num, addr);
        return 0;
    }

    for (size_t i = 0; i < num; i++) {
        if (0 == i % 4) {
            printf("\n" ANSI_FG_RED "[INFO] " ANSI_FG_CYAN "%p: \t" ANSI_NONE,
                   (void *)(addr + i * 4));
        }

        for (size_t j = 0; j < 4; j++) {
            //            uint8_t *pos = malloc(sizeof(uint8_t));
            uint8_t byte = 0;
            ref_difftest_memcpy(addr + i * 4 + j, &byte, 1, DIFFTEST_TO_DUT);
            // uint8_t *pos = guest_to_host(addr + i * 4 + j);
            if (0 == byte)
                printf("\033[2;39m%.2x \033[0m", byte);
            else
                printf("\033[0m%.2x ", byte);
        }
        printf("\t");
    }

    return 0;
}

static int cmd_db(char *str) {
    if (NULL == str) {
        printf(ANSI_FG_RED "No arg is given" ANSI_NONE "\n");
        return 0;
    }
    char *str_end = str + strlen(str);
    /* extrace the first token as the sub command */
    char *sub_cmd = strtok(NULL, " ");
    if (NULL == sub_cmd) {
        printf(ANSI_FG_RED "No SUB CMD is given" ANSI_NONE "\n");
        return 0;
    }

    /* treat the remaining string as the sub arguments,
     * which may need further parsing
     */
    char *sub_args = sub_cmd + strlen(sub_cmd) + 1; // sub args
    if (sub_args >= str_end) {
        sub_args = NULL;
    } // If No sub args, set sub args as NULL and let sub func treat this.

    size_t i;
    for (i = 0; NR_DB_CMD > i; i++) {
        if (0 == strcmp(sub_cmd, db_cmd_table[i].name)) {
            assert(!db_cmd_table[i].handler(sub_args));
            return 0;
        }
    }
    if (NR_DB_CMD == i) {
        printf("Unknown sub command '%s'. Try these:\n", sub_cmd);
    }
    assert(!db_help(sub_args));
    return 0;
}

static int db_start(char *sub_str) {
    if (NULL == sub_str) {
        printf(ANSI_FG_RED "No sub arg is given" ANSI_NONE "\n");
        return 0;
    }

    /* extrace all the token as the args */
    char *bus_tok[7];
    word_t bus_arg[7];
    regex_t re[NR_REGEX] = {};
    regmatch_t pmatch;
    for (size_t i = 0; NR_REGEX > i; i++) {
        int ret = regcomp(&re[i], rules[i].regex, REG_EXTENDED);
        if (0 != ret) {
            char error_msg[128];
            regerror(ret, &re[i], error_msg, 128);
            panic("regex compilation failed: %s\n%s", error_msg,
                  rules[i].regex);
        }
    }

    for (size_t i = 0; NR_BUS_DES > i; i++) {
        bus_tok[i] = strtok(NULL, " ");
        if (NULL == bus_tok[i]) {
            printf(ANSI_FG_RED "%s" ANSI_NONE "\n",
                   bus_tok_descrip[i].description);
            return 0;
        }

        for (size_t j = 0; NR_REGEX > j; j++) {
            int ret = regexec(&re[j], bus_tok[i], 1, &pmatch, 0);
            if (0 == ret && pmatch.rm_so == 0) {
                char *token = (char *)malloc(pmatch.rm_eo - pmatch.rm_so + 1);
                strncpy(token, bus_tok[i] + pmatch.rm_so,
                        pmatch.rm_eo - pmatch.rm_so);
                token[pmatch.rm_eo - pmatch.rm_so] = '\0';

                switch (rules[j].token_type) {
                case NUM:
                    bus_arg[i] = atoi(bus_tok[i]);
                    break;
                case HEX:
                    bus_arg[i] = strtol(token, NULL, 0);
                    break;
                default:
                    break; // For 1st and 2nd
                }

                free(token);
            }
        }
    }

    size_t i;
    int bus_cmd = 0;
    for (i = 0; NR_BUS_CMD > i; i++) {
        if (0 == strcmp(bus_tok[0], bus_cmd_table[i].name)) {
            bus_cmd = bus_cmd_table[i].cmd;
            break;
        }
    }
    if (NR_BUS_CMD == i) {
        printf("Unknown bus cmd '%s'\n", bus_tok[0]);
        return 0;
    }

    int bus_id = 0;
    for (i = 0; NR_BUS_ID > i; i++) {
        if (0 == strcmp(bus_tok[1], bus_id_table[i].name)) {
            bus_id = bus_id_table[i].id;
            break;
        }
    }
    if (NR_BUS_ID == i) {
        printf("Unknown bus id '%s'\n", bus_tok[1]);
        return 0;
    }

    debug_bus_req(bus_cmd, bus_id, bus_arg[2], bus_arg[3], bus_arg[4],
                  bus_arg[5], bus_arg[6]);
    printf("Send a trans req by debug bus.\n");
    regfree(&(re[0]));
    regfree(&(re[1]));
    return 0;
}

static int db_stop(char *sub_str) {
    debug_bus_stop();
    printf("Stop trans, bye.\n");
    return 0;
}

static int db_help(char *sub_str) {
    printf(ANSI_FG_CYAN "Debug Bus sub cmd:" ANSI_NONE "\n");
    for (size_t i = 0; i < NR_DB_CMD; i++) {
        printf("%s - %s\n", db_cmd_table[i].name, db_cmd_table[i].description);
    }
    printf(ANSI_FG_CYAN "Bus cmd:" ANSI_NONE "\n");
    for (size_t i = 0; i < NR_BUS_CMD; i++) {
        printf("%s - %s\n", bus_cmd_table[i].name,
               bus_cmd_table[i].description);
    }
    printf(ANSI_FG_CYAN "Bus id:" ANSI_NONE "\n");
    for (size_t i = 0; i < NR_BUS_ID; i++) {
        printf("%s - %s\n", bus_id_table[i].name, bus_id_table[i].description);
    }

    return 0;
}

void sdb_set_batch_mode() { is_batch_mode = true; }

void sdb_mainloop() {
    if (is_batch_mode) {
        cmd_c(NULL);
        return;
    }

    for (char *str = 0; NULL != (str = rl_gets());) {
        char *str_end = str + strlen(str);

        /* extrace the first token as the command */
        char *cmd = strtok(str, " ");
        if (NULL == cmd) {
            continue;
        }

        /* treat the remaining string as the arguments,
         * which may need further parsing
         */
        char *args = cmd + strlen(cmd) + 1;
        if (args >= str_end) {
            args = NULL;
        }

        // #ifdef CONFIG_DEVICE
        //         extern void sdl_clear_event_queue();
        //         sdl_clear_event_queue();
        // #endif

        int i;
        for (i = 0; NR_CMD > i; i++) {
            if (0 == strcmp(cmd, cmd_table[i].name)) {
                if (0 > cmd_table[i].handler(args)) {
                    return;
                }
                break;
            }
        }

        if (NR_CMD == i) {
            printf("Unknown command '%s' =\n", cmd);
        }
    }
}

void init_sdb() {
    /* Compile the regular expressions. */
    Log("Init sdb...");
    init_regex();
    Log("Init watchpoint..");
    init_wp_pool();
}
