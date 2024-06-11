// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VCore.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VCore___024root.h"

extern const VlUnpacked<CData/*1:0*/, 64> VCore__ConstPool__TABLE_h74edd434_0;

VL_INLINE_OPT void VCore___024root___ico_sequent__TOP__0(VCore___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VCore__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCore___024root___ico_sequent__TOP__0\n"); );
    // Init
    CData/*0:0*/ Core__DOT___io_dmem_cache_io_in_resp_valid;
    Core__DOT___io_dmem_cache_io_in_resp_valid = 0;
    CData/*1:0*/ Core__DOT__xbarDebug__DOT__normalCnt;
    Core__DOT__xbarDebug__DOT__normalCnt = 0;
    CData/*1:0*/ Core__DOT__xbarDebug__DOT__ignoreCnt;
    Core__DOT__xbarDebug__DOT__ignoreCnt = 0;
    CData/*0:0*/ Core__DOT__xbarDebug__DOT___normalBits_T_3;
    Core__DOT__xbarDebug__DOT___normalBits_T_3 = 0;
    CData/*0:0*/ Core__DOT__xbarDebug__DOT___normalBits_T_7;
    Core__DOT__xbarDebug__DOT___normalBits_T_7 = 0;
    CData/*0:0*/ Core__DOT__io_dmem_cache__DOT___s1_io_out_valid;
    Core__DOT__io_dmem_cache__DOT___s1_io_out_valid = 0;
    CData/*0:0*/ Core__DOT__io_dmem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0;
    Core__DOT__io_dmem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0 = 0;
    CData/*0:0*/ Core__DOT__io_dmem_cache__DOT__s2__DOT__pickForwardMeta;
    Core__DOT__io_dmem_cache__DOT__s2__DOT__pickForwardMeta = 0;
    IData/*23:0*/ Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_tag;
    Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_tag = 0;
    CData/*0:0*/ Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_valid;
    Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_valid = 0;
    CData/*1:0*/ Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_rrpv;
    Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_rrpv = 0;
    CData/*1:0*/ Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardBios;
    Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardBios = 0;
    CData/*1:0*/ Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_rrpv;
    Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_rrpv = 0;
    CData/*1:0*/ Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_rrpv;
    Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_rrpv = 0;
    CData/*1:0*/ Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_rrpv;
    Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_rrpv = 0;
    CData/*1:0*/ Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_rrpv;
    Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_rrpv = 0;
    CData/*1:0*/ Core__DOT__io_dmem_cache__DOT__s2__DOT___victimLine_T_1_rrpv;
    Core__DOT__io_dmem_cache__DOT__s2__DOT___victimLine_T_1_rrpv = 0;
    CData/*1:0*/ Core__DOT__io_dmem_cache__DOT__s2__DOT___victimLine_T_3_rrpv;
    Core__DOT__io_dmem_cache__DOT__s2__DOT___victimLine_T_3_rrpv = 0;
    QData/*63:0*/ Core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefill;
    Core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefill = 0;
    CData/*0:0*/ Core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h6d818485__0;
    Core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h6d818485__0 = 0;
    CData/*0:0*/ Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wen;
    Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wen = 0;
    CData/*0:0*/ Core__DOT__io_imem_cache__DOT___s1_io_out_valid;
    Core__DOT__io_imem_cache__DOT___s1_io_out_valid = 0;
    CData/*0:0*/ Core__DOT__io_imem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0;
    Core__DOT__io_imem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0 = 0;
    CData/*0:0*/ Core__DOT__io_imem_cache__DOT__s2__DOT__pickForwardMeta;
    Core__DOT__io_imem_cache__DOT__s2__DOT__pickForwardMeta = 0;
    IData/*23:0*/ Core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_tag;
    Core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_tag = 0;
    CData/*0:0*/ Core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_valid;
    Core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_valid = 0;
    CData/*1:0*/ Core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_rrpv;
    Core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_rrpv = 0;
    CData/*1:0*/ Core__DOT__io_imem_cache__DOT__s2__DOT__forwardBios;
    Core__DOT__io_imem_cache__DOT__s2__DOT__forwardBios = 0;
    CData/*0:0*/ Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T;
    Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T = 0;
    CData/*1:0*/ Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_rrpv;
    Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_rrpv = 0;
    CData/*0:0*/ Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T;
    Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T = 0;
    CData/*1:0*/ Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_rrpv;
    Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_rrpv = 0;
    CData/*0:0*/ Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T;
    Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T = 0;
    CData/*1:0*/ Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_rrpv;
    Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_rrpv = 0;
    CData/*0:0*/ Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T;
    Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T = 0;
    CData/*1:0*/ Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_rrpv;
    Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_rrpv = 0;
    CData/*1:0*/ Core__DOT__io_imem_cache__DOT__s2__DOT___victimLine_T_1_rrpv;
    Core__DOT__io_imem_cache__DOT__s2__DOT___victimLine_T_1_rrpv = 0;
    CData/*1:0*/ Core__DOT__io_imem_cache__DOT__s2__DOT___victimLine_T_3_rrpv;
    Core__DOT__io_imem_cache__DOT__s2__DOT___victimLine_T_3_rrpv = 0;
    CData/*0:0*/ Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wen;
    Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wen = 0;
    CData/*5:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    // Body
    vlSelf->io_debugBus_resp_valid = (0U != (3U & ((IData)(vlSelf->io_debugBus_req_valid) 
                                                   + (IData)(vlSelf->io_debugBus_req_valid))));
    vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___T_41 
        = ((IData)(vlSelf->io_dmem_req_ready) & (IData)(vlSelf->io_dmem_req_valid));
    vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT___T_41 
        = ((IData)(vlSelf->io_imem_req_ready) & (IData)(vlSelf->io_imem_req_valid));
    vlSelf->Core__DOT__mmioXbar__DOT___inputArb_io_out_ready_T_1 
        = ((IData)(vlSelf->io_mmio_req_ready) & (0U 
                                                 == (IData)(vlSelf->Core__DOT__mmioXbar__DOT__state)));
    Core__DOT__xbarDebug__DOT___normalBits_T_3 = ((IData)(vlSelf->io_debugBus_req_valid) 
                                                  & (0U 
                                                     == (IData)(vlSelf->io_debugBus_req_bits_id)));
    Core__DOT__xbarDebug__DOT___normalBits_T_7 = ((IData)(vlSelf->io_debugBus_req_valid) 
                                                  & (1U 
                                                     == (IData)(vlSelf->io_debugBus_req_bits_id)));
    vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__readingFirst 
        = ((~ (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__afterFirstRead)) 
           & ((IData)(vlSelf->io_dmem_resp_valid) & 
              (2U == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state))));
    vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid 
        = ((2U == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
           & (IData)(vlSelf->io_imem_resp_valid));
    vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefillWriteBus_x18 
        = ((2U == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
           & (IData)(vlSelf->io_dmem_resp_valid));
    vlSelf->Core__DOT__mmioXbar__DOT___T_1 = ((IData)(vlSelf->Core__DOT__mmioXbar__DOT___inputArb_io_out_ready_T_1) 
                                              & (IData)(vlSelf->Core__DOT__mmioXbar__DOT___inputArb_io_out_valid));
    vlSelf->Core__DOT__mmioXbar__DOT__inputArb__DOT___T_1 
        = ((IData)(vlSelf->Core__DOT__mmioXbar__DOT___inputArb_io_out_ready_T_1) 
           & ((IData)(vlSelf->Core__DOT__mmioXbar__DOT___inputArb_io_out_valid) 
              & ((IData)(vlSelf->io_mmio_req_bits_write) 
                 & (1U != (IData)(vlSelf->io_mmio_req_bits_len)))));
    Core__DOT__xbarDebug__DOT__ignoreCnt = (3U & ((1U 
                                                   & (~ (IData)(Core__DOT__xbarDebug__DOT___normalBits_T_3))) 
                                                  + 
                                                  (1U 
                                                   & (~ (IData)(Core__DOT__xbarDebug__DOT___normalBits_T_7)))));
    Core__DOT__xbarDebug__DOT__normalCnt = (3U & ((IData)(Core__DOT__xbarDebug__DOT___normalBits_T_3) 
                                                  + (IData)(Core__DOT__xbarDebug__DOT___normalBits_T_7)));
    Core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h6d818485__0 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__readingFirst) 
           & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write));
    vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__realRen 
        = ((~ (IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid)) 
           & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___readArb_io_out_valid) 
              | (IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_dataReadBus_req_valid)));
    vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__isForwardData 
        = ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__valid) 
           & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid) 
              & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_bits_setIdx) 
                 == (0x1fU & (vlSelf->Core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr 
                              >> 3U)))));
    vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT___readArb_io_in_1_ready 
        = (1U & ((~ (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___readArb_io_out_valid)) 
                 & (~ (IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid))));
    vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_out_valid 
        = ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__valid_1) 
           & ((1U != (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_len))
               ? (IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid)
               : ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__hit) 
                  | ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__mmio)
                      ? (7U == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state))
                      : ((~ (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__alreadyOutFire)) 
                         & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__afterFirstRead))))));
    vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__metaWriteArb__io_in_1_valid 
        = ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid) 
           & ((~ (IData)(vlSelf->io_imem_resp_bits_write)) 
              & (IData)(vlSelf->io_imem_resp_bits_last)));
    vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_out_valid 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__valid_1) 
           & ((1U != (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_len))
               ? (((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write) 
                   & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__hit) 
                      | (7U == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state)))) 
                  | ((~ (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write)) 
                     & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefillWriteBus_x18)))
               : ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__hit) 
                  | (((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write) 
                      | (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___WIRE))
                      ? (7U == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state))
                      : ((~ (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__alreadyOutFire)) 
                         & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__afterFirstRead))))));
    vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_valid 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__hitWrite) 
           | (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefillWriteBus_x18));
    vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_valid 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__metaHitWriteBus_x5) 
           | ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefillWriteBus_x18) 
              & ((~ (IData)(vlSelf->io_dmem_resp_bits_write)) 
                 & (IData)(vlSelf->io_dmem_resp_bits_last))));
    if ((0U != (IData)(Core__DOT__xbarDebug__DOT__normalCnt))) {
        vlSelf->io_debugBus_resp_bits_resp = (0x1fU 
                                              & ((1U 
                                                  == (IData)(Core__DOT__xbarDebug__DOT__normalCnt))
                                                  ? 
                                                 (((IData)(Core__DOT__xbarDebug__DOT___normalBits_T_3)
                                                    ? 
                                                   ((IData)(Core__DOT__xbarDebug__DOT___normalBits_T_3)
                                                     ? 0xbU
                                                     : 0U)
                                                    : 0U) 
                                                  | ((IData)(Core__DOT__xbarDebug__DOT___normalBits_T_7)
                                                      ? 
                                                     ((IData)(Core__DOT__xbarDebug__DOT___normalBits_T_7)
                                                       ? 0xbU
                                                       : 0U)
                                                      : 0U))
                                                  : 
                                                 ((0U 
                                                   != (IData)(Core__DOT__xbarDebug__DOT__normalCnt))
                                                   ? 0x18U
                                                   : 0x1fU)));
        vlSelf->io_debugBus_resp_bits_len = (((IData)(Core__DOT__xbarDebug__DOT___normalBits_T_3)
                                               ? (IData)(vlSelf->io_debugBus_req_bits_len)
                                               : 0U) 
                                             | ((IData)(Core__DOT__xbarDebug__DOT___normalBits_T_7)
                                                 ? (IData)(vlSelf->io_debugBus_req_bits_len)
                                                 : 0U));
    } else {
        vlSelf->io_debugBus_resp_bits_resp = (0x1fU 
                                              & (- (IData)(
                                                           ((0U 
                                                             == (IData)(Core__DOT__xbarDebug__DOT__ignoreCnt)) 
                                                            | (2U 
                                                               != (IData)(Core__DOT__xbarDebug__DOT__ignoreCnt))))));
        vlSelf->io_debugBus_resp_bits_len = (((IData)(Core__DOT__xbarDebug__DOT___normalBits_T_3)
                                               ? 0U
                                               : (IData)(vlSelf->io_debugBus_req_bits_len)) 
                                             | ((IData)(Core__DOT__xbarDebug__DOT___normalBits_T_7)
                                                 ? 0U
                                                 : (IData)(vlSelf->io_debugBus_req_bits_len)));
    }
    Core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefill 
        = ((vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_data 
            & ((IData)(Core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h6d818485__0)
                ? vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___wordMask_T_26
                : 0ULL)) | (((IData)(Core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h6d818485__0)
                              ? (~ vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___wordMask_T_26)
                              : 0xffffffffffffffffULL) 
                            & vlSelf->io_dmem_resp_bits_data));
    vlSelf->Core__DOT__io_imem_cache__DOT___T_24 = 
        ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT___readArb_io_in_1_ready) 
         & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_dataReadBus_req_valid));
    vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT___io_isFinish_T_3 
        = ((IData)(vlSelf->Core__DOT___frontend_io_imem_resp_ready) 
           & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_out_valid));
    vlSelf->Core__DOT__frontend__DOT__ifu__DOT___T_7 
        = ((IData)(vlSelf->Core__DOT__frontend__DOT___idu_io_in_0_ready) 
           & ((~ (IData)(vlSelf->io_difftest_redirect_valid)) 
              & (((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__hitReadBurst) 
                  & ((0U == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
                     & (IData)(vlSelf->Core__DOT___frontend_io_imem_resp_ready))) 
                 | (IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_out_valid))));
    Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wen 
        = ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T) 
           | (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__metaWriteArb__io_in_1_valid));
    vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMeta 
        = ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__valid) 
           & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__metaWriteArb__io_in_1_valid) 
              & ((7U & (vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                        >> 5U)) == (7U & (vlSelf->Core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr 
                                          >> 5U)))));
    Core__DOT___io_dmem_cache_io_in_resp_valid = (((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__hitReadBurst) 
                                                   & (0U 
                                                      == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state))) 
                                                  | (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_out_valid));
    vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__realRen 
        = ((~ (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_valid)) 
           & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s1_io_metaReadBus_req_valid) 
              | (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_dataReadBus_req_valid)));
    vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardData 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__valid) 
           & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_valid) 
              & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_bits_setIdx) 
                 == (0x1fU & (vlSelf->Core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
                              >> 3U)))));
    vlSelf->Core__DOT__io_dmem_cache__DOT___dataArray_io_r_1_req_ready 
        = (1U & ((~ (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s1_io_metaReadBus_req_valid)) 
                 & (~ (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_valid))));
    Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wen 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T) 
           | (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_valid));
    vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMeta 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__valid) 
           & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_valid) 
              & ((7U & (vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                        >> 5U)) == (7U & (vlSelf->Core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
                                          >> 5U)))));
    vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_bits_data_data 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__hitWrite)
            ? ((vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_data 
                & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write)
                    ? vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___wordMask_T_26
                    : 0ULL)) | (((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write)
                                  ? (~ vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___wordMask_T_26)
                                  : 0xffffffffffffffffULL) 
                                & vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__dataRead))
            : Core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefill);
    vlSelf->Core__DOT___io_dmem_cache_io_in_resp_bits_data 
        = (((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefillWriteBus_x18) 
            & (1U != (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_len)))
            ? Core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefill
            : ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write)
                ? vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h2e99ea12__0
                : (((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__hitReadBurst) 
                    & (8U == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state)))
                    ? 0ULL : vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h2e99ea12__0)));
    vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__realRen 
        = ((~ (IData)(Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wen)) 
           & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___readArb_io_out_valid));
    vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T_6 
        = ((IData)(Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wen) 
           | ((~ (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T)) 
              & (3U != (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_crtMaxRRPV))));
    vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___readArb_io_in_0_ready 
        = (1U & ((~ (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T)) 
                 & (~ (IData)(Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wen))));
    if (vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMeta) {
        Core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_rrpv = 2U;
        Core__DOT__io_imem_cache__DOT__s2__DOT__forwardBios 
            = (3U & ((IData)(3U) - (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_crtMaxRRPV)));
        Core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_tag 
            = (0xffffffU & (vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                            >> 8U));
        vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_waymask 
            = vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask;
    } else {
        Core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_rrpv 
            = vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_data_rrpv;
        Core__DOT__io_imem_cache__DOT__s2__DOT__forwardBios 
            = (3U & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__forwardRRPVBiosReg));
        Core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_tag 
            = (0xffffffU & vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_data_tag);
        vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_waymask 
            = vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_waymask;
    }
    Core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_valid 
        = ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMeta) 
           | (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_data_valid));
    Core__DOT__io_imem_cache__DOT__s2__DOT__pickForwardMeta 
        = ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMetaReg) 
           | (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMeta));
    vlSelf->Core__DOT__backend__DOT___exu_io_out_valid 
        = ((IData)(vlSelf->Core__DOT__backend__DOT__valid) 
           & ((2U == (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuType)) 
              | ((1U != (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuType)) 
                 | ((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT___lsu_io_ioLoadAddrMisaligned) 
                    | ((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT___lsu_io_ioStoreAddrMisaligned) 
                       | ((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__partialLoad)
                           ? (2U == (IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__state))
                           : ((IData)(Core__DOT___io_dmem_cache_io_in_resp_valid) 
                              & (1U == (IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__state)))))))));
    vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___T_22 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___dataArray_io_r_1_req_ready) 
           & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_dataReadBus_req_valid));
    vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__realRen 
        = ((~ (IData)(Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wen)) 
           & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s1_io_metaReadBus_req_valid));
    vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T_6 
        = ((IData)(Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wen) 
           | ((~ (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T)) 
              & (3U != (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_crtMaxRRPV))));
    vlSelf->Core__DOT__io_dmem_cache__DOT___metaArray_io_r_0_req_ready 
        = (1U & ((~ (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T)) 
                 & (~ (IData)(Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wen))));
    if (vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMeta) {
        vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_dirty 
            = vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_dirty;
        Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_rrpv 
            = (2U & ((~ (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__metaHitWriteBus_x5)) 
                     << 1U));
        Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardBios 
            = (3U & ((IData)(3U) - (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_crtMaxRRPV)));
        Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_tag 
            = vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_tag;
        vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_waymask 
            = vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask;
    } else {
        vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_dirty 
            = vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_data_dirty;
        Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_rrpv 
            = vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_data_rrpv;
        Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardBios 
            = (3U & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardRRPVBiosReg));
        Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_tag 
            = vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_data_tag;
        vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_waymask 
            = vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_waymask;
    }
    Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_valid 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMeta) 
           | (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_data_valid));
    Core__DOT__io_dmem_cache__DOT__s2__DOT__pickForwardMeta 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMetaReg) 
           | (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMeta));
    vlSelf->Core__DOT__backend__DOT___exu_io_out_bits_commits_1 
        = ((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__partialLoad)
            ? (((0U == (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                 ? (((- (QData)((IData)((1U & (IData)(
                                                      (vlSelf->Core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__rdataLatch 
                                                       >> 7U)))))) 
                     << 8U) | (QData)((IData)((0xffU 
                                               & (IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__rdataLatch)))))
                 : 0ULL) | (((1U == (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                              ? (((- (QData)((IData)(
                                                     (1U 
                                                      & (IData)(
                                                                (vlSelf->Core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__rdataLatch 
                                                                 >> 0xfU)))))) 
                                  << 0x10U) | (QData)((IData)(
                                                              (0xffffU 
                                                               & (IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__rdataLatch)))))
                              : 0ULL) | (((2U == (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                                           ? (((QData)((IData)(
                                                               (- (IData)(
                                                                          (1U 
                                                                           & (IData)(
                                                                                (vlSelf->Core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__rdataLatch 
                                                                                >> 0x1fU))))))) 
                                               << 0x20U) 
                                              | (QData)((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__rdataLatch)))
                                           : 0ULL) 
                                         | (((4U == (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                                              ? (QData)((IData)(
                                                                (0xffU 
                                                                 & (IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__rdataLatch))))
                                              : 0ULL) 
                                            | (((5U 
                                                 == (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                                                 ? (QData)((IData)(
                                                                   (0xffffU 
                                                                    & (IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__rdataLatch))))
                                                 : 0ULL) 
                                               | ((6U 
                                                   == (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                                                   ? (QData)((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__rdataLatch))
                                                   : 0ULL))))))
            : vlSelf->Core__DOT___io_dmem_cache_io_in_resp_bits_data);
    Core__DOT__io_imem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0 
        = ((~ (IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid)) 
           & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___readArb_io_in_0_ready));
    Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T 
        = ((IData)(Core__DOT__io_imem_cache__DOT__s2__DOT__pickForwardMeta) 
           & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_waymask) 
              >> 3U));
    Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T 
        = ((IData)(Core__DOT__io_imem_cache__DOT__s2__DOT__pickForwardMeta) 
           & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_waymask) 
              >> 2U));
    Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T 
        = ((IData)(Core__DOT__io_imem_cache__DOT__s2__DOT__pickForwardMeta) 
           & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_waymask));
    Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T 
        = ((IData)(Core__DOT__io_imem_cache__DOT__s2__DOT__pickForwardMeta) 
           & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_waymask) 
              >> 1U));
    vlSelf->Core__DOT__backend__DOT___exu_io_in_bits_T 
        = (((~ (IData)(vlSelf->Core__DOT__backend__DOT__valid)) 
            | (IData)(vlSelf->Core__DOT__backend__DOT___exu_io_out_valid)) 
           & ((IData)(vlSelf->Core__DOT___backend_io_in_0_valid_T) 
              & (((~ (vlSelf->Core__DOT__backend__DOT__isu__DOT__busy 
                      >> (IData)(vlSelf->Core__DOT__dataBuffer_0_ctrl_rfSrcA))) 
                  | ((IData)(vlSelf->Core__DOT__backend__DOT__isu__DOT__srcAForwardNextCycle) 
                     | (IData)(vlSelf->Core__DOT__backend__DOT__isu__DOT__srcAForward))) 
                 & ((~ (vlSelf->Core__DOT__backend__DOT__isu__DOT__busy 
                        >> (IData)(vlSelf->Core__DOT__dataBuffer_0_ctrl_rfSrcB))) 
                    | ((IData)(vlSelf->Core__DOT__backend__DOT__isu__DOT__srcBForwardNextCycle) 
                       | (IData)(vlSelf->Core__DOT__backend__DOT__isu__DOT__srcBForward))))));
    Core__DOT__io_dmem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0 
        = ((~ (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_valid)) 
           & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___metaArray_io_r_0_req_ready));
    vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T 
        = ((IData)(Core__DOT__io_dmem_cache__DOT__s2__DOT__pickForwardMeta) 
           & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_waymask) 
              >> 3U));
    vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T 
        = ((IData)(Core__DOT__io_dmem_cache__DOT__s2__DOT__pickForwardMeta) 
           & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_waymask) 
              >> 2U));
    vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T 
        = ((IData)(Core__DOT__io_dmem_cache__DOT__s2__DOT__pickForwardMeta) 
           & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_waymask));
    vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T 
        = ((IData)(Core__DOT__io_dmem_cache__DOT__s2__DOT__pickForwardMeta) 
           & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_waymask) 
              >> 1U));
    vlSelf->Core__DOT__backend__DOT___exu_io_forward_wb_rfData 
        = ((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT___alu_io_out_valid)
            ? vlSelf->Core__DOT__backend__DOT___exu_io_out_bits_commits_0
            : vlSelf->Core__DOT__backend__DOT___exu_io_out_bits_commits_1);
    Core__DOT__io_imem_cache__DOT___s1_io_out_valid 
        = ((IData)(vlSelf->Core__DOT__frontend__DOT___idu_io_in_0_ready) 
           & (IData)(Core__DOT__io_imem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0));
    if (Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T) {
        Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_rrpv 
            = (3U & (IData)(Core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_rrpv));
        vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_3_tag 
            = Core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_tag;
        vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_valid 
            = Core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_valid;
    } else {
        Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_rrpv 
            = (3U & (((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__REG)
                       ? (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_rrpv)
                       : (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__r_3_rrpv)) 
                     + (IData)(Core__DOT__io_imem_cache__DOT__s2__DOT__forwardBios)));
        if (vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__REG) {
            vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_3_tag 
                = vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_tag;
            vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_valid 
                = vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_valid;
        } else {
            vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_3_tag 
                = vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__r_3_tag;
            vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_valid 
                = vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__r_3_valid;
        }
    }
    if (Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T) {
        Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_rrpv 
            = (3U & (IData)(Core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_rrpv));
        vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_2_tag 
            = Core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_tag;
        vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_valid 
            = Core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_valid;
    } else {
        Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_rrpv 
            = (3U & (((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__REG)
                       ? (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_rrpv)
                       : (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__r_2_rrpv)) 
                     + (IData)(Core__DOT__io_imem_cache__DOT__s2__DOT__forwardBios)));
        if (vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__REG) {
            vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_2_tag 
                = vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_tag;
            vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_valid 
                = vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_valid;
        } else {
            vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_2_tag 
                = vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__r_2_tag;
            vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_valid 
                = vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__r_2_valid;
        }
    }
    if (Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T) {
        Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_rrpv 
            = (3U & (IData)(Core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_rrpv));
        vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_0_tag 
            = Core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_tag;
        vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_valid 
            = Core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_valid;
    } else {
        Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_rrpv 
            = (3U & (((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__REG)
                       ? (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_rrpv)
                       : (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__r_0_rrpv)) 
                     + (IData)(Core__DOT__io_imem_cache__DOT__s2__DOT__forwardBios)));
        if (vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__REG) {
            vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_0_tag 
                = vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_tag;
            vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_valid 
                = vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_valid;
        } else {
            vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_0_tag 
                = vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__r_0_tag;
            vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_valid 
                = vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__r_0_valid;
        }
    }
    if (Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T) {
        Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_rrpv 
            = (3U & (IData)(Core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_rrpv));
        vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_1_tag 
            = Core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_tag;
        vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_valid 
            = Core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_valid;
    } else {
        Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_rrpv 
            = (3U & (((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__REG)
                       ? (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_rrpv)
                       : (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__r_1_rrpv)) 
                     + (IData)(Core__DOT__io_imem_cache__DOT__s2__DOT__forwardBios)));
        if (vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__REG) {
            vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_1_tag 
                = vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_tag;
            vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_valid 
                = vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_valid;
        } else {
            vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_1_tag 
                = vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__r_1_tag;
            vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_valid 
                = vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__r_1_valid;
        }
    }
    vlSelf->Core__DOT___dequeueSize_T = (((~ (IData)(vlSelf->Core__DOT___backend_io_in_0_valid_T)) 
                                          | (IData)(vlSelf->Core__DOT__backend__DOT___exu_io_in_bits_T)) 
                                         & (IData)(vlSelf->Core__DOT___backend_io_in_0_valid_T));
    Core__DOT__io_dmem_cache__DOT___s1_io_out_valid 
        = ((IData)(vlSelf->Core__DOT___backend_io_dmem_req_valid) 
           & (IData)(Core__DOT__io_dmem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0));
    if (vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T) {
        Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_rrpv 
            = (3U & (IData)(Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_rrpv));
        vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_3_tag 
            = Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_tag;
        vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_valid 
            = Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_valid;
    } else {
        Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_rrpv 
            = (3U & (((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG)
                       ? (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_rrpv)
                       : (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_rrpv)) 
                     + (IData)(Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardBios)));
        if (vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG) {
            vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_3_tag 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_tag;
            vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_valid 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_valid;
        } else {
            vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_3_tag 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_tag;
            vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_valid 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_valid;
        }
    }
    if (vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T) {
        Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_rrpv 
            = (3U & (IData)(Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_rrpv));
        vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_2_tag 
            = Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_tag;
        vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_valid 
            = Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_valid;
    } else {
        Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_rrpv 
            = (3U & (((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG)
                       ? (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_rrpv)
                       : (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_rrpv)) 
                     + (IData)(Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardBios)));
        if (vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG) {
            vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_2_tag 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_tag;
            vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_valid 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_valid;
        } else {
            vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_2_tag 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_tag;
            vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_valid 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_valid;
        }
    }
    if (vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T) {
        Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_rrpv 
            = (3U & (IData)(Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_rrpv));
        vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_0_tag 
            = Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_tag;
        vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_valid 
            = Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_valid;
    } else {
        Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_rrpv 
            = (3U & (((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG)
                       ? (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_rrpv)
                       : (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_rrpv)) 
                     + (IData)(Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardBios)));
        if (vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG) {
            vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_0_tag 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_tag;
            vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_valid 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_valid;
        } else {
            vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_0_tag 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_tag;
            vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_valid 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_valid;
        }
    }
    if (vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T) {
        Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_rrpv 
            = (3U & (IData)(Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_rrpv));
        vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_1_tag 
            = Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_tag;
        vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_valid 
            = Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_valid;
    } else {
        Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_rrpv 
            = (3U & (((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG)
                       ? (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_rrpv)
                       : (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_rrpv)) 
                     + (IData)(Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardBios)));
        if (vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG) {
            vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_1_tag 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_tag;
            vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_valid 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_valid;
        } else {
            vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_1_tag 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_tag;
            vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_valid 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_valid;
        }
    }
    vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_in_bits_T 
        = ((IData)(Core__DOT__io_imem_cache__DOT___s1_io_out_valid) 
           & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_in_ready));
    vlSelf->Core__DOT__frontend__DOT__ifu__DOT___T_1 
        = ((((~ (IData)(vlSelf->Core__DOT__frontend__DOT___idu_io_in_0_ready)) 
             | ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_in_ready) 
                & (IData)(Core__DOT__io_imem_cache__DOT___s1_io_out_valid))) 
            & (IData)(Core__DOT__io_imem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0)) 
           & (IData)(vlSelf->Core__DOT__frontend__DOT___idu_io_in_0_ready));
    Core__DOT__io_imem_cache__DOT__s2__DOT___victimLine_T_1_rrpv 
        = (((IData)(Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_rrpv) 
            > (IData)(Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_rrpv))
            ? (IData)(Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_rrpv)
            : (IData)(Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_rrpv));
    vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__hitVec 
        = ((((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_valid) 
             & ((vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_3_tag 
                 == (vlSelf->Core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr 
                     >> 8U)) & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__valid))) 
            << 3U) | ((((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_valid) 
                        & ((vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_2_tag 
                            == (vlSelf->Core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr 
                                >> 8U)) & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__valid))) 
                       << 2U) | ((((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_valid) 
                                   & ((vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_1_tag 
                                       == (vlSelf->Core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr 
                                           >> 8U)) 
                                      & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__valid))) 
                                  << 1U) | ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_valid) 
                                            & ((vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_0_tag 
                                                == 
                                                (vlSelf->Core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr 
                                                 >> 8U)) 
                                               & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__valid))))));
    vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_in_bits_T 
        = ((IData)(Core__DOT__io_dmem_cache__DOT___s1_io_out_valid) 
           & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_in_ready));
    vlSelf->Core__DOT___io_dmem_cache_io_in_req_ready 
        = (((~ (IData)(vlSelf->Core__DOT___backend_io_dmem_req_valid)) 
            | ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_in_ready) 
               & (IData)(Core__DOT__io_dmem_cache__DOT___s1_io_out_valid))) 
           & (IData)(Core__DOT__io_dmem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0));
    Core__DOT__io_dmem_cache__DOT__s2__DOT___victimLine_T_1_rrpv 
        = (((IData)(Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_rrpv) 
            > (IData)(Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_rrpv))
            ? (IData)(Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_rrpv)
            : (IData)(Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_rrpv));
    vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__hitVec 
        = ((((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_valid) 
             & ((vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_3_tag 
                 == (vlSelf->Core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
                     >> 8U)) & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__valid))) 
            << 3U) | ((((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_valid) 
                        & ((vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_2_tag 
                            == (vlSelf->Core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
                                >> 8U)) & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__valid))) 
                       << 2U) | ((((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_valid) 
                                   & ((vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_1_tag 
                                       == (vlSelf->Core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
                                           >> 8U)) 
                                      & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__valid))) 
                                  << 1U) | ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_valid) 
                                            & ((vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_0_tag 
                                                == 
                                                (vlSelf->Core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
                                                 >> 8U)) 
                                               & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__valid))))));
    vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__realRen 
        = ((~ (IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__wen)) 
           & (IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT___T_1));
    Core__DOT__io_imem_cache__DOT__s2__DOT___victimLine_T_3_rrpv 
        = (((IData)(Core__DOT__io_imem_cache__DOT__s2__DOT___victimLine_T_1_rrpv) 
            > (IData)(Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_rrpv))
            ? (IData)(Core__DOT__io_imem_cache__DOT__s2__DOT___victimLine_T_1_rrpv)
            : (IData)(Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_rrpv));
    vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_hit 
        = ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__valid) 
           & (0U != (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__hitVec)));
    __Vtableidx1 = (((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__partialLoad) 
                     << 5U) | (((IData)(Core__DOT___io_dmem_cache_io_in_resp_valid) 
                                << 4U) | (((IData)(vlSelf->Core__DOT___backend_io_dmem_req_valid) 
                                           << 3U) | 
                                          (((IData)(vlSelf->Core__DOT___io_dmem_cache_io_in_req_ready) 
                                            << 2U) 
                                           | (IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__state)))));
    vlSelf->Core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__casez_tmp 
        = VCore__ConstPool__TABLE_h74edd434_0[__Vtableidx1];
    Core__DOT__io_dmem_cache__DOT__s2__DOT___victimLine_T_3_rrpv 
        = (((IData)(Core__DOT__io_dmem_cache__DOT__s2__DOT___victimLine_T_1_rrpv) 
            > (IData)(Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_rrpv))
            ? (IData)(Core__DOT__io_dmem_cache__DOT__s2__DOT___victimLine_T_1_rrpv)
            : (IData)(Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_rrpv));
    vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_hit 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__valid) 
           & (0U != (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__hitVec)));
    vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_crtMaxRRPV 
        = (((IData)(Core__DOT__io_imem_cache__DOT__s2__DOT___victimLine_T_3_rrpv) 
            > (IData)(Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_rrpv))
            ? (IData)(Core__DOT__io_imem_cache__DOT__s2__DOT___victimLine_T_3_rrpv)
            : (IData)(Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_rrpv));
    vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_crtMaxRRPV 
        = (((IData)(Core__DOT__io_dmem_cache__DOT__s2__DOT___victimLine_T_3_rrpv) 
            > (IData)(Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_rrpv))
            ? (IData)(Core__DOT__io_dmem_cache__DOT__s2__DOT___victimLine_T_3_rrpv)
            : (IData)(Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_rrpv));
    vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask 
        = (0xfU & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_hit)
                    ? (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__hitVec)
                    : (((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_valid) 
                        & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_valid) 
                           & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_valid) 
                              & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_valid))))
                        ? ((IData)(1U) << (((IData)(Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_rrpv) 
                                            == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_crtMaxRRPV))
                                            ? 0U : 
                                           (((IData)(Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_rrpv) 
                                             == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_crtMaxRRPV))
                                             ? 1U : 
                                            (2U | ((IData)(Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_rrpv) 
                                                   != (IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_crtMaxRRPV))))))
                        : ((IData)(1U) << ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_valid)
                                            ? ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_valid)
                                                ? (2U 
                                                   | (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_valid))
                                                : 1U)
                                            : 0U)))));
    vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask 
        = (0xfU & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_hit)
                    ? (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__hitVec)
                    : (((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_valid) 
                        & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_valid) 
                           & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_valid) 
                              & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_valid))))
                        ? ((IData)(1U) << (((IData)(Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_rrpv) 
                                            == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_crtMaxRRPV))
                                            ? 0U : 
                                           (((IData)(Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_rrpv) 
                                             == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_crtMaxRRPV))
                                             ? 1U : 
                                            (2U | ((IData)(Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_rrpv) 
                                                   != (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_crtMaxRRPV))))))
                        : ((IData)(1U) << ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_valid)
                                            ? ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_valid)
                                                ? (2U 
                                                   | (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_valid))
                                                : 1U)
                                            : 0U)))));
}

void VCore___024root___eval_ico(VCore___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VCore__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCore___024root___eval_ico\n"); );
    // Body
    if (vlSelf->__VicoTriggered.at(0U)) {
        VCore___024root___ico_sequent__TOP__0(vlSelf);
    }
}

void VCore___024root___eval_act(VCore___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VCore__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCore___024root___eval_act\n"); );
}

void VCore___024root___nba_sequent__TOP__0(VCore___024root* vlSelf);
void VCore___024root___nba_sequent__TOP__1(VCore___024root* vlSelf);

void VCore___024root___eval_nba(VCore___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VCore__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCore___024root___eval_nba\n"); );
    // Body
    if (vlSelf->__VnbaTriggered.at(0U)) {
        VCore___024root___nba_sequent__TOP__0(vlSelf);
    }
    if (vlSelf->__VnbaTriggered.at(1U)) {
        VCore___024root___nba_sequent__TOP__1(vlSelf);
    }
}

void VCore___024root___eval_triggers__ico(VCore___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void VCore___024root___dump_triggers__ico(VCore___024root* vlSelf);
#endif  // VL_DEBUG
void VCore___024root___eval_triggers__act(VCore___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void VCore___024root___dump_triggers__act(VCore___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void VCore___024root___dump_triggers__nba(VCore___024root* vlSelf);
#endif  // VL_DEBUG

void VCore___024root___eval(VCore___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VCore__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCore___024root___eval\n"); );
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
        VCore___024root___eval_triggers__ico(vlSelf);
        if (vlSelf->__VicoTriggered.any()) {
            __VicoContinue = 1U;
            if (VL_UNLIKELY((0x64U < vlSelf->__VicoIterCount))) {
#ifdef VL_DEBUG
                VCore___024root___dump_triggers__ico(vlSelf);
#endif
                VL_FATAL_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/Core.sv", 59, "", "Input combinational region did not converge.");
            }
            vlSelf->__VicoIterCount = ((IData)(1U) 
                                       + vlSelf->__VicoIterCount);
            VCore___024root___eval_ico(vlSelf);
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
            VCore___024root___eval_triggers__act(vlSelf);
            if (vlSelf->__VactTriggered.any()) {
                vlSelf->__VactContinue = 1U;
                if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                    VCore___024root___dump_triggers__act(vlSelf);
#endif
                    VL_FATAL_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/Core.sv", 59, "", "Active region did not converge.");
                }
                vlSelf->__VactIterCount = ((IData)(1U) 
                                           + vlSelf->__VactIterCount);
                __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
                vlSelf->__VnbaTriggered.set(vlSelf->__VactTriggered);
                VCore___024root___eval_act(vlSelf);
            }
        }
        if (vlSelf->__VnbaTriggered.any()) {
            __VnbaContinue = 1U;
            if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
                VCore___024root___dump_triggers__nba(vlSelf);
#endif
                VL_FATAL_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/Core.sv", 59, "", "NBA region did not converge.");
            }
            __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
            VCore___024root___eval_nba(vlSelf);
        }
    }
}

#ifdef VL_DEBUG
void VCore___024root___eval_debug_assertions(VCore___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VCore__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCore___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->clock & 0xfeU))) {
        Verilated::overWidthError("clock");}
    if (VL_UNLIKELY((vlSelf->reset & 0xfeU))) {
        Verilated::overWidthError("reset");}
    if (VL_UNLIKELY((vlSelf->io_imem_req_ready & 0xfeU))) {
        Verilated::overWidthError("io_imem_req_ready");}
    if (VL_UNLIKELY((vlSelf->io_imem_resp_valid & 0xfeU))) {
        Verilated::overWidthError("io_imem_resp_valid");}
    if (VL_UNLIKELY((vlSelf->io_imem_resp_bits_last 
                     & 0xfeU))) {
        Verilated::overWidthError("io_imem_resp_bits_last");}
    if (VL_UNLIKELY((vlSelf->io_imem_resp_bits_write 
                     & 0xfeU))) {
        Verilated::overWidthError("io_imem_resp_bits_write");}
    if (VL_UNLIKELY((vlSelf->io_dmem_req_ready & 0xfeU))) {
        Verilated::overWidthError("io_dmem_req_ready");}
    if (VL_UNLIKELY((vlSelf->io_dmem_resp_valid & 0xfeU))) {
        Verilated::overWidthError("io_dmem_resp_valid");}
    if (VL_UNLIKELY((vlSelf->io_dmem_resp_bits_last 
                     & 0xfeU))) {
        Verilated::overWidthError("io_dmem_resp_bits_last");}
    if (VL_UNLIKELY((vlSelf->io_dmem_resp_bits_write 
                     & 0xfeU))) {
        Verilated::overWidthError("io_dmem_resp_bits_write");}
    if (VL_UNLIKELY((vlSelf->io_mmio_req_ready & 0xfeU))) {
        Verilated::overWidthError("io_mmio_req_ready");}
    if (VL_UNLIKELY((vlSelf->io_mmio_resp_valid & 0xfeU))) {
        Verilated::overWidthError("io_mmio_resp_valid");}
    if (VL_UNLIKELY((vlSelf->io_mmio_resp_bits_last 
                     & 0xfeU))) {
        Verilated::overWidthError("io_mmio_resp_bits_last");}
    if (VL_UNLIKELY((vlSelf->io_mmio_resp_bits_write 
                     & 0xfeU))) {
        Verilated::overWidthError("io_mmio_resp_bits_write");}
    if (VL_UNLIKELY((vlSelf->io_debugBus_req_valid 
                     & 0xfeU))) {
        Verilated::overWidthError("io_debugBus_req_valid");}
    if (VL_UNLIKELY((vlSelf->io_debugBus_req_bits_id 
                     & 0xf0U))) {
        Verilated::overWidthError("io_debugBus_req_bits_id");}
    if (VL_UNLIKELY((vlSelf->io_debugBus_req_bits_len 
                     & 0xf8U))) {
        Verilated::overWidthError("io_debugBus_req_bits_len");}
    if (VL_UNLIKELY((vlSelf->io_debugBus_resp_ready 
                     & 0xfeU))) {
        Verilated::overWidthError("io_debugBus_resp_ready");}
}
#endif  // VL_DEBUG
