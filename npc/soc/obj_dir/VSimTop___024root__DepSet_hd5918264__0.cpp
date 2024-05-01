// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VSimTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VSimTop___024root.h"

void VSimTop___024root___eval_act(VSimTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VSimTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VSimTop___024root___eval_act\n"); );
}

extern const VlUnpacked<CData/*1:0*/, 64> VSimTop__ConstPool__TABLE_h74edd434_0;

VL_INLINE_OPT void VSimTop___024root___nba_sequent__TOP__2(VSimTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VSimTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VSimTop___024root___nba_sequent__TOP__2\n"); );
    // Init
    CData/*0:0*/ SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_valid;
    SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_valid = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_ready_T_1;
    SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_ready_T_1 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBDependEX;
    SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBDependEX = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT____Vcellinp__csr__io_instrValid;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT____Vcellinp__csr__io_instrValid = 0;
    QData/*63:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__xorRes;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__xorRes = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__slt;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__slt = 0;
    QData/*63:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__shsrcA;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__shsrcA = 0;
    CData/*5:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__shamt;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__shamt = 0;
    QData/*63:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT___GEN_0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT___GEN_0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT____VdfgTmp_hf1adea95__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT____VdfgTmp_hf1adea95__0 = 0;
    VlWide<5>/*129:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT___mul_io_out_bits;
    VL_ZERO_W(130, SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT___mul_io_out_bits);
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT__isDivSign;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT__isDivSign = 0;
    VlWide<3>/*64:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_1;
    VL_ZERO_W(65, SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_1);
    VlWide<3>/*64:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_0;
    VL_ZERO_W(65, SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_0);
    QData/*63:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__div__io_in_bits_1;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__div__io_in_bits_1 = 0;
    QData/*63:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__div__io_in_bits_0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__div__io_in_bits_0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___wen_T_4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___wen_T_4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__isIllegalAccess;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__isIllegalAccess = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT____VdfgTmp_h46ed3be2__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT____VdfgTmp_h46ed3be2__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0;
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__pickForwardMeta;
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__pickForwardMeta = 0;
    IData/*23:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_tag;
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_tag = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_valid;
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_valid = 0;
    CData/*1:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_rrpv;
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_rrpv = 0;
    CData/*1:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardBios;
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardBios = 0;
    CData/*1:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_rrpv;
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_rrpv = 0;
    CData/*1:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_rrpv;
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_rrpv = 0;
    CData/*1:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_rrpv;
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_rrpv = 0;
    CData/*1:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_rrpv;
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_rrpv = 0;
    CData/*1:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___victimLine_T_1_rrpv;
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___victimLine_T_1_rrpv = 0;
    CData/*1:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___victimLine_T_3_rrpv;
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___victimLine_T_3_rrpv = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__pickForwardMeta;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__pickForwardMeta = 0;
    IData/*23:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_tag;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_tag = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_valid;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_valid = 0;
    CData/*1:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_rrpv;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_rrpv = 0;
    CData/*1:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardBios;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardBios = 0;
    CData/*1:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_rrpv;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_rrpv = 0;
    CData/*1:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_rrpv;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_rrpv = 0;
    CData/*1:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_rrpv;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_rrpv = 0;
    CData/*1:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_rrpv;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_rrpv = 0;
    CData/*1:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___victimLine_T_1_rrpv;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___victimLine_T_1_rrpv = 0;
    CData/*1:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___victimLine_T_3_rrpv;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___victimLine_T_3_rrpv = 0;
    CData/*5:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    VlWide<3>/*95:0*/ __Vtemp_ha8eb555e__2;
    VlWide<3>/*95:0*/ __Vtemp_h300296b8__0;
    VlWide<3>/*95:0*/ __Vtemp_h91331739__0;
    VlWide<3>/*95:0*/ __Vtemp_h9eb96ac4__0;
    VlWide<3>/*95:0*/ __Vtemp_h7cf2ec35__0;
    VlWide<5>/*159:0*/ __Vtemp_h01aa6ea5__0;
    VlWide<5>/*159:0*/ __Vtemp_h6296c0b1__0;
    VlWide<5>/*159:0*/ __Vtemp_h3f565da7__0;
    // Body
    vlSelf->SimTop__DOT__arbiter__DOT___GEN = (1U & 
                                               ((~ (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_8)) 
                                                | (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_1)));
    vlSelf->SimTop__DOT__TP_SRAM__DOT__state_store 
        = vlSelf->__Vdly__SimTop__DOT__TP_SRAM__DOT__state_store;
    vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load = vlSelf->__Vdly__SimTop__DOT__TP_SRAM__DOT__state_load;
    vlSelf->SimTop__DOT__arbiter__DOT__state = vlSelf->__Vdly__SimTop__DOT__arbiter__DOT__state;
    vlSelf->SimTop__DOT__MMIO__DOT__state_load = vlSelf->__Vdly__SimTop__DOT__MMIO__DOT__state_load;
    vlSelf->SimTop__DOT__MMIO__DOT__state_store = vlSelf->__Vdly__SimTop__DOT__MMIO__DOT__state_store;
    vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_chosen 
        = ((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value))
            ? (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockIdx)
            : (5U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)));
    vlSelf->SimTop__DOT__bridge_1__DOT___wSend_T = 
        ((~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_store)) 
         & (IData)(vlSelf->SimTop__DOT___bridge_1_io_out_aw_valid));
    vlSelf->SimTop__DOT__bridge_1__DOT___wSend_T_1 
        = ((~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_store)) 
           & (IData)(vlSelf->SimTop__DOT___bridge_1_io_out_w_valid));
    vlSelf->SimTop__DOT__arbiter__DOT___T_26 = (1U 
                                                == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state));
    vlSelf->SimTop__DOT__arbiter__DOT___T_33 = (2U 
                                                == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state));
    vlSelf->SimTop__DOT__arbiter__DOT___GEN_6 = (1U 
                                                 & ((~ (IData)(
                                                               (0U 
                                                                != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state)))) 
                                                    & (~ (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_1))));
    vlSelf->SimTop__DOT___bridge_io_in_req_ready = 
        ((1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
         & ((0U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))
             ? ((~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load)) 
                & (1U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state)))
             : ((~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load)) 
                & (IData)(vlSelf->SimTop__DOT__arbiter__DOT____VdfgTmp_h8ed2ed50__0))));
    vlSelf->SimTop__DOT___bridge_1_io_in_req_ready 
        = (1U & ((1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))
                  ? ((~ (IData)(vlSelf->SimTop__DOT__bridge_1__DOT__wAck)) 
                     & (~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_store)))
                  : ((0U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))
                      ? ((1U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state)) 
                         & (~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load)))
                      : ((~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load)) 
                         & (IData)(vlSelf->SimTop__DOT__arbiter__DOT___GEN_0)))));
    if ((0U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))) {
        vlSelf->SimTop__DOT___arbiter_InstFetch_r_valid 
            = ((1U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state)) 
               & (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load));
        vlSelf->SimTop__DOT___arbiter_LoadStore_r_valid 
            = ((1U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state)) 
               & (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load));
    } else {
        vlSelf->SimTop__DOT___arbiter_InstFetch_r_valid 
            = ((IData)(vlSelf->SimTop__DOT__arbiter__DOT____VdfgTmp_h8ed2ed50__0) 
               & (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load));
        vlSelf->SimTop__DOT___arbiter_LoadStore_r_valid 
            = ((IData)(vlSelf->SimTop__DOT__arbiter__DOT___GEN_0) 
               & (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load));
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_strb 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_strb;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_data 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_data;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr;
    }
    vlSelf->SimTop__DOT___bridge_2_io_in_resp_valid 
        = ((IData)(vlSelf->SimTop__DOT__bridge_2__DOT__wen)
            ? (IData)(vlSelf->SimTop__DOT__MMIO__DOT__state_store)
            : (IData)(vlSelf->SimTop__DOT__MMIO__DOT__state_load));
    if (vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_chosen) {
        vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_bits_len 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_len;
        vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_bits_last 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_last;
        SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_valid 
            = (5U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state));
        vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_bits_write 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write;
    } else {
        vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_bits_len 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_len;
        vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_bits_last 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_last;
        SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_valid 
            = (5U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state));
        vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_bits_write = 0U;
    }
    vlSelf->SimTop__DOT__bridge_1__DOT___wSend_T_5 
        = (((IData)(vlSelf->SimTop__DOT__bridge_1__DOT___wSend_T) 
            & ((IData)(vlSelf->SimTop__DOT__bridge_1__DOT___wSend_T_1) 
               & (IData)(vlSelf->SimTop__DOT__bridge_1__DOT___io_out_w_bits_last_T))) 
           | ((IData)(vlSelf->SimTop__DOT__bridge_1__DOT__awAck) 
              & (IData)(vlSelf->SimTop__DOT__bridge_1__DOT__wAck)));
    vlSelf->SimTop__DOT__arbiter__DOT___GEN_8 = ((~ (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_8)) 
                                                 & (IData)(vlSelf->SimTop__DOT__arbiter__DOT___GEN_6));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_66 
        = ((IData)(vlSelf->SimTop__DOT___bridge_io_in_req_ready) 
           & (1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_66 
        = ((IData)(vlSelf->SimTop__DOT___bridge_1_io_in_req_ready) 
           & (1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)));
    vlSelf->SimTop__DOT___bridge_io_in_resp_valid = 
        ((~ (IData)(vlSelf->SimTop__DOT__bridge__DOT__wen)) 
         & (IData)(vlSelf->SimTop__DOT___arbiter_InstFetch_r_valid));
    vlSelf->SimTop__DOT___bridge_1_io_in_resp_valid 
        = ((IData)(vlSelf->SimTop__DOT__bridge_1__DOT__wen)
            ? (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_store)
            : (IData)(vlSelf->SimTop__DOT___arbiter_LoadStore_r_valid));
    vlSelf->SimTop__DOT__core__DOT___mmioXbar_io_in_1_resp_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inflightSrc) 
           & (IData)(vlSelf->SimTop__DOT___bridge_2_io_in_resp_valid));
    vlSelf->SimTop__DOT__core__DOT___mmioXbar_io_in_0_resp_valid 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inflightSrc)) 
           & (IData)(vlSelf->SimTop__DOT___bridge_2_io_in_resp_valid));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_in_bits_T 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_in_ready));
    vlSelf->SimTop__DOT__core__DOT___mmioXbar_io_out_req_valid 
        = ((IData)(SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_valid) 
           & (0U == (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__state)));
    if (vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_bits_write) {
        vlSelf->SimTop__DOT__bridge_2__DOT___io_out_w_bits_last_T 
            = vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_bits_last;
        vlSelf->SimTop__DOT___bridge_2_io_in_req_ready 
            = (1U & ((~ (IData)(vlSelf->SimTop__DOT__bridge_2__DOT__wAck)) 
                     & (~ (IData)(vlSelf->SimTop__DOT__MMIO__DOT__state_store))));
    } else {
        vlSelf->SimTop__DOT__bridge_2__DOT___io_out_w_bits_last_T = 0U;
        vlSelf->SimTop__DOT___bridge_2_io_in_req_ready 
            = (1U & (~ (IData)(vlSelf->SimTop__DOT__MMIO__DOT__state_load)));
    }
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__dataWriteArb__io_in_1_valid 
        = ((2U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
           & (IData)(vlSelf->SimTop__DOT___bridge_io_in_resp_valid));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readingFirst 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__afterFirstRead)) 
           & ((IData)(vlSelf->SimTop__DOT___bridge_1_io_in_resp_valid) 
              & (2U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefillWriteBus_x18 
        = ((2U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
           & (IData)(vlSelf->SimTop__DOT___bridge_1_io_in_resp_valid));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___wordMask_T_26 
        = (((QData)((IData)((0xffU & (- (IData)((1U 
                                                 & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_strb) 
                                                    >> 7U))))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           (- (IData)(
                                                      (1U 
                                                       & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_strb) 
                                                          >> 6U))))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & (- (IData)(
                                                                      (1U 
                                                                       & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_strb) 
                                                                          >> 5U))))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & (- (IData)(
                                                                       (1U 
                                                                        & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_strb) 
                                                                           >> 4U))))))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          (((- (IData)(
                                                                       (1U 
                                                                        & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_strb) 
                                                                           >> 3U)))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & ((- (IData)(
                                                                             (1U 
                                                                              & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_strb) 
                                                                                >> 2U)))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & ((- (IData)(
                                                                                (1U 
                                                                                & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_strb) 
                                                                                >> 1U)))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & (- (IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_strb))))))))))))));
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_strb 
            = (0xffU & (((0xfU & ((3U & ((1U & (~ (IData)(
                                                          (0U 
                                                           != 
                                                           (3U 
                                                            & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))))) 
                                         | (- (IData)(
                                                      (1U 
                                                       == 
                                                       (3U 
                                                        & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))))))) 
                                  | (- (IData)((2U 
                                                == 
                                                (3U 
                                                 & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))))))) 
                         | (- (IData)((3U == (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))))) 
                        << (7U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA))));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_data 
            = (((0U != (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                 ? 0ULL : (((QData)((IData)((0xffU 
                                             & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))) 
                            << 0x38U) | (((QData)((IData)(
                                                          (0xffU 
                                                           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))) 
                                          << 0x30U) 
                                         | (((QData)((IData)(
                                                             (0xffU 
                                                              & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))) 
                                             << 0x28U) 
                                            | (((QData)((IData)(
                                                                (0xffU 
                                                                 & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))) 
                                                << 0x20U) 
                                               | (((QData)((IData)(
                                                                   (0xffU 
                                                                    & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))) 
                                                   << 0x18U) 
                                                  | (((QData)((IData)(
                                                                      (0xffU 
                                                                       & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))) 
                                                      << 0x10U) 
                                                     | (((QData)((IData)(
                                                                         (0xffU 
                                                                          & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))) 
                                                         << 8U) 
                                                        | (QData)((IData)(
                                                                          (0xffU 
                                                                           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))))))))))) 
               | (((1U == (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                    ? (((QData)((IData)((0xffffU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))) 
                        << 0x30U) | (((QData)((IData)(
                                                      (0xffffU 
                                                       & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))) 
                                      << 0x20U) | (
                                                   ((QData)((IData)(
                                                                    (0xffffU 
                                                                     & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))) 
                                                    << 0x10U) 
                                                   | (QData)((IData)(
                                                                     (0xffffU 
                                                                      & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))))))
                    : 0ULL) | (((2U == (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                                 ? (((QData)((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)) 
                                     << 0x20U) | (QData)((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))
                                 : 0ULL) | ((3U == 
                                             (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                                             ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB
                                             : 0ULL))));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
            = (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA);
    }
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_bits_setIdx 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hitWrite)
            ? ((0x1cU & (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                         >> 3U)) | (3U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write) 
                                           & (1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_len)))
                                           ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeL2BeatCnt_value)
                                           : (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                                              >> 3U))))
            : ((0x1cU & (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                         >> 3U)) | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value)));
    vlSelf->SimTop__DOT__core__DOT___io_dmem_cache_io_mem_req_bits_addr 
        = ((1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))
            ? (0xfffffff8U & vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr)
            : ((vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___meta_T_31 
                << 8U) | (0xe0U & vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr)));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_tag 
        = (0xffffffU & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hit)
                         ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___meta_T_31
                         : (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                            >> 8U)));
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__setIdx 
            = (7U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wdataword = 0U;
    } else {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__setIdx 
            = (7U & (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                     >> 5U));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wdataword 
            = (8U | ((vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_tag 
                      << 4U) | (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_dirty) 
                                 << 2U) | (2U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hit)) 
                                                 << 1U)))));
    }
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_in_ready 
        = (1U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid)) 
                 | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_in_bits_T)));
    vlSelf->SimTop__DOT___bridge_2_io_out_aw_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_bits_write) 
           & ((~ (IData)(vlSelf->SimTop__DOT__bridge_2__DOT__awAck)) 
              & (IData)(vlSelf->SimTop__DOT__core__DOT___mmioXbar_io_out_req_valid)));
    vlSelf->SimTop__DOT___bridge_2_io_out_w_valid = 
        ((IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_bits_write) 
         & ((~ (IData)(vlSelf->SimTop__DOT__bridge_2__DOT__wAck)) 
            & (IData)(vlSelf->SimTop__DOT__core__DOT___mmioXbar_io_out_req_valid)));
    SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_ready_T_1 
        = ((IData)(vlSelf->SimTop__DOT___bridge_2_io_in_req_ready) 
           & (0U == (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__state)));
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr;
    }
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__dataWriteArb__io_in_1_bits_setIdx 
        = ((0x1cU & (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                     >> 3U)) | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value));
    vlSelf->SimTop__DOT__core__DOT___io_imem_cache_io_mem_req_bits_addr 
        = ((1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state))
            ? (0xfffffff8U & vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr)
            : ((vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___meta_T_31 
                << 8U) | (0xe0U & vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr)));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_metaWriteBus_req_bits_data_tag 
        = (0xffffffU & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hit)
                         ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___meta_T_31
                         : (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                            >> 8U)));
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__setIdx 
            = (7U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet));
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wdataword = 0U;
    } else {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__setIdx 
            = (7U & (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                     >> 5U));
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wdataword 
            = (8U | ((vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_metaWriteBus_req_bits_data_tag 
                      << 4U) | (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_metaWriteBus_req_bits_data_dirty) 
                                 << 2U) | (2U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hit)) 
                                                 << 1U)))));
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr 
            = (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc);
    }
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_out_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid_1) 
           & ((1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_len))
               ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__dataWriteArb__io_in_1_valid)
               : ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hit) 
                  | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__mmio)
                      ? (7U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state))
                      : ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__alreadyOutFire)) 
                         & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__afterFirstRead))))));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h6d818485__0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readingFirst) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_out_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid_1) 
           & ((1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_len))
               ? (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write) 
                   & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hit) 
                      | (7U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)))) 
                  | ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write)) 
                     & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefillWriteBus_x18)))
               : ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hit) 
                  | (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write) 
                      | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___WIRE))
                      ? (7U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))
                      : ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__alreadyOutFire)) 
                         & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__afterFirstRead))))));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hitWrite) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefillWriteBus_x18));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___T_74 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_in_ready) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid));
    vlSelf->SimTop__DOT__bridge_2__DOT___wSend_T = 
        ((~ (IData)(vlSelf->SimTop__DOT__MMIO__DOT__state_store)) 
         & (IData)(vlSelf->SimTop__DOT___bridge_2_io_out_aw_valid));
    vlSelf->SimTop__DOT__bridge_2__DOT___wSend_T_1 
        = ((~ (IData)(vlSelf->SimTop__DOT__MMIO__DOT__state_store)) 
           & (IData)(vlSelf->SimTop__DOT___bridge_2_io_out_w_valid));
    vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___T_1 
        = ((IData)(SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_ready_T_1) 
           & (IData)(SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_valid));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_44 
        = (((IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_chosen) 
            & (IData)(SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_ready_T_1)) 
           & (5U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)));
    vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT___T_1 
        = ((IData)(SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_ready_T_1) 
           & ((IData)(SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_valid) 
              & ((IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_bits_write) 
                 & (1U != (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_bits_len)))));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_44 
        = (((~ ((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value)) 
                & (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockIdx))) 
            & (IData)(SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_ready_T_1)) 
           & (5U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)));
    vlSelf->SimTop__DOT__core__DOT___io_dmem_cache_io_in_resp_valid 
        = (((~ (IData)((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)))) 
            & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hitReadBurst)) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_out_valid));
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_valid)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___readArb_io_in_0_ready));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMeta 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid) 
           & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_valid) 
              & ((7U & (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                        >> 5U)) == (7U & (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
                                          >> 5U)))));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardData 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid) 
           & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_valid) 
              & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_bits_setIdx) 
                 == (0x1fU & (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
                              >> 3U)))));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___T_2 
        = (1U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid)) 
                 | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___T_74)));
    vlSelf->SimTop__DOT__bridge_2__DOT___wSend_T_5 
        = (((IData)(vlSelf->SimTop__DOT__bridge_2__DOT___wSend_T) 
            & ((IData)(vlSelf->SimTop__DOT__bridge_2__DOT___wSend_T_1) 
               & (IData)(vlSelf->SimTop__DOT__bridge_2__DOT___io_out_w_bits_last_T))) 
           | ((IData)(vlSelf->SimTop__DOT__bridge_2__DOT__awAck) 
              & (IData)(vlSelf->SimTop__DOT__bridge_2__DOT__wAck)));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMeta 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid) 
           & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_metaWriteBus_req_valid) 
              & ((7U & (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                        >> 5U)) == (7U & (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr 
                                          >> 5U)))));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardData 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid) 
           & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__dataWriteArb__io_in_1_valid) 
              & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__dataWriteArb__io_in_1_bits_setIdx) 
                 == (0x1fU & (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr 
                              >> 3U)))));
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMeta) {
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_rrpv 
            = (2U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hit)) 
                     << 1U));
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardBios 
            = (3U & ((IData)(3U) - (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_crtMaxRRPV)));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_waymask 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_dirty 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_dirty;
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_tag;
    } else {
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_rrpv 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_data_rrpv;
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardBios 
            = (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardRRPVBiosReg));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_waymask 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_waymask;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_dirty 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_data_dirty;
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_data_tag;
    }
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMeta) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_data_valid));
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__pickForwardMeta 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMetaReg) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMeta));
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMeta) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_dirty 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_metaWriteBus_req_bits_data_dirty;
        SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_rrpv 
            = (2U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hit)) 
                     << 1U));
        SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardBios 
            = (3U & ((IData)(3U) - (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_crtMaxRRPV)));
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_waymask 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask;
        SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_metaWriteBus_req_bits_data_tag;
    } else {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_dirty 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_data_dirty;
        SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_rrpv 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_data_rrpv;
        SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardBios 
            = (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardRRPVBiosReg));
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_waymask 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_waymask;
        SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_data_tag;
    }
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMeta) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_data_valid));
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__pickForwardMeta 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMetaReg) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMeta));
    if (vlSelf->reset) {
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc = 0x80000000ULL;
    } else if (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush) 
                | ((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT___idu_io_in_0_ready)) 
                     | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_in_ready) 
                        & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_out_valid))) 
                    & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0)) 
                   & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT___idu_io_in_0_ready)))) {
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc 
            = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush)
                ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_redirect_target
                : vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__snpc);
    }
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__dataWriteArb__io_in_1_valid)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___readArb_io_in_0_ready));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid_1) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_redirect_valid));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T 
        = ((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__pickForwardMeta) 
           & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_waymask) 
              >> 3U));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T 
        = ((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__pickForwardMeta) 
           & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_waymask) 
              >> 2U));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T 
        = ((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__pickForwardMeta) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_waymask));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T 
        = ((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__pickForwardMeta) 
           & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_waymask) 
              >> 1U));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T 
        = ((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__pickForwardMeta) 
           & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_waymask) 
              >> 3U));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T 
        = ((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__pickForwardMeta) 
           & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_waymask) 
              >> 2U));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T 
        = ((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__pickForwardMeta) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_waymask));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T 
        = ((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__pickForwardMeta) 
           & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_waymask) 
              >> 1U));
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__snpc 
        = (4ULL + vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc);
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT____Vcellinp__csr__io_instrValid 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid));
    if (vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_valid) {
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_redirect_target 
            = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___csr_io_redirect_valid)
                ? ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__resetSatp)
                    ? (4ULL + vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc)
                    : ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__raiseExceptionIntr)
                        ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mtvec
                        : vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mepc))
                : ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____VdfgTmp_h7d608887__0)
                    ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____VdfgTmp_ha1970278__0
                    : ((8U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                        ? (((QData)((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__adderRes[1U])) 
                            << 0x20U) | (QData)((IData)(
                                                        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__adderRes[0U])))
                        : (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                           + vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm))));
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T) {
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_rrpv 
            = (3U & (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_rrpv));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_valid 
            = SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_valid;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_3_tag 
            = SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_tag;
    } else {
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_rrpv 
            = (3U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG)
                       ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_rrpv)
                       : (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_rrpv)) 
                     + (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardBios)));
        if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG) {
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_valid 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_valid;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_3_tag 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_tag;
        } else {
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_valid 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_valid;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_3_tag 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_tag;
        }
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T) {
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_rrpv 
            = (3U & (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_rrpv));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_valid 
            = SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_valid;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_2_tag 
            = SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_tag;
    } else {
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_rrpv 
            = (3U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG)
                       ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_rrpv)
                       : (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_rrpv)) 
                     + (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardBios)));
        if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG) {
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_valid 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_valid;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_2_tag 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_tag;
        } else {
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_valid 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_valid;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_2_tag 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_tag;
        }
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T) {
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_rrpv 
            = (3U & (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_rrpv));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_valid 
            = SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_valid;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_0_tag 
            = SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_tag;
    } else {
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_rrpv 
            = (3U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG)
                       ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_rrpv)
                       : (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_rrpv)) 
                     + (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardBios)));
        if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG) {
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_valid 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_valid;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_0_tag 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_tag;
        } else {
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_valid 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_valid;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_0_tag 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_tag;
        }
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T) {
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_rrpv 
            = (3U & (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_rrpv));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_valid 
            = SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_valid;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_1_tag 
            = SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_tag;
    } else {
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_rrpv 
            = (3U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG)
                       ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_rrpv)
                       : (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_rrpv)) 
                     + (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardBios)));
        if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG) {
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_valid 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_valid;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_1_tag 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_tag;
        } else {
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_valid 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_valid;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_1_tag 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_tag;
        }
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T) {
        SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_rrpv 
            = (3U & (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_rrpv));
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_3_tag 
            = SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_tag;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_valid 
            = SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_valid;
    } else {
        SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_rrpv 
            = (3U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__REG)
                       ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_rrpv)
                       : (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_3_rrpv)) 
                     + (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardBios)));
        if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__REG) {
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_3_tag 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_tag;
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_valid 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_valid;
        } else {
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_3_tag 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_3_tag;
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_valid 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_3_valid;
        }
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T) {
        SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_rrpv 
            = (3U & (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_rrpv));
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_2_tag 
            = SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_tag;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_valid 
            = SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_valid;
    } else {
        SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_rrpv 
            = (3U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__REG)
                       ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_rrpv)
                       : (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_2_rrpv)) 
                     + (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardBios)));
        if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__REG) {
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_2_tag 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_tag;
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_valid 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_valid;
        } else {
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_2_tag 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_2_tag;
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_valid 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_2_valid;
        }
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T) {
        SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_rrpv 
            = (3U & (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_rrpv));
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_0_tag 
            = SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_tag;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_valid 
            = SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_valid;
    } else {
        SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_rrpv 
            = (3U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__REG)
                       ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_rrpv)
                       : (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_0_rrpv)) 
                     + (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardBios)));
        if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__REG) {
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_0_tag 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_tag;
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_valid 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_valid;
        } else {
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_0_tag 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_0_tag;
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_valid 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_0_valid;
        }
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T) {
        SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_rrpv 
            = (3U & (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_rrpv));
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_1_tag 
            = SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_tag;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_valid 
            = SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_valid;
    } else {
        SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_rrpv 
            = (3U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__REG)
                       ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_rrpv)
                       : (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_1_rrpv)) 
                     + (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardBios)));
        if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__REG) {
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_1_tag 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_tag;
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_valid 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_valid;
        } else {
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_1_tag 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_1_tag;
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_valid 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_1_valid;
        }
    }
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT____Vcellinp__alu__io_in_valid 
        = ((0U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuType)) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT____Vcellinp__csr__io_instrValid));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___fuValids_3_T_3 
        = ((3U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuType)) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT____Vcellinp__csr__io_instrValid));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___fuValids_1_T_3 
        = ((1U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuType)) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT____Vcellinp__csr__io_instrValid));
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___victimLine_T_1_rrpv 
        = (((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_rrpv) 
            > (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_rrpv))
            ? (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_rrpv)
            : (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_rrpv));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__hitVec 
        = ((((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_valid) 
             & ((vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_3_tag 
                 == (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
                     >> 8U)) & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid))) 
            << 3U) | ((((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_valid) 
                        & ((vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_2_tag 
                            == (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
                                >> 8U)) & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid))) 
                       << 2U) | ((((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_valid) 
                                   & ((vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_1_tag 
                                       == (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
                                           >> 8U)) 
                                      & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid))) 
                                  << 1U) | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_valid) 
                                            & ((vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_0_tag 
                                                == 
                                                (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
                                                 >> 8U)) 
                                               & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid))))));
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___victimLine_T_1_rrpv 
        = (((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_rrpv) 
            > (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_rrpv))
            ? (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_rrpv)
            : (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_rrpv));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__hitVec 
        = ((((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_valid) 
             & ((vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_3_tag 
                 == (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr 
                     >> 8U)) & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid))) 
            << 3U) | ((((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_valid) 
                        & ((vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_2_tag 
                            == (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr 
                                >> 8U)) & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid))) 
                       << 2U) | ((((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_valid) 
                                   & ((vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_1_tag 
                                       == (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr 
                                           >> 8U)) 
                                      & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid))) 
                                  << 1U) | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_valid) 
                                            & ((vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_0_tag 
                                                == 
                                                (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr 
                                                 >> 8U)) 
                                               & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid))))));
    if (vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT___io_in_0_ready_T_1) {
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
            = vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_data_imm;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl 
            = vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_fuCtrl;
    }
    if (vlSelf->reset) {
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mtvec = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mepc = 0ULL;
    } else {
        if (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___T_10) 
             & (0x305U == (0xfffU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB))))) {
            vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mtvec 
                = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___wdata_T_22;
        }
        if (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__raiseExceptionIntr) {
            vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mepc 
                = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc;
        } else if (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___T_10) 
                    & (0x341U == (0xfffU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB))))) {
            vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mepc 
                = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___wdata_T_22;
        }
    }
    if (vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT___io_in_0_ready_T_1) {
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
            = vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_pc;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB 
            = (((IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_srcBType)
                 ? vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_data_imm
                 : 0ULL) | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBForwardNextCycle)
                              ? vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_forward_wb_rfData
                              : 0ULL) | ((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBForwardNextCycle)) 
                                           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBForward))
                                           ? vlSelf->SimTop__DOT__core__DOT__backend__DOT___wbu_io_wb_rfData
                                           : 0ULL) 
                                         | (((IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_srcBType) 
                                             | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBForwardNextCycle) 
                                                | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBForward) 
                                                   | (0U 
                                                      == (IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcB)))))
                                             ? 0ULL
                                             : vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
                                            [vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcB]))));
    }
    if (vlSelf->reset) {
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_pc = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_srcBType = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_data_imm = 0ULL;
    } else if (vlSelf->SimTop__DOT__core__DOT__wen) {
        if ((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid))) {
            vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_pc = 0ULL;
            vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_srcBType = 0U;
            vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_data_imm = 0ULL;
        } else if (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid) {
            if (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid) {
                vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_pc 
                    = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_pc;
                vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_data_imm 
                    = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_data_imm;
                vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_srcBType 
                    = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_srcBType;
            } else {
                vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_pc = 0ULL;
                vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_data_imm = 0ULL;
                vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_srcBType = 0U;
            }
        }
    }
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___victimLine_T_3_rrpv 
        = (((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___victimLine_T_1_rrpv) 
            > (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_rrpv))
            ? (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___victimLine_T_1_rrpv)
            : (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_rrpv));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_hit 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid) 
           & (0U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__hitVec)));
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___victimLine_T_3_rrpv 
        = (((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___victimLine_T_1_rrpv) 
            > (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_rrpv))
            ? (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___victimLine_T_1_rrpv)
            : (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_rrpv));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_hit 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid) 
           & (0U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__hitVec)));
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_fuCtrl 
        = vlSelf->__Vdly__SimTop__DOT__core__DOT__dataBuffer_0_ctrl_fuCtrl;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_crtMaxRRPV 
        = (((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___victimLine_T_3_rrpv) 
            > (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_rrpv))
            ? (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___victimLine_T_3_rrpv)
            : (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_rrpv));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_crtMaxRRPV 
        = (((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___victimLine_T_3_rrpv) 
            > (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_rrpv))
            ? (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___victimLine_T_3_rrpv)
            : (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_rrpv));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA 
        = (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
           + vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA);
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_0[0U] 
        = (((0U != (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
             ? 0U : (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA)) 
           | (((1U == (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____VdfgTmp_ha05fe7d2__0[0U]
                : 0U) | (((2U == (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                           ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____VdfgTmp_ha05fe7d2__0[0U]
                           : 0U) | ((3U == (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                                     ? (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA)
                                     : 0U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_0[1U] 
        = (((0U != (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
             ? 0U : (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                             >> 0x20U))) | (((1U == 
                                              (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                                              ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____VdfgTmp_ha05fe7d2__0[1U]
                                              : 0U) 
                                            | (((2U 
                                                 == 
                                                 (3U 
                                                  & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                                                 ? 
                                                vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____VdfgTmp_ha05fe7d2__0[1U]
                                                 : 0U) 
                                               | ((3U 
                                                   == 
                                                   (3U 
                                                    & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                                                   ? (IData)(
                                                             (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                                                              >> 0x20U))
                                                   : 0U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_0[2U] 
        = (((1U == (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
             ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____VdfgTmp_ha05fe7d2__0[2U]
             : 0U) | ((2U == (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                       ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____VdfgTmp_ha05fe7d2__0[2U]
                       : 0U));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__shsrcA 
        = ((0x2dU == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
            ? (((QData)((IData)((- (IData)((1U & (IData)(
                                                         (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                                                          >> 0x1fU))))))) 
                << 0x20U) | (QData)((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA)))
            : ((0x25U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                ? (QData)((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA))
                : vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT__isDivSign 
        = (IData)((4U == (5U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_out_bits_req_write 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___fuValids_1_T_3) 
           & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl) 
              >> 3U));
    vlSelf->io_csr_regs_1 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mtvec;
    vlSelf->io_csr_regs_2 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mepc;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask 
        = (0xfU & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_hit)
                    ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__hitVec)
                    : (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_valid) 
                        & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_valid) 
                           & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_valid) 
                              & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_valid))))
                        ? ((IData)(1U) << (((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_rrpv) 
                                            == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_crtMaxRRPV))
                                            ? 0U : 
                                           (((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_rrpv) 
                                             == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_crtMaxRRPV))
                                             ? 1U : 
                                            (2U | ((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_rrpv) 
                                                   != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_crtMaxRRPV))))))
                        : ((IData)(1U) << ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_valid)
                                            ? ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_valid)
                                                ? (2U 
                                                   | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_valid))
                                                : 1U)
                                            : 0U)))));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask 
        = (0xfU & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_hit)
                    ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__hitVec)
                    : (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_valid) 
                        & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_valid) 
                           & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_valid) 
                              & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_valid))))
                        ? ((IData)(1U) << (((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_rrpv) 
                                            == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_crtMaxRRPV))
                                            ? 0U : 
                                           (((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_rrpv) 
                                             == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_crtMaxRRPV))
                                             ? 1U : 
                                            (2U | ((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_rrpv) 
                                                   != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_crtMaxRRPV))))))
                        : ((IData)(1U) << ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_valid)
                                            ? ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_valid)
                                                ? (2U 
                                                   | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_valid))
                                                : 1U)
                                            : 0U)))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT____VdfgTmp_hf1adea95__0 
        = (1U & (~ ((~ (IData)((0U != (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))))) 
                    | (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA)) 
                        & (1U == (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))) 
                       | (((2U == (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))) 
                           & (0U == (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA)))) 
                          | ((3U == (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))) 
                             & (0U == (7U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA)))))))));
    if ((8U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))) {
        SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__div__io_in_bits_0 
            = (((QData)((IData)(((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT__isDivSign)
                                  ? (- (IData)((1U 
                                                & (IData)(
                                                          (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                                                           >> 0x1fU)))))
                                  : 0U))) << 0x20U) 
               | (QData)((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA)));
        SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__div__io_in_bits_1 
            = (((QData)((IData)(((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT__isDivSign)
                                  ? (- (IData)((1U 
                                                & (IData)(
                                                          (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB 
                                                           >> 0x1fU)))))
                                  : 0U))) << 0x20U) 
               | (QData)((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)));
    } else {
        SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__div__io_in_bits_0 
            = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA;
        SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__div__io_in_bits_1 
            = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB;
    }
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__partialLoad 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_out_bits_req_write)) 
           & (3U != (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT___wbu_io_wb_rfData 
        = ((4U < (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_fuType))
            ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_commits_0
            : ((4U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_fuType))
                ? 0ULL : ((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_fuType))
                           ? ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_fuType))
                               ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_commits_3
                               : vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_commits_2)
                           : ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_fuType))
                               ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_commits_1
                               : vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_commits_0))));
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcB 
        = vlSelf->__Vdly__SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcB;
    if (vlSelf->__Vdlyvset__SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory__v0) {
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory[vlSelf->__Vdlyvdim0__SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory__v0] 
            = vlSelf->__Vdlyvval__SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory__v0;
    }
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___lsu_io_ioLoadAddrMisaligned 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___fuValids_1_T_3) 
           & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_out_bits_req_write)) 
              & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT____VdfgTmp_hf1adea95__0)));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___lsu_io_ioStoreAddrMisaligned 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___fuValids_1_T_3) 
           & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT____VdfgTmp_hf1adea95__0) 
              & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_out_bits_req_write)));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____VdfgTmp_ha1970278__0 
        = ((3U == (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_instr)))
            ? (4ULL + vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc)
            : (2ULL + vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc));
    SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBDependEX 
        = ((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcB)) 
           & (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_rfDest) 
               == (IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcB)) 
              & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__forwardRfWen)));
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
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_1[0U] 
        = (((0U != (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
             ? 0U : (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)) 
           | (((1U == (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                ? (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)
                : 0U) | (((2U == (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                           ? (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)
                           : 0U) | ((3U == (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                                     ? (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)
                                     : 0U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_1[1U] 
        = (((0U != (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
             ? 0U : (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB 
                             >> 0x20U))) | (((1U == 
                                              (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                                              ? (IData)(
                                                        (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB 
                                                         >> 0x20U))
                                              : 0U) 
                                            | (((2U 
                                                 == 
                                                 (3U 
                                                  & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                                                 ? (IData)(
                                                           (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB 
                                                            >> 0x20U))
                                                 : 0U) 
                                               | ((3U 
                                                   == 
                                                   (3U 
                                                    & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                                                   ? (IData)(
                                                             (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB 
                                                              >> 0x20U))
                                                   : 0U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_1[2U] 
        = ((1U == (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
            ? (1U & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB 
                             >> 0x3fU))) : 0U);
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__shamt 
        = (0x3fU & ((0x20U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                     ? (0x1fU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB))
                     : (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___csrExpectionVec_3_T 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___fuValids_3_T_3) 
           & ((1U == (0xfffU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB))) 
              & (0U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__xorRes 
        = (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
           ^ vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB);
    __Vtemp_ha8eb555e__2[0U] = (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA);
    __Vtemp_ha8eb555e__2[1U] = (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                                        >> 0x20U));
    __Vtemp_ha8eb555e__2[2U] = 0U;
    __Vtemp_h300296b8__0[0U] = (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB 
                                        ^ (- (QData)((IData)(
                                                             (1U 
                                                              & (~ 
                                                                 ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl) 
                                                                  >> 6U))))))));
    __Vtemp_h300296b8__0[1U] = (IData)(((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB 
                                         ^ (- (QData)((IData)(
                                                              (1U 
                                                               & (~ 
                                                                  ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl) 
                                                                   >> 6U))))))) 
                                        >> 0x20U));
    __Vtemp_h300296b8__0[2U] = 0U;
    __Vtemp_h91331739__0[0U] = (1U & (~ ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl) 
                                         >> 6U)));
    __Vtemp_h91331739__0[1U] = 0U;
    __Vtemp_h91331739__0[2U] = 0U;
    VL_ADD_W(3, __Vtemp_h9eb96ac4__0, __Vtemp_h300296b8__0, __Vtemp_h91331739__0);
    VL_ADD_W(3, __Vtemp_h7cf2ec35__0, __Vtemp_ha8eb555e__2, __Vtemp_h9eb96ac4__0);
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__adderRes[0U] 
        = __Vtemp_h7cf2ec35__0[0U];
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__adderRes[1U] 
        = __Vtemp_h7cf2ec35__0[1U];
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__adderRes[2U] 
        = (1U & __Vtemp_h7cf2ec35__0[2U]);
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT____VdfgTmp_h46ed3be2__0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___fuValids_3_T_3) 
           & ((0U == (0xfffU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB))) 
              & (0U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___csr_io_out_bits 
        = (((0x180U == (0xfffU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))
             ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__satp
             : 0ULL) | (((0x342U == (0xfffU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))
                          ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mcause
                          : 0ULL) | (((0x305U == (0xfffU 
                                                  & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))
                                       ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mtvec
                                       : 0ULL) | ((
                                                   (0x300U 
                                                    == 
                                                    (0xfffU 
                                                     & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))
                                                    ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus
                                                    : 0ULL) 
                                                  | ((0x341U 
                                                      == 
                                                      (0xfffU 
                                                       & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))
                                                      ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mepc
                                                      : 0ULL)))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid) 
           & ((2U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuType)) 
              | ((1U != (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuType)) 
                 | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___lsu_io_ioLoadAddrMisaligned) 
                    | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___lsu_io_ioStoreAddrMisaligned) 
                       | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__partialLoad)
                           ? (2U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__state))
                           : ((IData)(vlSelf->SimTop__DOT__core__DOT___io_dmem_cache_io_in_resp_valid) 
                              & (1U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__state)))))))));
    vlSelf->__VdfgTmp_h1413d0ee__0 = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___lsu_io_ioLoadAddrMisaligned) 
                                      | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___lsu_io_ioStoreAddrMisaligned));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBForwardNextCycle 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT____VdfgTmp_haffb9743__0) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBDependEX));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBForward 
        = ((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcB)) 
           & (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_rfDest) 
               == (IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcB)) 
              & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT___wbu_io_wb_rfWen) 
                 & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT____VdfgTmp_haffb9743__0) 
                    | (~ (IData)(SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBDependEX))))));
    __Vtemp_h01aa6ea5__0[0U] = SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_0[0U];
    __Vtemp_h01aa6ea5__0[1U] = SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_0[1U];
    __Vtemp_h01aa6ea5__0[2U] = (((- (IData)((1U & SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_0[2U]))) 
                                 << 1U) | SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_0[2U]);
    __Vtemp_h01aa6ea5__0[3U] = (((- (IData)((1U & SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_0[2U]))) 
                                 >> 0x1fU) | ((- (IData)(
                                                         (1U 
                                                          & SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_0[2U]))) 
                                              << 1U));
    __Vtemp_h01aa6ea5__0[4U] = (((- (IData)((1U & SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_0[2U]))) 
                                 >> 0x1fU) | (2U & 
                                              ((- (IData)(
                                                          (1U 
                                                           & SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_0[2U]))) 
                                               << 1U)));
    __Vtemp_h6296c0b1__0[0U] = SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_1[0U];
    __Vtemp_h6296c0b1__0[1U] = SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_1[1U];
    __Vtemp_h6296c0b1__0[2U] = (((- (IData)((1U & SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_1[2U]))) 
                                 << 1U) | SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_1[2U]);
    __Vtemp_h6296c0b1__0[3U] = (((- (IData)((1U & SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_1[2U]))) 
                                 >> 0x1fU) | ((- (IData)(
                                                         (1U 
                                                          & SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_1[2U]))) 
                                              << 1U));
    __Vtemp_h6296c0b1__0[4U] = (((- (IData)((1U & SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_1[2U]))) 
                                 >> 0x1fU) | (2U & 
                                              ((- (IData)(
                                                          (1U 
                                                           & SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_1[2U]))) 
                                               << 1U)));
    VL_MUL_W(5, __Vtemp_h3f565da7__0, __Vtemp_h01aa6ea5__0, __Vtemp_h6296c0b1__0);
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT___mul_io_out_bits[0U] 
        = __Vtemp_h3f565da7__0[0U];
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT___mul_io_out_bits[1U] 
        = __Vtemp_h3f565da7__0[1U];
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT___mul_io_out_bits[2U] 
        = __Vtemp_h3f565da7__0[2U];
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT___mul_io_out_bits[3U] 
        = __Vtemp_h3f565da7__0[3U];
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT___mul_io_out_bits[4U] 
        = (3U & __Vtemp_h3f565da7__0[4U]);
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__slt 
        = (1U & ((~ vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__adderRes[2U]) 
                 ^ (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__xorRes 
                            >> 0x3fU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___csrExpectionVec_8_T_2 
        = ((0U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode)) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT____VdfgTmp_h46ed3be2__0));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___csrExpectionVec_9_T_2 
        = ((1U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode)) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT____VdfgTmp_h46ed3be2__0));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___csrExpectionVec_11_T_2 
        = ((3U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode)) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT____VdfgTmp_h46ed3be2__0));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___wdata_T_22 
        = (((1U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
             ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA
             : 0ULL) | (((2U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                          ? (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___csr_io_out_bits 
                             | vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA)
                          : 0ULL) | (((3U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                                       ? ((~ vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA) 
                                          & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___csr_io_out_bits)
                                       : 0ULL) | ((
                                                   (5U 
                                                    == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                                                    ? (QData)((IData)(
                                                                      (0x1fU 
                                                                       & (IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_instr 
                                                                                >> 0xfU)))))
                                                    : 0ULL) 
                                                  | (((6U 
                                                       == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                                                       ? 
                                                      (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___csr_io_out_bits 
                                                       | (QData)((IData)(
                                                                         (0x1fU 
                                                                          & (IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_instr 
                                                                                >> 0xfU))))))
                                                       : 0ULL) 
                                                     | ((7U 
                                                         == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                                                         ? 
                                                        (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___csr_io_out_bits 
                                                         & (0xffffffffffffffe0ULL 
                                                            | (QData)((IData)(
                                                                              (0x1fU 
                                                                               & (~ (IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_instr 
                                                                                >> 0xfU))))))))
                                                         : 0ULL))))));
    vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_srcBType 
        = ((4U == (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_0)) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___srcAType_T_19));
    vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_data_imm 
        = (((4U == (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_0))
             ? (((- (QData)((IData)((1U & (IData)((vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                   >> 0x1fU)))))) 
                 << 0xcU) | (QData)((IData)((0xfffU 
                                             & (IData)(
                                                       (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                        >> 0x14U))))))
             : 0ULL) | (((2U == (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_0))
                          ? (((- (QData)((IData)((1U 
                                                  & (IData)(
                                                            (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                             >> 0x1fU)))))) 
                              << 0xcU) | (QData)((IData)(
                                                         ((0xfe0U 
                                                           & ((IData)(
                                                                      (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                                       >> 0x19U)) 
                                                              << 5U)) 
                                                          | (0x1fU 
                                                             & (IData)(
                                                                       (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                                        >> 7U)))))))
                          : 0ULL) | (((1U == (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_0))
                                       ? (((- (QData)((IData)(
                                                              (1U 
                                                               & (IData)(
                                                                         (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                                          >> 0x1fU)))))) 
                                           << 0xcU) 
                                          | (QData)((IData)(
                                                            ((0x800U 
                                                              & ((IData)(
                                                                         (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                                          >> 7U)) 
                                                                 << 0xbU)) 
                                                             | ((0x7e0U 
                                                                 & ((IData)(
                                                                            (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                                             >> 0x19U)) 
                                                                    << 5U)) 
                                                                | (0x1eU 
                                                                   & ((IData)(
                                                                              (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                                               >> 8U)) 
                                                                      << 1U)))))))
                                       : 0ULL) | ((
                                                   (6U 
                                                    == (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_0))
                                                    ? 
                                                   (((QData)((IData)(
                                                                     (- (IData)(
                                                                                (1U 
                                                                                & (IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                                                >> 0x1fU))))))) 
                                                     << 0x20U) 
                                                    | (QData)((IData)(
                                                                      ((IData)(
                                                                               (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                                                >> 0xcU)) 
                                                                       << 0xcU))))
                                                    : 0ULL) 
                                                  | ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h2bc0261a__0)
                                                      ? 
                                                     (((- (QData)((IData)(
                                                                          (1U 
                                                                           & (IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                                                >> 0x1fU)))))) 
                                                       << 0x14U) 
                                                      | (QData)((IData)(
                                                                        ((0xff000U 
                                                                          & ((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                                                >> 0xcU)) 
                                                                             << 0xcU)) 
                                                                         | ((0x800U 
                                                                             & ((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                                                >> 0x14U)) 
                                                                                << 0xbU)) 
                                                                            | (0x7feU 
                                                                               & ((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                                                >> 0x15U)) 
                                                                                << 1U)))))))
                                                      : 0ULL)))));
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid 
        = vlSelf->__Vdly__SimTop__DOT__core__DOT__frontend__DOT__valid;
    vlSelf->SimTop__DOT__core__DOT___backend_io_dmem_req_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___fuValids_1_T_3) 
           & ((~ (IData)(vlSelf->__VdfgTmp_h1413d0ee__0)) 
              & (0U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__state))));
    if (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___T_7) {
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_pc 
            = (((QData)((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[3U])) 
                << 0x20U) | (QData)((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[2U])));
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[0U] 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_user[0U];
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[1U] 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_user[1U];
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[2U] 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_user[2U];
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[3U] 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_user[3U];
    }
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT___io_in_0_ready_T_1 
        = (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid)) 
            | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_valid)) 
           & ((IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_in_0_valid_T) 
              & (((~ (vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__busy 
                      >> (IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcA))) 
                  | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcAForwardNextCycle) 
                     | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcAForward))) 
                 & ((~ (vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__busy 
                        >> (IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcB))) 
                    | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBForwardNextCycle) 
                       | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBForward))))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT__res 
        = ((4U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
            ? ((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                ? VL_MODDIV_QQQ(64, SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__div__io_in_bits_0, SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__div__io_in_bits_1)
                : VL_DIV_QQQ(64, SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__div__io_in_bits_0, SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__div__io_in_bits_1))
            : ((0U != (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                ? (((QData)((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT___mul_io_out_bits[3U])) 
                    << 0x20U) | (QData)((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT___mul_io_out_bits[2U])))
                : (((QData)((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT___mul_io_out_bits[1U])) 
                    << 0x20U) | (QData)((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT___mul_io_out_bits[0U])))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____VdfgTmp_h7d608887__0 
        = (1U & ((~ ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl) 
                     >> 3U)) & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)) 
                                ^ ((IData)(((0U == 
                                             (6U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))) 
                                            & (0ULL 
                                               == SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__xorRes))) 
                                   | ((IData)(((4U 
                                                == 
                                                (6U 
                                                 & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))) 
                                               & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__slt))) 
                                      | (IData)(((6U 
                                                  == 
                                                  (6U 
                                                   & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))) 
                                                 & (~ 
                                                    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__adderRes[2U]))))))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT___GEN_0 
        = ((0xdU == (0xfU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
            ? VL_SHIFTRS_QQI(64,64,6, SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__shsrcA, (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__shamt))
            : ((7U == (0xfU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                ? (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                   & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)
                : ((6U == (0xfU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                    ? (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                       | vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)
                    : ((5U == (0xfU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                        ? (SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__shsrcA 
                           >> (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__shamt))
                        : ((4U == (0xfU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                            ? SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__xorRes
                            : ((3U == (0xfU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                                ? (QData)((IData)((1U 
                                                   & (~ 
                                                      vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__adderRes[2U]))))
                                : ((2U == (0xfU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                                    ? (QData)((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__slt))
                                    : ((1U == (0xfU 
                                               & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                                        ? (SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__shsrcA 
                                           << (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__shamt))
                                        : (((QData)((IData)(
                                                            vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__adderRes[1U])) 
                                            << 0x20U) 
                                           | (QData)((IData)(
                                                             vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__adderRes[0U])))))))))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___wen_T_4 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___fuValids_3_T_3) 
           & ((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)) 
              & ((0x180U != (0xfffU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB))) 
                 | ((0U == (0xfU & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___wdata_T_22 
                                            >> 0x3cU)))) 
                    | (8U == (0xfU & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___wdata_T_22 
                                              >> 0x3cU))))))));
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT___idu_io_out_0_valid 
        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid;
    vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_ready_T_1 
        = (1U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid)) 
                 | (((1U & (~ (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferHead))) 
                     != (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail)) 
                    & ((3U & ((IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferHead) 
                              - (IData)(2U))) != (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail)))));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_out_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_dmem_req_valid) 
           & (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___readArb_io_out_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_dmem_req_valid) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_in_ready));
    vlSelf->SimTop__DOT__core__DOT___dequeueSize_T 
        = (((~ (IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_in_0_valid_T)) 
            | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT___io_in_0_ready_T_1)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_in_0_valid_T));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___alu_io_redirect_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT____Vcellinp__alu__io_in_valid) 
           & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____VdfgTmp_h7d608887__0)) 
              & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl) 
                 >> 4U)));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___alu_io_out_bits 
        = ((0x10U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
            ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____VdfgTmp_ha1970278__0
            : ((0x20U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                ? (((QData)((IData)((- (IData)((1U 
                                                & (IData)(
                                                          (SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT___GEN_0 
                                                           >> 0x1fU))))))) 
                    << 0x20U) | (QData)((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT___GEN_0)))
                : SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT___GEN_0));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__resetSatp 
        = ((0x180U == (0xfffU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB))) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___wen_T_4));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__isIllegalAccess 
        = (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode) 
            < (3U & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB 
                             >> 8U)))) | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___wen_T_4) 
                                          & (IData)(
                                                    ((0xc00ULL 
                                                      == 
                                                      (0xc00ULL 
                                                       & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)) 
                                                     & (~ 
                                                        (((2U 
                                                           == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)) 
                                                          | (6U 
                                                             == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))) 
                                                         & (0ULL 
                                                            == vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA)))))));
    vlSelf->SimTop__DOT__core__DOT__wen = ((IData)(vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_ready_T_1) 
                                           & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid));
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT___idu_io_in_0_ready 
        = (1U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid)) 
                 | ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid) 
                    & (IData)(vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_ready_T_1))));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_in_bits_T 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_out_valid) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_in_ready));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_in_ready 
        = (((~ (IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_dmem_req_valid)) 
            | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_in_ready) 
               & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_out_valid))) 
           & (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__realRen 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wen)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___readArb_io_out_valid));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_27 
        = (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___readArb_io_out_valid)) 
            & (~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_valid))) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataReadBus_req_valid));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__realRen 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_valid)) 
           & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___readArb_io_out_valid) 
              | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataReadBus_req_valid)));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___readArb_io_out_bits_setIdx 
        = (0x1fU & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___readArb_io_out_valid)
                     ? (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA 
                                >> 3U)) : ((0x1cU & 
                                            (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                                             >> 3U)) 
                                           | ((8U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))
                                               ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value)
                                               : (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value)))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___T_10 
        = ((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__isIllegalAccess)) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___wen_T_4));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___exceptionNO_T_20 
        = ((((~ ((0x341U == (0xfffU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB))) 
                 | ((0x300U == (0xfffU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB))) 
                    | ((0x305U == (0xfffU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB))) 
                       | ((0x342U == (0xfffU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB))) 
                          | (0x180U == (0xfffU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))))))) 
             | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__isIllegalAccess)) 
            & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___wen_T_4)) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_exceptionVec_2));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_out_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT___idu_io_in_0_ready) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0));
    vlSelf->SimTop__DOT__core__DOT___frontend_io_imem_resp_ready 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT___idu_io_in_0_ready) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush));
    __Vtableidx1 = (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__partialLoad) 
                     << 5U) | (((IData)(vlSelf->SimTop__DOT__core__DOT___io_dmem_cache_io_in_resp_valid) 
                                << 4U) | (((IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_dmem_req_valid) 
                                           << 3U) | 
                                          (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_in_ready) 
                                            << 2U) 
                                           | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__state)))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__casez_tmp 
        = VSimTop__ConstPool__TABLE_h74edd434_0[__Vtableidx1];
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_user[0U] 
        = vlSelf->__Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_user[0U];
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_user[1U] 
        = vlSelf->__Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_user[1U];
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_user[2U] 
        = vlSelf->__Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_user[2U];
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_user[3U] 
        = vlSelf->__Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_user[3U];
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___csr_io_wenFix 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___csrExpectionVec_11_T_2) 
           | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___csrExpectionVec_9_T_2) 
              | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___csrExpectionVec_8_T_2) 
                 | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___lsu_io_ioStoreAddrMisaligned) 
                    | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___lsu_io_ioLoadAddrMisaligned) 
                       | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___csrExpectionVec_3_T) 
                          | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___exceptionNO_T_20)))))));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___io_isFinish_T_3 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT___frontend_io_imem_resp_ready) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_out_valid));
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___T_7 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT___idu_io_in_0_ready) 
           & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush)) 
              & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hitReadBurst) 
                  & ((~ (IData)((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)))) 
                     & (IData)(vlSelf->SimTop__DOT__core__DOT___frontend_io_imem_resp_ready))) 
                 | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_out_valid))));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_in_ready 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT___frontend_io_imem_resp_ready) 
           & ((~ (IData)((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)))) 
              & (~ ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hitReadBurst) 
                    | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__miss)))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__raiseExceptionIntr 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___csr_io_wenFix) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT____Vcellinp__csr__io_instrValid));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_in_bits_T 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_in_ready));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___csr_io_redirect_valid 
        = (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___fuValids_3_T_3) 
            & (0U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))) 
           | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__raiseExceptionIntr) 
              | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__resetSatp)));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_in_ready 
        = (1U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid)) 
                 | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_in_bits_T)));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_in_bits_T 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_out_valid) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_in_ready));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___T_74 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_in_ready) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___readArb_io_out_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT___idu_io_in_0_ready) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_in_ready));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___T_2 
        = (1U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid)) 
                 | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___T_74)));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__realRen 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wen)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___readArb_io_out_valid));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_27 
        = (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___readArb_io_out_valid)) 
            & (~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__dataWriteArb__io_in_1_valid))) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataReadBus_req_valid));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__realRen 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__dataWriteArb__io_in_1_valid)) 
           & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___readArb_io_out_valid) 
              | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataReadBus_req_valid)));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___readArb_io_out_bits_setIdx 
        = (0x1fU & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___readArb_io_out_valid)
                     ? (IData)((vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc 
                                >> 3U)) : ((0x1cU & 
                                            (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                                             >> 3U)) 
                                           | ((8U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state))
                                               ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value)
                                               : (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__writeBeatCnt_value)))));
}

