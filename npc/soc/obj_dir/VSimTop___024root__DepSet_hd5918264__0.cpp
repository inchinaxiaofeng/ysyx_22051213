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
    QData/*63:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__res;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__res = 0;
    // Body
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
                                        : vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT___AdderGen_io_S))))))));
    vlSelf->SimTop__DOT__core__DOT___backend_io_bpuUpdate_actualTarget 
        = ((8U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
            ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT___AdderGen_io_S
            : vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT___AdderGen_1_io_S);
    vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_bits_commits_0 
        = ((0x10U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
            ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____VdfgTmp_ha1970278__0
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
            : vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____VdfgTmp_ha1970278__0);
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
