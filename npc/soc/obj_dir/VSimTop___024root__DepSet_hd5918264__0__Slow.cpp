// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VSimTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VSimTop___024root.h"

VL_ATTR_COLD void VSimTop___024root___eval_static(VSimTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VSimTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VSimTop___024root___eval_static\n"); );
}

VL_ATTR_COLD void VSimTop___024root___eval_initial__TOP(VSimTop___024root* vlSelf);

VL_ATTR_COLD void VSimTop___024root___eval_initial(VSimTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VSimTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VSimTop___024root___eval_initial\n"); );
    // Body
    VSimTop___024root___eval_initial__TOP(vlSelf);
    vlSelf->__Vtrigrprev__TOP__clock = vlSelf->clock;
}

VL_ATTR_COLD void VSimTop___024root___eval_initial__TOP(VSimTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VSimTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VSimTop___024root___eval_initial__TOP\n"); );
    // Body
    vlSelf->io_commit = 0U;
    vlSelf->io_pc = 0ULL;
    vlSelf->io_instr = 0ULL;
    vlSelf->io_gpr_regs_0 = 0ULL;
    vlSelf->io_csr_regs_0 = 0xa00001800ULL;
    vlSelf->io_csr_regs_1 = 0ULL;
    vlSelf->io_csr_regs_2 = 0ULL;
    vlSelf->io_csr_regs_3 = 0ULL;
}

VL_ATTR_COLD void VSimTop___024root___eval_final(VSimTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VSimTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VSimTop___024root___eval_final\n"); );
}

VL_ATTR_COLD void VSimTop___024root___eval_triggers__stl(VSimTop___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void VSimTop___024root___dump_triggers__stl(VSimTop___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void VSimTop___024root___eval_stl(VSimTop___024root* vlSelf);

VL_ATTR_COLD void VSimTop___024root___eval_settle(VSimTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VSimTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VSimTop___024root___eval_settle\n"); );
    // Init
    CData/*0:0*/ __VstlContinue;
    // Body
    vlSelf->__VstlIterCount = 0U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        __VstlContinue = 0U;
        VSimTop___024root___eval_triggers__stl(vlSelf);
        if (vlSelf->__VstlTriggered.any()) {
            __VstlContinue = 1U;
            if (VL_UNLIKELY((0x64U < vlSelf->__VstlIterCount))) {
#ifdef VL_DEBUG
                VSimTop___024root___dump_triggers__stl(vlSelf);
#endif
                VL_FATAL_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/SimTop.v", 2529, "", "Settle region did not converge.");
            }
            vlSelf->__VstlIterCount = ((IData)(1U) 
                                       + vlSelf->__VstlIterCount);
            VSimTop___024root___eval_stl(vlSelf);
        }
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VSimTop___024root___dump_triggers__stl(VSimTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VSimTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VSimTop___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if (vlSelf->__VstlTriggered.at(0U)) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void VSimTop___024root___stl_sequent__TOP__0(VSimTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VSimTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VSimTop___024root___stl_sequent__TOP__0\n"); );
    // Body
    vlSelf->io_gpr_regs_1 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [1U];
    vlSelf->io_gpr_regs_2 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [2U];
    vlSelf->io_gpr_regs_3 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [3U];
    vlSelf->io_gpr_regs_4 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [4U];
    vlSelf->io_gpr_regs_5 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [5U];
    vlSelf->io_gpr_regs_6 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [6U];
    vlSelf->io_gpr_regs_7 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [7U];
    vlSelf->io_gpr_regs_8 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [8U];
    vlSelf->io_gpr_regs_9 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [9U];
    vlSelf->io_gpr_regs_10 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0xaU];
    vlSelf->io_gpr_regs_11 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0xbU];
    vlSelf->io_gpr_regs_12 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0xcU];
    vlSelf->io_gpr_regs_13 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0xdU];
    vlSelf->io_gpr_regs_14 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0xeU];
    vlSelf->io_gpr_regs_15 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0xfU];
    vlSelf->io_gpr_regs_16 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0x10U];
    vlSelf->io_gpr_regs_17 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0x11U];
    vlSelf->io_gpr_regs_18 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0x12U];
    vlSelf->io_gpr_regs_19 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0x13U];
    vlSelf->io_gpr_regs_20 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0x14U];
    vlSelf->io_gpr_regs_21 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0x15U];
    vlSelf->io_gpr_regs_22 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0x16U];
    vlSelf->io_gpr_regs_23 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0x17U];
    vlSelf->io_gpr_regs_24 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0x18U];
    vlSelf->io_gpr_regs_25 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0x19U];
    vlSelf->io_gpr_regs_26 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0x1aU];
    vlSelf->io_gpr_regs_27 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0x1bU];
    vlSelf->io_gpr_regs_28 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0x1cU];
    vlSelf->io_gpr_regs_29 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0x1dU];
    vlSelf->io_gpr_regs_30 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0x1eU];
    vlSelf->io_gpr_regs_31 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0x1fU];
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_valid 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_in_bits_T 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid_1)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___readArb_io_out_valid 
        = (1U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid)) 
                 | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_in_bits_T)));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_in_ready 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___readArb_io_out_valid));
}

