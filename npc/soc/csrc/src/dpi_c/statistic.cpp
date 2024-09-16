#include <common.h>
#include <dpi_c/statistic.h>
#include <isa/riscv64/riscv64.h>
#include <svdpi.h>

extern CPU_state env_cpu;

enum { Error = 0, L1ICache = 1, L1DCache = 2, L2Cache = 3 };

extern "C" void statistic_cache(int id, int stat) {
    //    Log("Log Statistic from cache %d", id);
    //    Log("stat %d hit %d miss %d", stat, stat & 2, stat & 1);
    //    Log("env_cpu icacheHit %d icacheMiss %d dcacheHit %d dcacheMiss %d",
    //        env_cpu.icacheHit, env_cpu.icacheMiss, env_cpu.dcacheHit,
    //        env_cpu.dcacheMiss);
    switch (id) {
    case (Error):
        assert(0);
    case (L1ICache):
        if (stat & 2) {
            env_cpu.icacheHit++;
        }
        if (stat & 1) {
            env_cpu.icacheMiss++;
        }
        break;
    case (L1DCache):
        if (stat & 2) {
            env_cpu.dcacheHit++;
        }
        if (stat & 1) {
            env_cpu.dcacheMiss++;
        }
        break;
    default:
        assert(0);
    }
}

extern "C" void statistic_bp(int predictValid, int predictRight) {
    if (predictValid)
        env_cpu.predictNR++;
    if (predictValid && predictRight)
        env_cpu.predictRight++;
}

extern "C" void statistic_pred_choice(int pGlobal, int pLocal) {
    if (pGlobal)
        env_cpu.pG++;
    if (pLocal)
        env_cpu.pL++;
}
