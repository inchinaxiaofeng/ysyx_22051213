#include <common.h>
#include <dpi_c/statistic.h>
#include <isa/riscv64/riscv64.h>
#include <svdpi.h>

extern CPU_state env_cpu;

extern "C" statistic_cache(int id, int stat) {
    Log("Log Statistic from cache");
    env_cpu.
}
