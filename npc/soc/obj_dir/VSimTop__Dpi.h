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
    // DPI import at /home/marinatoo/ysyx-workbench/npc/playground/resources/Statistic.sv:107:40
    extern void statistic_back_hunger(int isu_hun, int exu_hun, int wbu_hun);
    // DPI import at /home/marinatoo/ysyx-workbench/npc/playground/resources/Statistic.sv:33:39
    extern void statistic_bp(int predictValid, int predictRight);
    // DPI import at /home/marinatoo/ysyx-workbench/npc/playground/resources/Statistic.sv:10:39
    extern void statistic_cache(int id, int stat);
    // DPI import at /home/marinatoo/ysyx-workbench/npc/playground/resources/Statistic.sv:81:40
    extern void statistic_front_hunger(int ifu_hun, int idu_hun);
    // DPI import at /home/marinatoo/ysyx-workbench/npc/playground/resources/Statistic.sv:55:39
    extern void statistic_pred_choice(int pGlobal, int pLocal);

#ifdef __cplusplus
}
#endif

#endif  // guard
