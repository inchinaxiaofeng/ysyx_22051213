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
    vlSelf->io_gpr_regs_0 = 0ULL;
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
                VL_FATAL_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/SimTop.v", 8018, "", "Settle region did not converge.");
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

VL_ATTR_COLD void VSimTop___024root___stl_sequent__TOP__0(VSimTop___024root* vlSelf);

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
    vlSelf->SimTop__DOT___bridge_2_io_in_req_ready = 0;
    vlSelf->SimTop__DOT___bridge_2_io_in_resp_valid = 0;
    vlSelf->SimTop__DOT___bridge_2_io_out_aw_valid = 0;
    vlSelf->SimTop__DOT___bridge_2_io_out_w_valid = 0;
    vlSelf->SimTop__DOT___bridge_1_io_in_req_ready = 0;
    vlSelf->SimTop__DOT___bridge_1_io_in_resp_valid = 0;
    vlSelf->SimTop__DOT___bridge_1_io_in_resp_bits_data = 0;
    vlSelf->SimTop__DOT___bridge_1_io_out_aw_valid = 0;
    vlSelf->SimTop__DOT___bridge_1_io_out_w_valid = 0;
    vlSelf->SimTop__DOT___bridge_1_io_out_ar_valid = 0;
    vlSelf->SimTop__DOT___bridge_io_in_req_ready = 0;
    vlSelf->SimTop__DOT___bridge_io_in_resp_valid = 0;
    vlSelf->SimTop__DOT___bridge_io_out_ar_valid = 0;
    vlSelf->SimTop__DOT___MMIO_io_r_bits_data = 0;
    vlSelf->SimTop__DOT___TP_SRAM_io_r_bits_data = 0;
    vlSelf->SimTop__DOT___arbiter_InstFetch_r_valid = 0;
    vlSelf->SimTop__DOT___arbiter_LoadStore_r_valid = 0;
    vlSelf->SimTop__DOT__io_commit_REG = 0;
    vlSelf->SimTop__DOT__io_instr_REG = 0;
    vlSelf->SimTop__DOT__io_pc_REG = 0;
    vlSelf->SimTop__DOT__core__DOT___io_imem_cache_io_mem_req_valid = 0;
    vlSelf->SimTop__DOT__core__DOT___io_imem_cache_io_mem_req_bits_addr = 0;
    vlSelf->SimTop__DOT__core__DOT___io_imem_cache_io_mmio_req_valid = 0;
    vlSelf->SimTop__DOT__core__DOT___io_dmem_cache_io_in_resp_valid = 0;
    vlSelf->SimTop__DOT__core__DOT___io_dmem_cache_io_in_resp_bits_data = 0;
    vlSelf->SimTop__DOT__core__DOT___io_dmem_cache_io_mem_req_valid = 0;
    vlSelf->SimTop__DOT__core__DOT___io_dmem_cache_io_mem_req_bits_addr = 0;
    vlSelf->SimTop__DOT__core__DOT___io_dmem_cache_io_mmio_req_valid = 0;
    vlSelf->SimTop__DOT__core__DOT___backend_io_dmem_req_valid = 0;
    vlSelf->SimTop__DOT__core__DOT___mmioXbar_io_in_0_resp_valid = 0;
    vlSelf->SimTop__DOT__core__DOT___mmioXbar_io_in_1_resp_valid = 0;
    vlSelf->SimTop__DOT__core__DOT___mmioXbar_io_out_req_valid = 0;
    vlSelf->SimTop__DOT__core__DOT___mmioXbar_io_out_req_bits_addr = 0;
    vlSelf->SimTop__DOT__core__DOT___mmioXbar_io_out_req_bits_size = 0;
    vlSelf->SimTop__DOT__core__DOT___frontend_io_imem_resp_ready = 0;
    vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_srcBType = 0;
    vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfWen = 0;
    vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_data_imm = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_instr = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_pc = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_pnpc = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_exceptionVec_2 = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_srcAType = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_srcBType = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_fuType = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_fuCtrl = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcA = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcB = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfWen = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfDest = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_data_imm = 0;
    vlSelf->SimTop__DOT__core__DOT__ringBufferHead = 0;
    vlSelf->SimTop__DOT__core__DOT__ringBufferTail = 0;
    vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_ready_T_1 = 0;
    vlSelf->SimTop__DOT__core__DOT___backend_io_in_0_valid_T = 0;
    vlSelf->SimTop__DOT__core__DOT___dequeueSize_T = 0;
    vlSelf->SimTop__DOT__core__DOT__c = 0;
    vlSelf->SimTop__DOT__core__DOT__c_1 = 0;
    vlSelf->SimTop__DOT__core__DOT__c_2 = 0;
    vlSelf->SimTop__DOT__core__DOT__c_3 = 0;
    vlSelf->SimTop__DOT__core__DOT__wen = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT___idu_io_in_0_ready = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT___idu_io_out_0_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_pc = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_pnpc = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__c = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__c_1 = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__c_2 = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__c_3 = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__snpc = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__c = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__c_1 = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__c_2 = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___T_7 = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_0 = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1 = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_2 = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_3 = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_0 = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_1 = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_2 = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___srcAType_T_19 = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_4 = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hb4464a68__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h63b42b8d__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h816b404f__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h909cd0cd__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hf7d9d40b__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h7537d0a5__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h6c2051ce__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hd44cc6ec__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h4b87b442__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hb3d1940f__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h2bc0261a__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h6950318e__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_bits_len = 0;
    vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_bits_last = 0;
    vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_bits_write = 0;
    vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_chosen = 0;
    vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__state = 0;
    vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inflightSrc = 0;
    vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___T = 0;
    vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_ready_T_1 = 0;
    vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___T_1 = 0;
    vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value = 0;
    vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockIdx = 0;
    vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT___T_1 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT___wbu_io_wb_rfWen = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT___wbu_io_wb_rfData = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_forward_wb_rfData = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_instr = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pnpc = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_exceptionVec_2 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuType = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_rfWen = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_rfDest = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid_1 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_instr = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_pc = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_pnpc = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_redirect_target = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_redirect_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_fuType = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_rfWen = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_rfDest = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_commits_0 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_commits_1 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_commits_2 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_commits_3 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__c = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__c_1 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__forwardRfWen = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcADependEX = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBDependEX = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcAForwardNextCycle = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBForwardNextCycle = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcAForward = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBForward = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__busy = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT___io_in_0_ready_T_1 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT____VdfgTmp_haffb9743__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory[__Vi0] = 0;
    }
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___csr_io_out_bits = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___csr_io_redirect_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___csr_io_wenFix = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___lsu_io_out_bits = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___lsu_io_ioLoadAddrMisaligned = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___lsu_io_ioStoreAddrMisaligned = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___alu_io_out_bits = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___alu_io_redirect_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___fuValids_1_T_3 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___fuValids_3_T_3 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__c = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__c_1 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT____Vcellinp__alu__io_in_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT____Vcellinp__csr__io_instrValid = 0;
    VL_ZERO_RESET_W(65, vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__adderRes);
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__xorRes = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__slt = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__shsrcA = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__shamt = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT___GEN_0 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____VdfgTmp_ha1970278__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____VdfgTmp_h7d608887__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__casez_tmp = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__partialLoad = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__state = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__rdataLatch = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT____VdfgTmp_hf1adea95__0 = 0;
    VL_ZERO_RESET_W(130, vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT___mul_io_out_bits);
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT__isDivSign = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT__res = 0;
    VL_ZERO_RESET_W(65, vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_1);
    VL_ZERO_RESET_W(65, vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_0);
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__div__io_in_bits_1 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__div__io_in_bits_0 = 0;
    VL_ZERO_RESET_W(65, vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____VdfgTmp_ha05fe7d2__0);
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mtvec = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mcause = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mepc = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__satp = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___wdata_T_22 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___wen_T_4 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__isIllegalAccess = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__resetSatp = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___csrExpectionVec_3_T = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___csrExpectionVec_11_T_2 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___csrExpectionVec_9_T_2 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___csrExpectionVec_8_T_2 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___exceptionNO_T_20 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__raiseExceptionIntr = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___T_10 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT____VdfgTmp_h46ed3be2__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu__DOT__c = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_in_ready = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_out_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataReadBus_req_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_bits_setIdx = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_bits_data_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_dirty = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_in_ready = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_0_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_1_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_2_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_3_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_hit = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_crtMaxRRPV = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_in_ready = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_out_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_out_bits_req_write = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_len = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_size = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_strb = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_last = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_write = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid_1 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_len = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_size = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_strb = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_last = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_0_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_0_dirty = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_1_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_1_dirty = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_2_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_2_dirty = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_3_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_3_dirty = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_datas_0_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_datas_1_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_datas_2_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_datas_3_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_hit = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_mmio = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_isForwardData = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_forwardData_data_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_forwardData_waymask = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_crtMaxRRPV = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_flushWaymask = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_1 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_2 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_3 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_4 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_5 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_6 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_7 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_in_bits_T = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_in_bits_T = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s1__DOT__c = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMeta = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMetaReg = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardRRPVBiosReg = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___T_74 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_data_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_data_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_data_dirty = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_data_rrpv = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_waymask = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__pickForwardMeta = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_dirty = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_rrpv = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_waymask = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardBios = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_rrpv = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_rrpv = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_rrpv = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_rrpv = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___victimLine_T_1_rrpv = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___victimLine_T_3_rrpv = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__hitVec = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_1 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_2 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_3 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_4 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_5 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardData = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardDataReg = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardDataReg_data_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardDataReg_waymask = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_6 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_7 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___T_2 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hit = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__miss = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hitReadBurst = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___meta_T_17 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___meta_T_31 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___WIRE = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataRead = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___wordMask_T_26 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeL2BeatCnt_value = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hitWrite = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_81 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___io_dataReadRespToL1_T_2 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__afterFirstRead = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__alreadyOutFire = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___io_out_valid_T_7 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readingFirst = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_50 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__inRdataRegDemand = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__releaseLast_c_value = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_1 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_44 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_2 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_3 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_4 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_66 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_5 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_6 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_7 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_90 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_8 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_97 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_9 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefill = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefillWriteBus_x18 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_10 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_11 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_27 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___GEN_0 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___GEN_2 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___GEN_4 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___GEN_6 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___GEN_8 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___GEN_10 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h2e99ea12__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h6d818485__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___readArb_io_in_0_ready = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___readArb_io_out_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_dirty = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_rrpv = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_dirty = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_rrpv = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_dirty = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_rrpv = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_dirty = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_rrpv = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_dirty = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_rrpv = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_dirty = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_rrpv = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_dirty = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_rrpv = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_dirty = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_rrpv = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T_6 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__c = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wen = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__realRen = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__setIdx = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wdataword = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__combWaymask = 0;
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory[__Vi0] = 0;
    }
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT___GEN = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT___GEN_0 = 0;
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory[__Vi0] = 0;
    }
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT___GEN = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT___GEN_0 = 0;
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory[__Vi0] = 0;
    }
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT___GEN = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT___GEN_0 = 0;
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory[__Vi0] = 0;
    }
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT___GEN = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT___GEN_0 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___readArb_io_out_bits_setIdx = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_0_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_1_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_2_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_3_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__REG = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_0_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_1_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_2_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_3_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__realRen = 0;
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory[__Vi0] = 0;
    }
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT___GEN = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT___GEN_0 = 0;
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory[__Vi0] = 0;
    }
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT___GEN = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT___GEN_0 = 0;
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory[__Vi0] = 0;
    }
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT___GEN = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT___GEN_0 = 0;
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory[__Vi0] = 0;
    }
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT___GEN = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT___GEN_0 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_in_ready = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_out_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataReadBus_req_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_bits_data_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_metaWriteBus_req_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_metaWriteBus_req_bits_data_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_metaWriteBus_req_bits_data_dirty = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_in_ready = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_0_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_1_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_2_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_3_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_hit = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_crtMaxRRPV = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_out_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid = 0;
    VL_ZERO_RESET_W(128, vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_user);
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_len = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_size = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_last = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid_1 = 0;
    VL_ZERO_RESET_W(128, vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user);
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_len = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_size = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_last = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_0_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_0_dirty = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_1_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_1_dirty = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_2_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_2_dirty = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_3_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_3_dirty = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_0_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_1_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_2_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_3_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_hit = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_mmio = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_isForwardData = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_forwardData_data_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_forwardData_waymask = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_crtMaxRRPV = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_flushWaymask = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_1 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_2 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_3 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_4 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_5 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_6 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_7 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_in_bits_T = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_in_bits_T = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s1__DOT__c = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMeta = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMetaReg = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardRRPVBiosReg = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___T_74 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_data_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_data_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_data_dirty = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_data_rrpv = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_waymask = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__pickForwardMeta = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_dirty = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_rrpv = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_waymask = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardBios = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_rrpv = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_rrpv = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_rrpv = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_rrpv = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___victimLine_T_1_rrpv = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___victimLine_T_3_rrpv = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__hitVec = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_1 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_2 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_3 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_4 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_5 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardData = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardDataReg = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardDataReg_data_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardDataReg_waymask = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_6 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_7 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___T_2 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__mmio = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hit = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__miss = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hitReadBurst = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___meta_T_31 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___io_isFinish_T_3 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__needFlush = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__writeBeatCnt_value = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_81 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___io_dataReadRespToL1_T_2 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__afterFirstRead = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__alreadyOutFire = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___io_out_valid_T_7 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_50 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__inRdataRegDemand = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__releaseLast_c_value = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_1 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_44 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_2 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_3 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_4 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_66 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_5 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_6 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_7 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_90 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_8 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_97 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_9 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_10 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_11 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_27 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___GEN_0 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___GEN_2 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___GEN_4 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___GEN_6 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___GEN_8 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___GEN_10 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__dataWriteArb__io_in_1_bits_setIdx = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__dataWriteArb__io_in_1_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___readArb_io_in_0_ready = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___readArb_io_out_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_dirty = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_rrpv = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_dirty = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_rrpv = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_dirty = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_rrpv = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_dirty = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_rrpv = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__REG = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_0_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_0_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_0_dirty = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_0_rrpv = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_1_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_1_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_1_dirty = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_1_rrpv = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_2_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_2_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_2_dirty = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_2_rrpv = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_3_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_3_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_3_dirty = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_3_rrpv = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T_6 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__c = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wen = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__realRen = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__setIdx = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wdataword = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__combWaymask = 0;
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory[__Vi0] = 0;
    }
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT___GEN = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT___GEN_0 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___readArb_io_out_bits_setIdx = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_0_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_1_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_2_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_3_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__REG = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__r_0_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__r_1_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__r_2_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__r_3_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__realRen = 0;
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory[__Vi0] = 0;
    }
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT___GEN = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT___GEN_0 = 0;
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory[__Vi0] = 0;
    }
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT___GEN = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT___GEN_0 = 0;
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory[__Vi0] = 0;
    }
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT___GEN = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT___GEN_0 = 0;
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory[__Vi0] = 0;
    }
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT___GEN = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT___GEN_0 = 0;
    vlSelf->SimTop__DOT__arbiter__DOT__state = 0;
    vlSelf->SimTop__DOT__arbiter__DOT___T_1 = 0;
    vlSelf->SimTop__DOT__arbiter__DOT__c = 0;
    vlSelf->SimTop__DOT__arbiter__DOT___T_8 = 0;
    vlSelf->SimTop__DOT__arbiter__DOT__c_1 = 0;
    vlSelf->SimTop__DOT__arbiter__DOT___T_15 = 0;
    vlSelf->SimTop__DOT__arbiter__DOT__c_2 = 0;
    vlSelf->SimTop__DOT__arbiter__DOT___GEN = 0;
    vlSelf->SimTop__DOT__arbiter__DOT__c_3 = 0;
    vlSelf->SimTop__DOT__arbiter__DOT___GEN_0 = 0;
    vlSelf->SimTop__DOT__arbiter__DOT___T_26 = 0;
    vlSelf->SimTop__DOT__arbiter__DOT__c_4 = 0;
    vlSelf->SimTop__DOT__arbiter__DOT___T_33 = 0;
    vlSelf->SimTop__DOT__arbiter__DOT__c_5 = 0;
    vlSelf->SimTop__DOT__arbiter__DOT___GEN_6 = 0;
    vlSelf->SimTop__DOT__arbiter__DOT___GEN_8 = 0;
    vlSelf->SimTop__DOT__arbiter__DOT____VdfgTmp_h8ed2ed50__0 = 0;
    vlSelf->SimTop__DOT__TP_SRAM__DOT__readBeatCnt_value = 0;
    vlSelf->SimTop__DOT__TP_SRAM__DOT__writeBeatCnt_value = 0;
    vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load = 0;
    vlSelf->SimTop__DOT__TP_SRAM__DOT__state_store = 0;
    vlSelf->SimTop__DOT__TP_SRAM__DOT__c = 0;
    vlSelf->SimTop__DOT__TP_SRAM__DOT__c_1 = 0;
    vlSelf->SimTop__DOT__TP_SRAM__DOT__c_2 = 0;
    vlSelf->SimTop__DOT__TP_SRAM__DOT__c_3 = 0;
    vlSelf->SimTop__DOT__TP_SRAM__DOT__iReadAddr = 0;
    vlSelf->SimTop__DOT__TP_SRAM__DOT__iWriteAddr = 0;
    vlSelf->SimTop__DOT__TP_SRAM__DOT__mem__DOT____VdfgExtracted_habd55f55__0 = 0;
    vlSelf->SimTop__DOT__MMIO__DOT__readBeatCnt_value = 0;
    vlSelf->SimTop__DOT__MMIO__DOT__writeBeatCnt_value = 0;
    vlSelf->SimTop__DOT__MMIO__DOT__state_load = 0;
    vlSelf->SimTop__DOT__MMIO__DOT__state_store = 0;
    vlSelf->SimTop__DOT__MMIO__DOT__c = 0;
    vlSelf->SimTop__DOT__MMIO__DOT__c_1 = 0;
    vlSelf->SimTop__DOT__MMIO__DOT___GEN = 0;
    vlSelf->SimTop__DOT__MMIO__DOT__c_2 = 0;
    vlSelf->SimTop__DOT__MMIO__DOT__c_3 = 0;
    vlSelf->SimTop__DOT__MMIO__DOT__iReadAddr = 0;
    vlSelf->SimTop__DOT__MMIO__DOT__iWriteAddr = 0;
    vlSelf->SimTop__DOT__MMIO__DOT__iWriteData = 0;
    vlSelf->SimTop__DOT__MMIO__DOT__iByteMask = 0;
    vlSelf->SimTop__DOT__MMIO__DOT__mem__DOT____VdfgExtracted_habd55f55__0 = 0;
    vlSelf->SimTop__DOT__bridge__DOT__wen = 0;
    vlSelf->SimTop__DOT__bridge_1__DOT___io_out_w_bits_last_T = 0;
    vlSelf->SimTop__DOT__bridge_1__DOT___wSend_T = 0;
    vlSelf->SimTop__DOT__bridge_1__DOT__awAck = 0;
    vlSelf->SimTop__DOT__bridge_1__DOT___wSend_T_1 = 0;
    vlSelf->SimTop__DOT__bridge_1__DOT__wAck = 0;
    vlSelf->SimTop__DOT__bridge_1__DOT__wen = 0;
    vlSelf->SimTop__DOT__bridge_1__DOT___wSend_T_5 = 0;
    vlSelf->SimTop__DOT__bridge_2__DOT___io_out_w_bits_last_T = 0;
    vlSelf->SimTop__DOT__bridge_2__DOT___wSend_T = 0;
    vlSelf->SimTop__DOT__bridge_2__DOT__awAck = 0;
    vlSelf->SimTop__DOT__bridge_2__DOT___wSend_T_1 = 0;
    vlSelf->SimTop__DOT__bridge_2__DOT__wAck = 0;
    vlSelf->SimTop__DOT__bridge_2__DOT__wen = 0;
    vlSelf->SimTop__DOT__bridge_2__DOT___wSend_T_5 = 0;
    vlSelf->__VdfgTmp_h1413d0ee__0 = 0;
    vlSelf->__VdfgTmp_hbcf96670__0 = 0;
    vlSelf->__VdfgTmp_hfc9cc16a__0 = 0;
    vlSelf->__VdfgTmp_hfad9c603__0 = 0;
    vlSelf->__VdfgTmp_h2cf6ed01__0 = 0;
    vlSelf->__VdfgTmp_hf56a6c12__0 = 0;
    vlSelf->__VdfgTmp_hfccd29dd__0 = 0;
    vlSelf->__VdfgTmp_h88d12256__0 = 0;
    vlSelf->__VdfgTmp_h311644d0__0 = 0;
    vlSelf->__Vfunc_SimTop__DOT__TP_SRAM__DOT__mem__DOT__vaddr_read__1__Vfuncout = 0;
    vlSelf->__Vfunc_SimTop__DOT__MMIO__DOT__mem__DOT__vaddr_read__3__Vfuncout = 0;
    vlSelf->__Vtableidx1 = 0;
    vlSelf->__Vtrigrprev__TOP__clock = 0;
}