VL_INLINE_OPT void VSimTop___024root___nba_comb__TOP__0(VSimTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VSimTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VSimTop___024root___nba_comb__TOP__0\n"); );
    // Init
    QData/*63:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefill;
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefill = 0;
    // Body
    if ((0U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))) {
        if ((1U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))) {
            vlSelf->SimTop__DOT___bridge_1_io_in_resp_bits_data = 0ULL;
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_bits_data_data 
                = vlSelf->SimTop__DOT___TP_SRAM_io_r_bits_data;
        } else {
            vlSelf->SimTop__DOT___bridge_1_io_in_resp_bits_data 
                = vlSelf->SimTop__DOT___TP_SRAM_io_r_bits_data;
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_bits_data_data = 0ULL;
        }
    } else {
        vlSelf->SimTop__DOT___bridge_1_io_in_resp_bits_data 
            = ((1U & ((~ ((~ (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_15)) 
                          | (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_8))) 
                      | (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_1)))
                ? vlSelf->SimTop__DOT___TP_SRAM_io_r_bits_data
                : 0ULL);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_bits_data_data 
            = ((IData)(vlSelf->SimTop__DOT__arbiter__DOT___GEN)
                ? 0ULL : vlSelf->SimTop__DOT___TP_SRAM_io_r_bits_data);
    }
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefill 
        = ((vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_data 
            & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h6d818485__0)
                ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___wordMask_T_26
                : 0ULL)) | (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h6d818485__0)
                              ? (~ vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___wordMask_T_26)
                              : 0xffffffffffffffffULL) 
                            & vlSelf->SimTop__DOT___bridge_1_io_in_resp_bits_data));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_bits_data_data 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hitWrite)
            ? ((vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_data 
                & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write)
                    ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___wordMask_T_26
                    : 0ULL)) | (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write)
                                  ? (~ vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___wordMask_T_26)
                                  : 0xffffffffffffffffULL) 
                                & vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataRead))
            : SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefill);
    vlSelf->SimTop__DOT__core__DOT___io_dmem_cache_io_in_resp_bits_data 
        = (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefillWriteBus_x18) 
            & (1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_len)))
            ? SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefill
            : ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write)
                ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h2e99ea12__0
                : (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hitReadBurst) 
                    & (8U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)))
                    ? 0ULL : vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h2e99ea12__0)));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___lsu_io_out_bits 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__partialLoad)
            ? (((0U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                 ? (((- (QData)((IData)((1U & (IData)(
                                                      (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__rdataLatch 
                                                       >> 7U)))))) 
                     << 8U) | (QData)((IData)((0xffU 
                                               & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__rdataLatch)))))
                 : 0ULL) | (((1U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                              ? (((- (QData)((IData)(
                                                     (1U 
                                                      & (IData)(
                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__rdataLatch 
                                                                 >> 0xfU)))))) 
                                  << 0x10U) | (QData)((IData)(
                                                              (0xffffU 
                                                               & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__rdataLatch)))))
                              : 0ULL) | (((2U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                                           ? (((QData)((IData)(
                                                               (- (IData)(
                                                                          (1U 
                                                                           & (IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__rdataLatch 
                                                                                >> 0x1fU))))))) 
                                               << 0x20U) 
                                              | (QData)((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__rdataLatch)))
                                           : 0ULL) 
                                         | (((4U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                                              ? (QData)((IData)(
                                                                (0xffU 
                                                                 & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__rdataLatch))))
                                              : 0ULL) 
                                            | (((5U 
                                                 == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                                                 ? (QData)((IData)(
                                                                   (0xffffU 
                                                                    & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__rdataLatch))))
                                                 : 0ULL) 
                                               | ((6U 
                                                   == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                                                   ? (QData)((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__rdataLatch))
                                                   : 0ULL))))))
            : vlSelf->SimTop__DOT__core__DOT___io_dmem_cache_io_in_resp_bits_data);
    vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_forward_wb_rfData 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT____Vcellinp__alu__io_in_valid)
            ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___alu_io_out_bits
            : vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___lsu_io_out_bits);
}

void VSimTop___024root___nba_sequent__TOP__0(VSimTop___024root* vlSelf);
void VSimTop___024root___nba_sequent__TOP__1(VSimTop___024root* vlSelf);

void VSimTop___024root___eval_nba(VSimTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VSimTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VSimTop___024root___eval_nba\n"); );
    // Body
    if (vlSelf->__VnbaTriggered.at(0U)) {
        VSimTop___024root___nba_sequent__TOP__0(vlSelf);
    }
    if (vlSelf->__VnbaTriggered.at(1U)) {
        VSimTop___024root___nba_sequent__TOP__1(vlSelf);
    }
    if (vlSelf->__VnbaTriggered.at(0U)) {
        VSimTop___024root___nba_sequent__TOP__2(vlSelf);
    }
    if ((vlSelf->__VnbaTriggered.at(0U) | vlSelf->__VnbaTriggered.at(1U))) {
        VSimTop___024root___nba_comb__TOP__0(vlSelf);
    }
}

void VSimTop___024root___eval_triggers__act(VSimTop___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void VSimTop___024root___dump_triggers__act(VSimTop___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void VSimTop___024root___dump_triggers__nba(VSimTop___024root* vlSelf);
#endif  // VL_DEBUG

void VSimTop___024root___eval(VSimTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VSimTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VSimTop___024root___eval\n"); );
    // Init
    VlTriggerVec<2> __VpreTriggered;
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        __VnbaContinue = 0U;
        vlSelf->__VnbaTriggered.clear();
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            vlSelf->__VactContinue = 0U;
            VSimTop___024root___eval_triggers__act(vlSelf);
            if (vlSelf->__VactTriggered.any()) {
                vlSelf->__VactContinue = 1U;
                if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                    VSimTop___024root___dump_triggers__act(vlSelf);
#endif
                    VL_FATAL_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/SimTop.v", 7983, "", "Active region did not converge.");
                }
                vlSelf->__VactIterCount = ((IData)(1U) 
                                           + vlSelf->__VactIterCount);
                __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
                vlSelf->__VnbaTriggered.set(vlSelf->__VactTriggered);
                VSimTop___024root___eval_act(vlSelf);
            }
        }
        if (vlSelf->__VnbaTriggered.any()) {
            __VnbaContinue = 1U;
            if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
                VSimTop___024root___dump_triggers__nba(vlSelf);
#endif
                VL_FATAL_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/SimTop.v", 7983, "", "NBA region did not converge.");
            }
            __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
            VSimTop___024root___eval_nba(vlSelf);
        }
    }
}

#ifdef VL_DEBUG
void VSimTop___024root___eval_debug_assertions(VSimTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VSimTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VSimTop___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->clock & 0xfeU))) {
        Verilated::overWidthError("clock");}
    if (VL_UNLIKELY((vlSelf->reset & 0xfeU))) {
        Verilated::overWidthError("reset");}
}
#endif  // VL_DEBUG
