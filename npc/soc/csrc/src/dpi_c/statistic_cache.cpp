#include <common.h>
#include <dpi_c/statistic.h>
#include <isa/riscv64/riscv64.h>
#include <svdpi.h>

extern CPU_state env_cpu;

enum { L1ICache, L1DCache, L2Cache };

extern "C" void statistic_cache(int id, int stat) {
    Log("Log Statistic from cache");
    Log("stat %d hit %d miss %d", stat, stat & 2, stat & 1);
    switch (id) {
    case (L1ICache):
        if (stat & 2)
            env_cpu.icacheHit++;
        if (stat & 1)
            env_cpu.icacheMiss++;
        break;
    case (L1DCache):
        if (stat & 2)
            env_cpu.dcacheHit++;
        if (stat & 1)
            env_cpu.dcacheMiss++;
        break;
    default:
        assert(0);
    }
}