VL_ATTR_COLD void VSimTop___024root___eval_stl(VSimTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VSimTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VSimTop___024root___eval_stl\n"); );
    // Body
    if (vlSelf->__VstlTriggered.at(0U)) {
        VSimTop___024root___stl_sequent__TOP__0(vlSelf);
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VSimTop___024root___dump_triggers__act(VSimTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VSimTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VSimTop___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if (vlSelf->__VactTriggered.at(0U)) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge clock)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void VSimTop___024root___dump_triggers__nba(VSimTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VSimTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VSimTop___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if (vlSelf->__VnbaTriggered.at(0U)) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge clock)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void VSimTop___024root___ctor_var_reset(VSimTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VSimTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VSimTop___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->clock = 0;
    vlSelf->reset = 0;
    vlSelf->io_commit = 0;
    vlSelf->io_pc = 0;
    vlSelf->io_instr = 0;
    vlSelf->io_gpr_regs_0 = 0;
    vlSelf->io_gpr_regs_1 = 0;
    vlSelf->io_gpr_regs_2 = 0;
    vlSelf->io_gpr_regs_3 = 0;
    vlSelf->io_gpr_regs_4 = 0;
    vlSelf->io_gpr_regs_5 = 0;
    vlSelf->io_gpr_regs_6 = 0;
    vlSelf->io_gpr_regs_7 = 0;
    vlSelf->io_gpr_regs_8 = 0;
    vlSelf->io_gpr_regs_9 = 0;
    vlSelf->io_gpr_regs_10 = 0;
    vlSelf->io_gpr_regs_11 = 0;
    vlSelf->io_gpr_regs_12 = 0;
    vlSelf->io_gpr_regs_13 = 0;
    vlSelf->io_gpr_regs_14 = 0;
    vlSelf->io_gpr_regs_15 = 0;
    vlSelf->io_gpr_regs_16 = 0;
    vlSelf->io_gpr_regs_17 = 0;
    vlSelf->io_gpr_regs_18 = 0;
    vlSelf->io_gpr_regs_19 = 0;
    vlSelf->io_gpr_regs_20 = 0;
    vlSelf->io_gpr_regs_21 = 0;
    vlSelf->io_gpr_regs_22 = 0;
    vlSelf->io_gpr_regs_23 = 0;
    vlSelf->io_gpr_regs_24 = 0;
    vlSelf->io_gpr_regs_25 = 0;
    vlSelf->io_gpr_regs_26 = 0;
    vlSelf->io_gpr_regs_27 = 0;
    vlSelf->io_gpr_regs_28 = 0;
    vlSelf->io_gpr_regs_29 = 0;
    vlSelf->io_gpr_regs_30 = 0;
    vlSelf->io_gpr_regs_31 = 0;
    vlSelf->io_csr_regs_0 = 0;
    vlSelf->io_csr_regs_1 = 0;
    vlSelf->io_csr_regs_2 = 0;
    vlSelf->io_csr_regs_3 = 0;
    vlSelf->SimTop__DOT__core__DOT__c = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__c = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__c_1 = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__c = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__c = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__c_1 = 0;
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory[__Vi0] = 0;
    }
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_1 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_2 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s1__DOT__c_1 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_5 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_6 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__c = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_in_ready = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_len = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid_1 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_len = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_1 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_2 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_3 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_4 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_5 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_in_bits_T = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s1__DOT__c = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s1__DOT__c_1 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_5 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_6 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__c = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___readArb_io_out_valid = 0;
    vlSelf->SimTop__DOT__arbiter__DOT__c_3 = 0;
    vlSelf->__Vtrigrprev__TOP__clock = 0;
}
