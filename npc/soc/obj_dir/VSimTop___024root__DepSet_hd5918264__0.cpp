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
    CData/*1:0*/ SimTop__DOT__core__DOT__xbarDebug__DOT__normalCnt;
    SimTop__DOT__core__DOT__xbarDebug__DOT__normalCnt = 0;
    CData/*1:0*/ SimTop__DOT__core__DOT__xbarDebug__DOT__ignoreCnt;
    SimTop__DOT__core__DOT__xbarDebug__DOT__ignoreCnt = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_3;
    SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_3 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_7;
    SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_7 = 0;
    CData/*3:0*/ __VdfgTmp_h48829eec__0;
    __VdfgTmp_h48829eec__0 = 0;
    // Body
    vlSelf->io_debugBus_resp_valid = (0U != (3U & ((IData)(vlSelf->io_debugBus_req_valid) 
                                                   + (IData)(vlSelf->io_debugBus_req_valid))));
    __VdfgTmp_h48829eec__0 = (((1U == (IData)(vlSelf->io_debugBus_req_bits_cmd)) 
                               | (0U == (IData)(vlSelf->io_debugBus_req_bits_cmd)))
                               ? 0xcU : 0xbU);
    SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_3 
        = ((IData)(vlSelf->io_debugBus_req_valid) & 
           (0U == (IData)(vlSelf->io_debugBus_req_bits_id)));
    SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_7 
        = ((IData)(vlSelf->io_debugBus_req_valid) & 
           (1U == (IData)(vlSelf->io_debugBus_req_bits_id)));
    SimTop__DOT__core__DOT__xbarDebug__DOT__ignoreCnt 
        = (3U & ((1U & (~ (IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_3))) 
                 + (1U & (~ (IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_7)))));
    SimTop__DOT__core__DOT__xbarDebug__DOT__normalCnt 
        = (3U & ((IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_3) 
                 + (IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_7)));
    if ((0U != (IData)(SimTop__DOT__core__DOT__xbarDebug__DOT__normalCnt))) {
        vlSelf->io_debugBus_resp_bits_datas_0 = (((IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_3)
                                                   ? 0xffULL
                                                   : 0ULL) 
                                                 | ((IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_7)
                                                     ? 0xffULL
                                                     : 0ULL));
        vlSelf->io_debugBus_resp_bits_datas_1 = (((IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_3)
                                                   ? 
                                                  ((0U 
                                                    != (IData)(vlSelf->io_debugBus_req_bits_len))
                                                    ? 0xffULL
                                                    : 0ULL)
                                                   : 0ULL) 
                                                 | ((IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_7)
                                                     ? 
                                                    ((0U 
                                                      != (IData)(vlSelf->io_debugBus_req_bits_len))
                                                      ? 0xffULL
                                                      : 0ULL)
                                                     : 0ULL));
        vlSelf->io_debugBus_resp_bits_datas_2 = (((IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_3)
                                                   ? 
                                                  ((0U 
                                                    != 
                                                    (3U 
                                                     & ((IData)(vlSelf->io_debugBus_req_bits_len) 
                                                        >> 1U)))
                                                    ? 0xffULL
                                                    : 0ULL)
                                                   : 0ULL) 
                                                 | ((IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_7)
                                                     ? 
                                                    ((0U 
                                                      != 
                                                      (3U 
                                                       & ((IData)(vlSelf->io_debugBus_req_bits_len) 
                                                          >> 1U)))
                                                      ? 0xffULL
                                                      : 0ULL)
                                                     : 0ULL));
        vlSelf->io_debugBus_resp_bits_datas_3 = (((IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_3)
                                                   ? 
                                                  ((2U 
                                                    < (IData)(vlSelf->io_debugBus_req_bits_len))
                                                    ? 0xffULL
                                                    : 0ULL)
                                                   : 0ULL) 
                                                 | ((IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_7)
                                                     ? 
                                                    ((2U 
                                                      < (IData)(vlSelf->io_debugBus_req_bits_len))
                                                      ? 0xffULL
                                                      : 0ULL)
                                                     : 0ULL));
        vlSelf->io_debugBus_resp_bits_datas_4 = (((IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_3)
                                                   ? 
                                                  ((4U 
                                                    & (IData)(vlSelf->io_debugBus_req_bits_len))
                                                    ? 0xffULL
                                                    : 0ULL)
                                                   : 0ULL) 
                                                 | ((IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_7)
                                                     ? 
                                                    ((4U 
                                                      & (IData)(vlSelf->io_debugBus_req_bits_len))
                                                      ? 0xffULL
                                                      : 0ULL)
                                                     : 0ULL));
        vlSelf->io_debugBus_resp_bits_datas_5 = (((IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_3)
                                                   ? 
                                                  ((4U 
                                                    < (IData)(vlSelf->io_debugBus_req_bits_len))
                                                    ? 0xffULL
                                                    : 0ULL)
                                                   : 0ULL) 
                                                 | ((IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_7)
                                                     ? 
                                                    ((4U 
                                                      < (IData)(vlSelf->io_debugBus_req_bits_len))
                                                      ? 0xffULL
                                                      : 0ULL)
                                                     : 0ULL));
        vlSelf->io_debugBus_resp_bits_datas_6 = (((IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_3)
                                                   ? 
                                                  ((5U 
                                                    < (IData)(vlSelf->io_debugBus_req_bits_len))
                                                    ? 0xffULL
                                                    : 0ULL)
                                                   : 0ULL) 
                                                 | ((IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_7)
                                                     ? 
                                                    ((5U 
                                                      < (IData)(vlSelf->io_debugBus_req_bits_len))
                                                      ? 0xffULL
                                                      : 0ULL)
                                                     : 0ULL));
        vlSelf->io_debugBus_resp_bits_datas_7 = (((IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_3)
                                                   ? 
                                                  ((7U 
                                                    == (IData)(vlSelf->io_debugBus_req_bits_len))
                                                    ? 0xffULL
                                                    : 0ULL)
                                                   : 0ULL) 
                                                 | ((IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_7)
                                                     ? 
                                                    ((7U 
                                                      == (IData)(vlSelf->io_debugBus_req_bits_len))
                                                      ? 0xffULL
                                                      : 0ULL)
                                                     : 0ULL));
        vlSelf->io_debugBus_resp_bits_len = (((IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_3)
                                               ? (IData)(vlSelf->io_debugBus_req_bits_len)
                                               : 0U) 
                                             | ((IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_7)
                                                 ? (IData)(vlSelf->io_debugBus_req_bits_len)
                                                 : 0U));
        vlSelf->io_debugBus_resp_bits_resp = (0x1fU 
                                              & ((1U 
                                                  == (IData)(SimTop__DOT__core__DOT__xbarDebug__DOT__normalCnt))
                                                  ? 
                                                 (((IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_3)
                                                    ? 
                                                   ((IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_3)
                                                     ? (IData)(__VdfgTmp_h48829eec__0)
                                                     : 0U)
                                                    : 0U) 
                                                  | ((IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_7)
                                                      ? 
                                                     ((IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_7)
                                                       ? (IData)(__VdfgTmp_h48829eec__0)
                                                       : 0U)
                                                      : 0U))
                                                  : 
                                                 ((0U 
                                                   != (IData)(SimTop__DOT__core__DOT__xbarDebug__DOT__normalCnt))
                                                   ? 0x18U
                                                   : 0x1fU)));
    } else {
        vlSelf->io_debugBus_resp_bits_datas_0 = (((IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_3)
                                                   ? 0ULL
                                                   : 0xffULL) 
                                                 | ((IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_7)
                                                     ? 0ULL
                                                     : 0xffULL));
        vlSelf->io_debugBus_resp_bits_datas_1 = (((IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_3)
                                                   ? 0ULL
                                                   : 
                                                  ((0U 
                                                    != (IData)(vlSelf->io_debugBus_req_bits_len))
                                                    ? 0xffULL
                                                    : 0ULL)) 
                                                 | ((IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_7)
                                                     ? 0ULL
                                                     : 
                                                    ((0U 
                                                      != (IData)(vlSelf->io_debugBus_req_bits_len))
                                                      ? 0xffULL
                                                      : 0ULL)));
        vlSelf->io_debugBus_resp_bits_datas_2 = (((IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_3)
                                                   ? 0ULL
                                                   : 
                                                  ((0U 
                                                    != 
                                                    (3U 
                                                     & ((IData)(vlSelf->io_debugBus_req_bits_len) 
                                                        >> 1U)))
                                                    ? 0xffULL
                                                    : 0ULL)) 
                                                 | ((IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_7)
                                                     ? 0ULL
                                                     : 
                                                    ((0U 
                                                      != 
                                                      (3U 
                                                       & ((IData)(vlSelf->io_debugBus_req_bits_len) 
                                                          >> 1U)))
                                                      ? 0xffULL
                                                      : 0ULL)));
        vlSelf->io_debugBus_resp_bits_datas_3 = (((IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_3)
                                                   ? 0ULL
                                                   : 
                                                  ((2U 
                                                    < (IData)(vlSelf->io_debugBus_req_bits_len))
                                                    ? 0xffULL
                                                    : 0ULL)) 
                                                 | ((IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_7)
                                                     ? 0ULL
                                                     : 
                                                    ((2U 
                                                      < (IData)(vlSelf->io_debugBus_req_bits_len))
                                                      ? 0xffULL
                                                      : 0ULL)));
        vlSelf->io_debugBus_resp_bits_datas_4 = (((IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_3)
                                                   ? 0ULL
                                                   : 
                                                  ((4U 
                                                    & (IData)(vlSelf->io_debugBus_req_bits_len))
                                                    ? 0xffULL
                                                    : 0ULL)) 
                                                 | ((IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_7)
                                                     ? 0ULL
                                                     : 
                                                    ((4U 
                                                      & (IData)(vlSelf->io_debugBus_req_bits_len))
                                                      ? 0xffULL
                                                      : 0ULL)));
        vlSelf->io_debugBus_resp_bits_datas_5 = (((IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_3)
                                                   ? 0ULL
                                                   : 
                                                  ((4U 
                                                    < (IData)(vlSelf->io_debugBus_req_bits_len))
                                                    ? 0xffULL
                                                    : 0ULL)) 
                                                 | ((IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_7)
                                                     ? 0ULL
                                                     : 
                                                    ((4U 
                                                      < (IData)(vlSelf->io_debugBus_req_bits_len))
                                                      ? 0xffULL
                                                      : 0ULL)));
        vlSelf->io_debugBus_resp_bits_datas_6 = (((IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_3)
                                                   ? 0ULL
                                                   : 
                                                  ((5U 
                                                    < (IData)(vlSelf->io_debugBus_req_bits_len))
                                                    ? 0xffULL
                                                    : 0ULL)) 
                                                 | ((IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_7)
                                                     ? 0ULL
                                                     : 
                                                    ((5U 
                                                      < (IData)(vlSelf->io_debugBus_req_bits_len))
                                                      ? 0xffULL
                                                      : 0ULL)));
        vlSelf->io_debugBus_resp_bits_datas_7 = (((IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_3)
                                                   ? 0ULL
                                                   : 
                                                  ((7U 
                                                    == (IData)(vlSelf->io_debugBus_req_bits_len))
                                                    ? 0xffULL
                                                    : 0ULL)) 
                                                 | ((IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_7)
                                                     ? 0ULL
                                                     : 
                                                    ((7U 
                                                      == (IData)(vlSelf->io_debugBus_req_bits_len))
                                                      ? 0xffULL
                                                      : 0ULL)));
        vlSelf->io_debugBus_resp_bits_len = (((IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_3)
                                               ? 0U
                                               : (IData)(vlSelf->io_debugBus_req_bits_len)) 
                                             | ((IData)(SimTop__DOT__core__DOT__xbarDebug__DOT___normalBits_T_7)
                                                 ? 0U
                                                 : (IData)(vlSelf->io_debugBus_req_bits_len)));
        vlSelf->io_debugBus_resp_bits_resp = (0x1fU 
                                              & (- (IData)(
                                                           ((0U 
                                                             == (IData)(SimTop__DOT__core__DOT__xbarDebug__DOT__ignoreCnt)) 
                                                            | (2U 
                                                               != (IData)(SimTop__DOT__core__DOT__xbarDebug__DOT__ignoreCnt))))));
    }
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
    if ((vlSelf->__VnbaTriggered.at(0U) | vlSelf->__VnbaTriggered.at(1U))) {
        VSimTop___024root___nba_comb__TOP__0(vlSelf);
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
                VL_FATAL_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/SimTop.v", 7241, "", "Input combinational region did not converge.");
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
                    VL_FATAL_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/SimTop.v", 7241, "", "Active region did not converge.");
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
                VL_FATAL_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/SimTop.v", 7241, "", "NBA region did not converge.");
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
