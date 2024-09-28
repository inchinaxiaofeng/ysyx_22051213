// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VSimTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VSimTop__Syms.h"
#include "VSimTop___024root.h"

void VSimTop___024root____Vdpiimwrap_SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__statistic_pred_choice__DOT__statistic_pred_choice_TOP(const VerilatedScope* __Vscopep, const char* __Vfilenamep, IData/*31:0*/ __Vlineno, IData/*31:0*/ pGlobal, IData/*31:0*/ pLocal);
void VSimTop___024root____Vdpiimwrap_SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__statistic_cache__DOT__statistic_cache_TOP(const VerilatedScope* __Vscopep, const char* __Vfilenamep, IData/*31:0*/ __Vlineno, IData/*31:0*/ id, IData/*31:0*/ stat);
void VSimTop___024root____Vdpiimwrap_SimTop__DOT__core__DOT__backend__DOT__statistic_back_hunger__DOT__statistic_back_hunger_TOP(const VerilatedScope* __Vscopep, const char* __Vfilenamep, IData/*31:0*/ __Vlineno, IData/*31:0*/ isu_hun, IData/*31:0*/ exu_hun, IData/*31:0*/ wbu_hun);
void VSimTop___024root____Vdpiimwrap_SimTop__DOT__core__DOT__frontend__DOT__statistic_front_hunger__DOT__statistic_front_hunger_TOP(const VerilatedScope* __Vscopep, const char* __Vfilenamep, IData/*31:0*/ __Vlineno, IData/*31:0*/ ifu_hun, IData/*31:0*/ idu_hun);
void VSimTop___024root____Vdpiimwrap_SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__statistic_bp__DOT__statistic_bp_TOP(const VerilatedScope* __Vscopep, const char* __Vfilenamep, IData/*31:0*/ __Vlineno, IData/*31:0*/ predictValid, IData/*31:0*/ predictRight);

VL_INLINE_OPT void VSimTop___024root___nba_sequent__TOP__1(VSimTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VSimTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VSimTop___024root___nba_sequent__TOP__1\n"); );
    // Body
    VSimTop___024root____Vdpiimwrap_SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__statistic_pred_choice__DOT__statistic_pred_choice_TOP(
                                                                                (&(vlSymsp->__Vscope_SimTop__core__frontend__ifu__bpu__statistic_pred_choice)), 
                                                                                "/home/marinatoo/ysyx-workbench/npc/playground/resources/Statistic.sv", 0x40U, 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___bpu_io_out_valid) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cphtGlobal)), 
                                                                                ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cphtGlobal)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___bpu_io_out_valid)));
    VSimTop___024root____Vdpiimwrap_SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__statistic_cache__DOT__statistic_cache_TOP(
                                                                                (&(vlSymsp->__Vscope_SimTop__core__io_imem_cache__s3__statistic_cache)), 
                                                                                "/home/marinatoo/ysyx-workbench/npc/playground/resources/Statistic.sv", 0x13U, 1U, 
                                                                                (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hit) 
                                                                                << 1U) 
                                                                                | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__miss)));
    VSimTop___024root____Vdpiimwrap_SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__statistic_cache__DOT__statistic_cache_TOP(
                                                                                (&(vlSymsp->__Vscope_SimTop__core__io_dmem_cache__s3__statistic_cache)), 
                                                                                "/home/marinatoo/ysyx-workbench/npc/playground/resources/Statistic.sv", 0x13U, 2U, 
                                                                                (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hit) 
                                                                                << 1U) 
                                                                                | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__miss)));
    VSimTop___024root____Vdpiimwrap_SimTop__DOT__core__DOT__backend__DOT__statistic_back_hunger__DOT__statistic_back_hunger_TOP(
                                                                                (&(vlSymsp->__Vscope_SimTop__core__backend__statistic_back_hunger)), 
                                                                                "/home/marinatoo/ysyx-workbench/npc/playground/resources/Statistic.sv", 0x72U, 
                                                                                (1U 
                                                                                & (~ (IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_in_0_valid_T))), 
                                                                                (1U 
                                                                                & (~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid))), 
                                                                                (1U 
                                                                                & (~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid_1))));
    VSimTop___024root____Vdpiimwrap_SimTop__DOT__core__DOT__frontend__DOT__statistic_front_hunger__DOT__statistic_front_hunger_TOP(
                                                                                (&(vlSymsp->__Vscope_SimTop__core__frontend__statistic_front_hunger)), 
                                                                                "/home/marinatoo/ysyx-workbench/npc/playground/resources/Statistic.sv", 0x57U, 
                                                                                (1U 
                                                                                & (~ 
                                                                                (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hitReadBurst) 
                                                                                & (((0U 
                                                                                == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT___frontend_io_imem_resp_ready)) 
                                                                                | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____VdfgTmp_h3e9ad4b0__0))) 
                                                                                | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_out_valid)))), 
                                                                                (1U 
                                                                                & (~ (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid))));
    VSimTop___024root____Vdpiimwrap_SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__statistic_bp__DOT__statistic_bp_TOP(
                                                                                (&(vlSymsp->__Vscope_SimTop__core__backend__exu__alu__statistic_bp)), 
                                                                                "/home/marinatoo/ysyx-workbench/npc/playground/resources/Statistic.sv", 0x2aU, 
                                                                                (1U 
                                                                                & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl) 
                                                                                >> 4U)), 
                                                                                (1U 
                                                                                & (~ (IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_bpuUpdate_isMissPredict))));
}
