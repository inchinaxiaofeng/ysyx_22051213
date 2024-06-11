// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Prototypes for DPI import and export functions.
//
// Verilator includes this file in all generated .cpp files that use DPI functions.
// Manually include this file where DPI .c import functions are declared to ensure
// the C functions match the expectations of the DPI imports.

#ifndef VERILATED_VSIMTOP__DPI_H_
#define VERILATED_VSIMTOP__DPI_H_  // guard

#include "svdpi.h"

#ifdef __cplusplus
extern "C" {
#endif


    // DPI IMPORTS
    // DPI import at /home/marinatoo/ysyx-workbench/npc/playground/resources/Statistic.sv:10:39
    extern void statistic_cache(int id, int stat);
    // DPI import at /home/marinatoo/ysyx-workbench/npc/playground/resources/MEM.sv:17:51
    extern unsigned long long vaddr_read(unsigned long long addr, int len);
    // DPI import at /home/marinatoo/ysyx-workbench/npc/playground/resources/MEM.sv:22:39
    extern void vaddr_write(unsigned long long addr, int len, unsigned long long data);

#ifdef __cplusplus
}
#endif

#endif  // guard
