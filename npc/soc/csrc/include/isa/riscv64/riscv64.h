#ifndef __RISCV64_H__
#define __RISCV64_H__

#include <common.h>

/* To use Difftest, we agree on the following
   order of registers to be compared:
   word_t gpr_for_difftest[32];
   vaddr_t pc_for_difftest;
   */

typedef struct {
    word_t gpr[32];
    vaddr_t pc_commit; // same with NEMU's dnpc
    word_t csr[4];
    /*
            csr[0] = mstatus
            csr[1] = mtvec
            csr[2] = mepc
            csr[3] = mcause
    */

    vaddr_t pc; // Reg
    int commit;
    // Pipeline Debug

    uint32_t instr; // same cycle with pc_commit
    // Debug
    vaddr_t pc_dynamic; // NPC's dnpc
    bool stallF, stallD, flushE;
    int8_t exu_forwardA, exu_forwardB, idu_forwardA, idu_forwardB;

    uint64_t icacheHit, icacheMiss, dcacheHit, dcacheMiss;
    uint64_t predictNR, predictRight;
    uint64_t pG, pL;
    uint64_t ifu_hun, idu_hun, isu_hun, exu_hun, wbu_hun;

    // Debug Bus
    // Req
    int req_ready;
    // Resp
    int resp_valid;
    uint64_t data[8], user;
    int id, resp, len;
} CPU_state;

// decode
// typedef struct {
//     union {
//         uint32_t val;
//     } inst;
// } ISADecodeInfo;

// #define isa_mmu_check(vaddr, len, type) (MMU_DIRECT)

void isa_exec_once();
void init_isa();

#endif
