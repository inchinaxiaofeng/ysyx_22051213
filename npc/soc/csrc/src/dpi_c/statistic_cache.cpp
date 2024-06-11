#include <common.h>
#include <dpi_c/statistic.h>
#include <isa/riscv64/riscv64.h>
#include <svdpi.h>

extern CPU_state env_cpu;

enum { L1ICache = 0, L1DCache = 1, L2Cache = 2 };

extern "C" void statistic_cache(int id, int stat) {
    Log("Log Statistic from cache %d", id);
    Log("stat %d hit %d miss %d", stat, stat & 2, stat & 1);
    Log("env_cpu icacheHit %d icacheMiss %d dcacheHit %d dcacheMiss %d",
        env_cpu.icacheHit, env_cpu.icacheMiss, env_cpu.dcacheHit,
        env_cpu.dcacheMiss);
    switch (id) {
    case (L1ICache):
        Log("Has ICache");
        if (stat & 2) {
            Log("Instr HIT");
            env_cpu.icacheHit++;
        }
        if (stat & 1) {
            Log("Instr MISS");
            env_cpu.icacheMiss++;
        }
        break;
    case (L1DCache):
        Log("Has DCache");
        if (stat & 2) {
            Log("Data HIT");
            env_cpu.dcacheHit++;
        }
        if (stat & 1) {
            Log("Data MISS");
            env_cpu.dcacheMiss++;
        }
        break;
    default:
        assert(0);
    }
}
