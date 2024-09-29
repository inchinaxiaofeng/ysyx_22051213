// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VSimTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VSimTop___024root.h"

VL_INLINE_OPT void VSimTop___024root___ico_sequent__TOP__0(VSimTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VSimTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VSimTop___024root___ico_sequent__TOP__0\n"); );
    // Init
    QData/*63:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefill;
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefill = 0;
    // Body
    if ((0U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__read_state))) {
        vlSelf->SimTop__DOT___bridge_3_io_in_resp_bits_data 
            = ((IData)(vlSelf->SimTop__DOT___bridge_3_io_out_ar_valid)
                ? vlSelf->ram_rdata : 0ULL);
        vlSelf->SimTop__DOT__arbiter__DOT__casez_tmp_1 
            = ((1U & (((IData)(vlSelf->SimTop__DOT___bridge_3_io_out_ar_valid) 
                       | (IData)(vlSelf->SimTop__DOT___bridge_2_io_out_ar_valid)) 
                      | (~ (IData)(vlSelf->SimTop__DOT___bridge_1_io_out_ar_valid))))
                ? 0ULL : vlSelf->ram_rdata);
        vlSelf->SimTop__DOT___bridge_2_io_in_resp_bits_data 
            = ((1U & ((~ (IData)(vlSelf->SimTop__DOT___bridge_2_io_out_ar_valid)) 
                      | (IData)(vlSelf->SimTop__DOT___bridge_3_io_out_ar_valid)))
                ? 0ULL : vlSelf->ram_rdata);
    } else {
        vlSelf->SimTop__DOT___bridge_3_io_in_resp_bits_data 
            = ((3U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__read_state))
                ? vlSelf->ram_rdata : 0ULL);
        vlSelf->SimTop__DOT__arbiter__DOT__casez_tmp_1 
            = ((1U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__read_state))
                ? vlSelf->ram_rdata : 0ULL);
        vlSelf->SimTop__DOT___bridge_2_io_in_resp_bits_data 
            = (((2U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__read_state)) 
                | (3U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__read_state)))
                ? 0ULL : vlSelf->ram_rdata);
    }
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_en = ((IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_wvalid) 
                                                  & ((~ (IData)(vlSelf->reset)) 
                                                     & (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_allow_out)));
    vlSelf->ram_wen = ((IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_wstrb) 
                       & (- (IData)((IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_en))));
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_pop = 
        ((IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_en) 
         & (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_wlast));
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefill 
        = ((vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_data 
            & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h6d818485__0)
                ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___wordMask_T_26
                : 0ULL)) | (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h6d818485__0)
                              ? (~ vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___wordMask_T_26)
                              : 0xffffffffffffffffULL) 
                            & vlSelf->SimTop__DOT___bridge_2_io_in_resp_bits_data));
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_queue_pop 
        = ((IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_queue_valid) 
           & (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_pop));
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_data_push 
        = ((IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_push) 
           & ((~ (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_valid)) 
              | (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_pop)));
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_b_queue_push = 0U;
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_queue_push 
        = ((IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_push) 
           & ((IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_valid) 
              & ((~ (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_pop)) 
                 & (~ (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_queue_valid)))));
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
                    ? vlSelf->SimTop__DOT___bridge_2_io_out_w_bits_data
                    : vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h2e99ea12__0)));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_bits_commits_1 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__partialLoad)
            ? (((0U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                 ? (((- (QData)((IData)((1U & (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT___rdataPartialLoad_T_16 
                                               >> 7U))))) 
                     << 8U) | (QData)((IData)((0xffU 
                                               & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT___rdataPartialLoad_T_16))))
                 : 0ULL) | (((1U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                              ? (((- (QData)((IData)(
                                                     (1U 
                                                      & (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT___rdataPartialLoad_T_16 
                                                         >> 0xfU))))) 
                                  << 0x10U) | (QData)((IData)(
                                                              (0xffffU 
                                                               & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT___rdataPartialLoad_T_16))))
                              : 0ULL) | (((2U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                                           ? (((QData)((IData)(
                                                               (- (IData)(
                                                                          (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT___rdataPartialLoad_T_16 
                                                                           >> 0x1fU))))) 
                                               << 0x20U) 
                                              | (QData)((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT___rdataPartialLoad_T_16)))
                                           : 0ULL) 
                                         | (((4U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                                              ? (QData)((IData)(
                                                                (0xffU 
                                                                 & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT___rdataPartialLoad_T_16)))
                                              : 0ULL) 
                                            | (((5U 
                                                 == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                                                 ? (QData)((IData)(
                                                                   (0xffffU 
                                                                    & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT___rdataPartialLoad_T_16)))
                                                 : 0ULL) 
                                               | ((6U 
                                                   == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                                                   ? (QData)((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT___rdataPartialLoad_T_16))
                                                   : 0ULL))))))
            : vlSelf->SimTop__DOT__core__DOT___io_dmem_cache_io_in_resp_bits_data);
    vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_forward_wb_rfData 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___alu_io_out_valid)
            ? vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_bits_commits_0
            : vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_bits_commits_1);
}

void VSimTop___024root___eval_ico(VSimTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VSimTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VSimTop___024root___eval_ico\n"); );
    // Body
    if (vlSelf->__VicoTriggered.at(0U)) {
        VSimTop___024root___ico_sequent__TOP__0(vlSelf);
    }
}

void VSimTop___024root___eval_act(VSimTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VSimTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VSimTop___024root___eval_act\n"); );
}

VL_INLINE_OPT void VSimTop___024root___nba_sequent__TOP__1(VSimTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VSimTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VSimTop___024root___nba_sequent__TOP__1\n"); );
    // Init
    QData/*63:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT___AdderGen_io_S;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT___AdderGen_io_S = 0;
    QData/*63:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__res;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__res = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_16_io_CO_0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_16_io_CO_0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_16_io_CO_2;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_16_io_CO_2 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_11_io_CO_0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_11_io_CO_0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_11_io_CO_2;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_11_io_CO_2 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_6_io_CO_0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_6_io_CO_0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_6_io_CO_2;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_6_io_CO_2 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_8__DOT____VdfgTmp_he7fdd953__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_8__DOT____VdfgTmp_he7fdd953__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_9__DOT____VdfgTmp_he7fdd953__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_9__DOT____VdfgTmp_he7fdd953__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_10__DOT____VdfgTmp_he7fdd953__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_10__DOT____VdfgTmp_he7fdd953__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_13__DOT____VdfgTmp_he7fdd953__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_13__DOT____VdfgTmp_he7fdd953__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_14__DOT____VdfgTmp_he7fdd953__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_14__DOT____VdfgTmp_he7fdd953__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_15__DOT____VdfgTmp_he7fdd953__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_15__DOT____VdfgTmp_he7fdd953__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_18__DOT____VdfgTmp_he7fdd953__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_18__DOT____VdfgTmp_he7fdd953__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_19__DOT____VdfgTmp_he7fdd953__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_19__DOT____VdfgTmp_he7fdd953__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_20__DOT____VdfgTmp_he7fdd953__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_20__DOT____VdfgTmp_he7fdd953__0 = 0;
    // Body
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_9__DOT____VdfgTmp_he7fdd953__0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_6_io_CO_1) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_24_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_6_io_CO_0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_7_io_CG4) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_6__DOT____VdfgTmp_he7fdd953__0));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_6_io_CO_2 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_9_io_CG4) 
           | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_8_io_CG4) 
               & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_9_io_CP4)) 
              | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_8_io_CP4) 
                  & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_9_io_CP4)) 
                 & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_7_io_CG4) 
                    | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_6__DOT____VdfgTmp_he7fdd953__0)))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_19__DOT____VdfgTmp_he7fdd953__0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_16_io_CO_1) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_56_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_16_io_CO_0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_17_io_CG4) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_16__DOT____VdfgTmp_he7fdd953__0));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_16_io_CO_2 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_19_io_CG4) 
           | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_18_io_CG4) 
               & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_19_io_CP4)) 
              | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_18_io_CP4) 
                  & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_19_io_CP4)) 
                 & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_17_io_CG4) 
                    | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_16__DOT____VdfgTmp_he7fdd953__0)))));
    vlSelf->SimTop__DOT__core__DOT___backend_io_bpuUpdate_actualTaken 
        = (1U & (((IData)(((0U == (6U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))) 
                           & (0ULL == vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__xorRes))) 
                  | ((IData)(((4U == (6U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))) 
                              & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__slt))) 
                     | ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT___AdderGen_io_CO)) 
                        & (6U == (6U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))))) 
                 ^ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_14__DOT____VdfgTmp_he7fdd953__0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_11_io_CO_1) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_40_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_11_io_CO_0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_12_io_CG4) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_11__DOT____VdfgTmp_he7fdd953__0));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_11_io_CO_2 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_14_io_CG4) 
           | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_13_io_CG4) 
               & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_14_io_CP4)) 
              | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_13_io_CP4) 
                  & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_14_io_CP4)) 
                 & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_12_io_CG4) 
                    | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_11__DOT____VdfgTmp_he7fdd953__0)))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_8__DOT____VdfgTmp_he7fdd953__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_6_io_CO_0) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_20_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_10__DOT____VdfgTmp_he7fdd953__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_6_io_CO_2) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_28_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_18__DOT____VdfgTmp_he7fdd953__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_16_io_CO_0) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_52_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_20__DOT____VdfgTmp_he7fdd953__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_16_io_CO_2) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_60_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_13__DOT____VdfgTmp_he7fdd953__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_11_io_CO_0) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_36_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_15__DOT____VdfgTmp_he7fdd953__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_11_io_CO_2) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_44_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT___AdderGen_io_S 
        = (((QData)((IData)((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_63_io_CG)) 
                              & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_63_io_CP)) 
                             ^ ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_62_io_CG) 
                                | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_61_io_CG) 
                                    & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_62_io_CP)) 
                                   | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_61_io_CP) 
                                       & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_62_io_CP)) 
                                      & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_60_io_CG) 
                                         | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_20__DOT____VdfgTmp_he7fdd953__0)))))))) 
            << 0x3fU) | (((QData)((IData)((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_62_io_CG)) 
                                            & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_62_io_CP)) 
                                           ^ ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_61_io_CG) 
                                              | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_20__DOT____VdfgTmp_h85ad7c28__0) 
                                                 | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_20__DOT___io_CP4_T) 
                                                    & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_16_io_CO_2))))))) 
                          << 0x3eU) | (((QData)((IData)(
                                                        (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_61_io_CG)) 
                                                          & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_61_io_CP)) 
                                                         ^ 
                                                         ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_60_io_CG) 
                                                          | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_20__DOT____VdfgTmp_he7fdd953__0))))) 
                                        << 0x3dU) | 
                                       (((QData)((IData)(
                                                         (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_60_io_CG)) 
                                                           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_60_io_CP)) 
                                                          ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_16_io_CO_2)))) 
                                         << 0x3cU) 
                                        | (((QData)((IData)(
                                                            (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_59_io_CG)) 
                                                              & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_59_io_CP)) 
                                                             ^ 
                                                             ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_58_io_CG) 
                                                              | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_57_io_CG) 
                                                                  & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_58_io_CP)) 
                                                                 | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_57_io_CP) 
                                                                     & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_58_io_CP)) 
                                                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_56_io_CG) 
                                                                       | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_19__DOT____VdfgTmp_he7fdd953__0)))))))) 
                                            << 0x3bU) 
                                           | (((QData)((IData)(
                                                               (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_58_io_CG)) 
                                                                 & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_58_io_CP)) 
                                                                ^ 
                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_57_io_CG) 
                                                                 | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_19__DOT____VdfgTmp_h85ad7c28__0) 
                                                                    | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_19__DOT___io_CP4_T) 
                                                                       & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_16_io_CO_1))))))) 
                                               << 0x3aU) 
                                              | (((QData)((IData)(
                                                                  (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_57_io_CG)) 
                                                                    & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_57_io_CP)) 
                                                                   ^ 
                                                                   ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_56_io_CG) 
                                                                    | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_19__DOT____VdfgTmp_he7fdd953__0))))) 
                                                  << 0x39U) 
                                                 | (((QData)((IData)(
                                                                     (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_56_io_CG)) 
                                                                       & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_56_io_CP)) 
                                                                      ^ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_16_io_CO_1)))) 
                                                     << 0x38U) 
                                                    | (((QData)((IData)(
                                                                        (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_55_io_CG)) 
                                                                          & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_55_io_CP)) 
                                                                         ^ 
                                                                         ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_54_io_CG) 
                                                                          | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_53_io_CG) 
                                                                              & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_54_io_CP)) 
                                                                             | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_53_io_CP) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_54_io_CP)) 
                                                                                & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_52_io_CG) 
                                                                                | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_18__DOT____VdfgTmp_he7fdd953__0)))))))) 
                                                        << 0x37U) 
                                                       | (((QData)((IData)(
                                                                           (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_54_io_CG)) 
                                                                             & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_54_io_CP)) 
                                                                            ^ 
                                                                            ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_53_io_CG) 
                                                                             | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_18__DOT____VdfgTmp_h85ad7c28__0) 
                                                                                | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_18__DOT___io_CP4_T) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_16_io_CO_0))))))) 
                                                           << 0x36U) 
                                                          | (((QData)((IData)(
                                                                              (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_53_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_53_io_CP)) 
                                                                               ^ 
                                                                               ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_52_io_CG) 
                                                                                | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_18__DOT____VdfgTmp_he7fdd953__0))))) 
                                                              << 0x35U) 
                                                             | (((QData)((IData)(
                                                                                (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_52_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_52_io_CP)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_16_io_CO_0)))) 
                                                                 << 0x34U) 
                                                                | (((QData)((IData)(
                                                                                (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_51_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_51_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_50_io_CG) 
                                                                                | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_49_io_CG) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_50_io_CP)) 
                                                                                | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_49_io_CP) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_50_io_CP)) 
                                                                                & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_48_io_CG) 
                                                                                | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_17__DOT____VdfgTmp_he7fdd953__0)))))))) 
                                                                    << 0x33U) 
                                                                   | (((QData)((IData)(
                                                                                (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_50_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_50_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_49_io_CG) 
                                                                                | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_17__DOT____VdfgTmp_h85ad7c28__0) 
                                                                                | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_17__DOT___io_CP4_T) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_io_CO_2))))))) 
                                                                       << 0x32U) 
                                                                      | (((QData)((IData)(
                                                                                (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_49_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_49_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_48_io_CG) 
                                                                                | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_17__DOT____VdfgTmp_he7fdd953__0))))) 
                                                                          << 0x31U) 
                                                                         | (((QData)((IData)(
                                                                                (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_48_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_48_io_CP)) 
                                                                                ^ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_io_CO_2)))) 
                                                                             << 0x30U) 
                                                                            | (((QData)((IData)(
                                                                                (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_47_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_47_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_46_io_CG) 
                                                                                | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_45_io_CG) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_46_io_CP)) 
                                                                                | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_45_io_CP) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_46_io_CP)) 
                                                                                & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_44_io_CG) 
                                                                                | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_15__DOT____VdfgTmp_he7fdd953__0)))))))) 
                                                                                << 0x2fU) 
                                                                               | (((QData)((IData)(
                                                                                (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_46_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_46_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_45_io_CG) 
                                                                                | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_15__DOT____VdfgTmp_h85ad7c28__0) 
                                                                                | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_15__DOT___io_CP4_T) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_11_io_CO_2))))))) 
                                                                                << 0x2eU) 
                                                                                | (((QData)((IData)(
                                                                                (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_45_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_45_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_44_io_CG) 
                                                                                | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_15__DOT____VdfgTmp_he7fdd953__0))))) 
                                                                                << 0x2dU) 
                                                                                | (((QData)((IData)(
                                                                                (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_44_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_44_io_CP)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_11_io_CO_2)))) 
                                                                                << 0x2cU) 
                                                                                | (((QData)((IData)(
                                                                                (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_43_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_43_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_42_io_CG) 
                                                                                | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_41_io_CG) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_42_io_CP)) 
                                                                                | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_41_io_CP) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_42_io_CP)) 
                                                                                & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_40_io_CG) 
                                                                                | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_14__DOT____VdfgTmp_he7fdd953__0)))))))) 
                                                                                << 0x2bU) 
                                                                                | (((QData)((IData)(
                                                                                (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_42_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_42_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_41_io_CG) 
                                                                                | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_14__DOT____VdfgTmp_h85ad7c28__0) 
                                                                                | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_14__DOT___io_CP4_T) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_11_io_CO_1))))))) 
                                                                                << 0x2aU) 
                                                                                | (((QData)((IData)(
                                                                                (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_41_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_41_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_40_io_CG) 
                                                                                | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_14__DOT____VdfgTmp_he7fdd953__0))))) 
                                                                                << 0x29U) 
                                                                                | (((QData)((IData)(
                                                                                (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_40_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_40_io_CP)) 
                                                                                ^ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_11_io_CO_1)))) 
                                                                                << 0x28U) 
                                                                                | (((QData)((IData)(
                                                                                (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_39_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_39_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_38_io_CG) 
                                                                                | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_37_io_CG) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_38_io_CP)) 
                                                                                | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_37_io_CP) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_38_io_CP)) 
                                                                                & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_36_io_CG) 
                                                                                | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_13__DOT____VdfgTmp_he7fdd953__0)))))))) 
                                                                                << 0x27U) 
                                                                                | (((QData)((IData)(
                                                                                (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_38_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_38_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_37_io_CG) 
                                                                                | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_13__DOT____VdfgTmp_h85ad7c28__0) 
                                                                                | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_13__DOT___io_CP4_T) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_11_io_CO_0))))))) 
                                                                                << 0x26U) 
                                                                                | (((QData)((IData)(
                                                                                (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_37_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_37_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_36_io_CG) 
                                                                                | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_13__DOT____VdfgTmp_he7fdd953__0))))) 
                                                                                << 0x25U) 
                                                                                | (((QData)((IData)(
                                                                                (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_36_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_36_io_CP)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_11_io_CO_0)))) 
                                                                                << 0x24U) 
                                                                                | (((QData)((IData)(
                                                                                (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_35_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_35_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_34_io_CG) 
                                                                                | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_33_io_CG) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_34_io_CP)) 
                                                                                | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_33_io_CP) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_34_io_CP)) 
                                                                                & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_32_io_CG) 
                                                                                | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_12__DOT____VdfgTmp_he7fdd953__0)))))))) 
                                                                                << 0x23U) 
                                                                                | (((QData)((IData)(
                                                                                (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_34_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_34_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_33_io_CG) 
                                                                                | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_12__DOT____VdfgTmp_h85ad7c28__0) 
                                                                                | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_12__DOT___io_CP4_T) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_io_CO_1))))))) 
                                                                                << 0x22U) 
                                                                                | (((QData)((IData)(
                                                                                (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_33_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_33_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_32_io_CG) 
                                                                                | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_12__DOT____VdfgTmp_he7fdd953__0))))) 
                                                                                << 0x21U) 
                                                                                | (((QData)((IData)(
                                                                                (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_32_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_32_io_CP)) 
                                                                                ^ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_io_CO_1)))) 
                                                                                << 0x20U) 
                                                                                | (QData)((IData)(
                                                                                (((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_31_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_31_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_30_io_CG) 
                                                                                | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_29_io_CG) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_30_io_CP)) 
                                                                                | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_29_io_CP) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_30_io_CP)) 
                                                                                & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_28_io_CG) 
                                                                                | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_10__DOT____VdfgTmp_he7fdd953__0)))))) 
                                                                                << 0x1fU) 
                                                                                | (((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_30_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_30_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_29_io_CG) 
                                                                                | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_10__DOT____VdfgTmp_h85ad7c28__0) 
                                                                                | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_10__DOT___io_CP4_T) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_6_io_CO_2))))) 
                                                                                << 0x1eU) 
                                                                                | (((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_29_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_29_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_28_io_CG) 
                                                                                | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_10__DOT____VdfgTmp_he7fdd953__0))) 
                                                                                << 0x1dU) 
                                                                                | (((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_28_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_28_io_CP)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_6_io_CO_2)) 
                                                                                << 0x1cU) 
                                                                                | (((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_27_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_27_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_26_io_CG) 
                                                                                | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_25_io_CG) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_26_io_CP)) 
                                                                                | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_25_io_CP) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_26_io_CP)) 
                                                                                & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_24_io_CG) 
                                                                                | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_9__DOT____VdfgTmp_he7fdd953__0)))))) 
                                                                                << 0x1bU) 
                                                                                | (((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_26_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_26_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_25_io_CG) 
                                                                                | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_9__DOT____VdfgTmp_h85ad7c28__0) 
                                                                                | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_9__DOT___io_CP4_T) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_6_io_CO_1))))) 
                                                                                << 0x1aU) 
                                                                                | (((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_25_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_25_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_24_io_CG) 
                                                                                | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_9__DOT____VdfgTmp_he7fdd953__0))) 
                                                                                << 0x19U) 
                                                                                | (((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_24_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_24_io_CP)) 
                                                                                ^ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_6_io_CO_1)) 
                                                                                << 0x18U) 
                                                                                | (((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_23_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_23_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_22_io_CG) 
                                                                                | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_21_io_CG) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_22_io_CP)) 
                                                                                | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_21_io_CP) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_22_io_CP)) 
                                                                                & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_20_io_CG) 
                                                                                | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_8__DOT____VdfgTmp_he7fdd953__0)))))) 
                                                                                << 0x17U) 
                                                                                | (((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_22_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_22_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_21_io_CG) 
                                                                                | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_8__DOT____VdfgTmp_h85ad7c28__0) 
                                                                                | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_8__DOT___io_CP4_T) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_6_io_CO_0))))) 
                                                                                << 0x16U) 
                                                                                | (((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_21_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_21_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_20_io_CG) 
                                                                                | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_8__DOT____VdfgTmp_he7fdd953__0))) 
                                                                                << 0x15U) 
                                                                                | (((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_20_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_20_io_CP)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_6_io_CO_0)) 
                                                                                << 0x14U) 
                                                                                | (((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_19_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_19_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_18_io_CG) 
                                                                                | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_17_io_CG) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_18_io_CP)) 
                                                                                | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_17_io_CP) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_18_io_CP)) 
                                                                                & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_16_io_CG) 
                                                                                | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_7__DOT____VdfgTmp_he7fdd953__0)))))) 
                                                                                << 0x13U) 
                                                                                | (((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_18_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_18_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_17_io_CG) 
                                                                                | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_7__DOT____VdfgTmp_h85ad7c28__0) 
                                                                                | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_7__DOT___io_CP4_T) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_io_CO_0))))) 
                                                                                << 0x12U) 
                                                                                | (((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_17_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_17_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_16_io_CG) 
                                                                                | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_7__DOT____VdfgTmp_he7fdd953__0))) 
                                                                                << 0x11U) 
                                                                                | (((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_16_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_16_io_CP)) 
                                                                                ^ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_io_CO_0)) 
                                                                                << 0x10U) 
                                                                                | (((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_15_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_15_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_14_io_CG) 
                                                                                | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_13_io_CG) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_14_io_CP)) 
                                                                                | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_13_io_CP) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_14_io_CP)) 
                                                                                & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_12_io_CG) 
                                                                                | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_5__DOT____VdfgTmp_he7fdd953__0)))))) 
                                                                                << 0xfU) 
                                                                                | (((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_14_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_14_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_13_io_CG) 
                                                                                | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_5__DOT____VdfgTmp_h85ad7c28__0) 
                                                                                | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_5__DOT___io_CP4_T) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_1_io_CO_2))))) 
                                                                                << 0xeU) 
                                                                                | (((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_13_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_13_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_12_io_CG) 
                                                                                | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_5__DOT____VdfgTmp_he7fdd953__0))) 
                                                                                << 0xdU) 
                                                                                | (((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_12_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_12_io_CP)) 
                                                                                ^ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_1_io_CO_2)) 
                                                                                << 0xcU) 
                                                                                | (((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_11_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_11_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_10_io_CG) 
                                                                                | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_9_io_CG) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_10_io_CP)) 
                                                                                | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_9_io_CP) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_10_io_CP)) 
                                                                                & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_8_io_CG) 
                                                                                | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_4__DOT____VdfgTmp_he7fdd953__0)))))) 
                                                                                << 0xbU) 
                                                                                | (((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_10_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_10_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_9_io_CG) 
                                                                                | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_4__DOT____VdfgTmp_h85ad7c28__0) 
                                                                                | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_4__DOT___io_CP4_T) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_1_io_CO_1))))) 
                                                                                << 0xaU) 
                                                                                | (((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_9_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_9_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_8_io_CG) 
                                                                                | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_4__DOT____VdfgTmp_he7fdd953__0))) 
                                                                                << 9U) 
                                                                                | (((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_8_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_8_io_CP)) 
                                                                                ^ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_1_io_CO_1)) 
                                                                                << 8U) 
                                                                                | (((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_7_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_7_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_6_io_CG) 
                                                                                | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_5_io_CG) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_6_io_CP)) 
                                                                                | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_5_io_CP) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_6_io_CP)) 
                                                                                & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_4_io_CG) 
                                                                                | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_3__DOT____VdfgTmp_he7fdd953__0)))))) 
                                                                                << 7U) 
                                                                                | (((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_6_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_6_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_5_io_CG) 
                                                                                | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_3__DOT____VdfgTmp_h85ad7c28__0) 
                                                                                | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_3__DOT___io_CP4_T) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_1_io_CO_0))))) 
                                                                                << 6U) 
                                                                                | (((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_5_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_5_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_4_io_CG) 
                                                                                | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_3__DOT____VdfgTmp_he7fdd953__0))) 
                                                                                << 5U) 
                                                                                | (((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_4_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_4_io_CP)) 
                                                                                ^ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_1_io_CO_0)) 
                                                                                << 4U) 
                                                                                | (((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_3_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_3_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_2_io_CG) 
                                                                                | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_1_io_CG) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_2_io_CP)) 
                                                                                | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_1_io_CP) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_2_io_CP)) 
                                                                                & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_io_CG) 
                                                                                | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_2__DOT____VdfgTmp_he7fdd953__0)))))) 
                                                                                << 3U) 
                                                                                | (((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_2_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_2_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_1_io_CG) 
                                                                                | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_2__DOT____VdfgTmp_h85ad7c28__0) 
                                                                                | ((~ 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl) 
                                                                                >> 6U)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_2__DOT___io_CP4_T))))) 
                                                                                << 2U) 
                                                                                | (((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_1_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_1_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_io_CG) 
                                                                                | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_2__DOT____VdfgTmp_he7fdd953__0))) 
                                                                                << 1U) 
                                                                                | (1U 
                                                                                & ((~ 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl) 
                                                                                >> 6U)) 
                                                                                ^ 
                                                                                ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_io_CG)) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_io_CP)))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__res 
        = ((0xdU == (0xfU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
            ? VL_SHIFTRS_QQI(64,64,6, vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__shsrcA, (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__shamt))
            : ((7U == (0xfU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                ? (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                   & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)
                : ((6U == (0xfU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                    ? (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                       | vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)
                    : ((5U == (0xfU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                        ? (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__shsrcA 
                           >> (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__shamt))
                        : ((4U == (0xfU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                            ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__xorRes
                            : ((3U == (0xfU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                                ? (QData)((IData)((1U 
                                                   & (~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT___AdderGen_io_CO)))))
                                : ((2U == (0xfU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                                    ? (QData)((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__slt))
                                    : ((1U == (0xfU 
                                               & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                                        ? (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__shsrcA 
                                           << (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__shamt))
                                        : SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT___AdderGen_io_S))))))));
    vlSelf->SimTop__DOT__core__DOT___backend_io_bpuUpdate_actualTarget 
        = ((8U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
            ? SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT___AdderGen_io_S
            : vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT___AdderGen_1_io_S);
    vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_bits_commits_0 
        = ((0x10U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
            ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT___AdderGen_3_io_S
            : ((0x20U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                ? (((QData)((IData)((- (IData)((1U 
                                                & (IData)(
                                                          (SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__res 
                                                           >> 0x1fU))))))) 
                    << 0x20U) | (QData)((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__res)))
                : SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__res));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___alu_io_redirect_target 
        = ((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_bpuUpdate_actualTaken) 
                  | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl) 
                     >> 3U))) ? vlSelf->SimTop__DOT__core__DOT___backend_io_bpuUpdate_actualTarget
            : vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT___AdderGen_3_io_S);
    vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_forward_wb_rfData 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___alu_io_out_valid)
            ? vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_bits_commits_0
            : vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_bits_commits_1);
    vlSelf->SimTop__DOT__core__DOT___backend_io_bpuUpdate_isMissPredict 
        = (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl) 
            >> 4U) & (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___alu_io_redirect_target 
                      != vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pnpc));
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__wen 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___resetState) 
           | ((IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_bpuUpdate_isMissPredict) 
              & (IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_bpuUpdate_valid)));
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__realRen 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__wen)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___T));
}

void VSimTop___024root___nba_sequent__TOP__0(VSimTop___024root* vlSelf);
void VSimTop___024root___nba_sequent__TOP__2(VSimTop___024root* vlSelf);

void VSimTop___024root___eval_nba(VSimTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VSimTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VSimTop___024root___eval_nba\n"); );
    // Body
    if (vlSelf->__VnbaTriggered.at(0U)) {
        VSimTop___024root___nba_sequent__TOP__0(vlSelf);
        VSimTop___024root___nba_sequent__TOP__1(vlSelf);
    }
    if (vlSelf->__VnbaTriggered.at(1U)) {
        VSimTop___024root___nba_sequent__TOP__2(vlSelf);
    }
}

void VSimTop___024root___eval_triggers__ico(VSimTop___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void VSimTop___024root___dump_triggers__ico(VSimTop___024root* vlSelf);
#endif  // VL_DEBUG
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
    CData/*0:0*/ __VicoContinue;
    VlTriggerVec<2> __VpreTriggered;
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    vlSelf->__VicoIterCount = 0U;
    __VicoContinue = 1U;
    while (__VicoContinue) {
        __VicoContinue = 0U;
        VSimTop___024root___eval_triggers__ico(vlSelf);
        if (vlSelf->__VicoTriggered.any()) {
            __VicoContinue = 1U;
            if (VL_UNLIKELY((0x64U < vlSelf->__VicoIterCount))) {
#ifdef VL_DEBUG
                VSimTop___024root___dump_triggers__ico(vlSelf);
#endif
                VL_FATAL_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/SimTop.sv", 59, "", "Input combinational region did not converge.");
            }
            vlSelf->__VicoIterCount = ((IData)(1U) 
                                       + vlSelf->__VicoIterCount);
            VSimTop___024root___eval_ico(vlSelf);
        }
    }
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
                    VL_FATAL_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/SimTop.sv", 59, "", "Active region did not converge.");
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
                VL_FATAL_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/SimTop.sv", 59, "", "NBA region did not converge.");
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
    if (VL_UNLIKELY((vlSelf->io_debugBus_req_valid 
                     & 0xfeU))) {
        Verilated::overWidthError("io_debugBus_req_valid");}
    if (VL_UNLIKELY((vlSelf->io_debugBus_req_bits_id 
                     & 0xf0U))) {
        Verilated::overWidthError("io_debugBus_req_bits_id");}
    if (VL_UNLIKELY((vlSelf->io_debugBus_req_bits_len 
                     & 0xf8U))) {
        Verilated::overWidthError("io_debugBus_req_bits_len");}
    if (VL_UNLIKELY((vlSelf->io_debugBus_req_bits_cmd 
                     & 0xf0U))) {
        Verilated::overWidthError("io_debugBus_req_bits_cmd");}
    if (VL_UNLIKELY((vlSelf->io_debugBus_resp_ready 
                     & 0xfeU))) {
        Verilated::overWidthError("io_debugBus_resp_ready");}
}
#endif  // VL_DEBUG
