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
    vlSelf->io_debugBus_req_ready = 0U;
    vlSelf->io_debugBus_resp_valid = 0U;
    vlSelf->io_debugBus_resp_bits_user = 0ULL;
    vlSelf->io_debugBus_resp_bits_id = 0U;
    vlSelf->io_debugBus_resp_bits_resp = 0U;
    vlSelf->io_debugBus_resp_bits_datas_0 = 0ULL;
    vlSelf->io_debugBus_resp_bits_datas_1 = 0ULL;
    vlSelf->io_debugBus_resp_bits_datas_2 = 0ULL;
    vlSelf->io_debugBus_resp_bits_datas_3 = 0ULL;
    vlSelf->io_debugBus_resp_bits_datas_4 = 0ULL;
    vlSelf->io_debugBus_resp_bits_datas_5 = 0ULL;
    vlSelf->io_debugBus_resp_bits_datas_6 = 0ULL;
    vlSelf->io_debugBus_resp_bits_datas_7 = 0ULL;
    vlSelf->io_debugBus_resp_bits_len = 0U;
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
                VL_FATAL_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/SimTop.sv", 59, "", "Settle region did not converge.");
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

extern const VlUnpacked<CData/*0:0*/, 2048> VSimTop__ConstPool__TABLE_h200ddeb4_0;
extern const VlUnpacked<CData/*1:0*/, 512> VSimTop__ConstPool__TABLE_h7302a985_0;
extern const VlUnpacked<CData/*1:0*/, 64> VSimTop__ConstPool__TABLE_h74edd434_0;

VL_ATTR_COLD void VSimTop___024root___stl_sequent__TOP__0(VSimTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VSimTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VSimTop___024root___stl_sequent__TOP__0\n"); );
    // Init
    IData/*31:0*/ SimTop__DOT___bridge_3_io_out_aw_bits_addr;
    SimTop__DOT___bridge_3_io_out_aw_bits_addr = 0;
    CData/*2:0*/ SimTop__DOT___bridge_3_io_out_aw_bits_size;
    SimTop__DOT___bridge_3_io_out_aw_bits_size = 0;
    CData/*0:0*/ SimTop__DOT___bridge_3_io_out_w_valid;
    SimTop__DOT___bridge_3_io_out_w_valid = 0;
    IData/*31:0*/ SimTop__DOT___bridge_2_io_out_aw_bits_addr;
    SimTop__DOT___bridge_2_io_out_aw_bits_addr = 0;
    CData/*0:0*/ SimTop__DOT___bridge_2_io_out_w_valid;
    SimTop__DOT___bridge_2_io_out_w_valid = 0;
    IData/*31:0*/ SimTop__DOT___bridge_1_io_out_aw_bits_addr;
    SimTop__DOT___bridge_1_io_out_aw_bits_addr = 0;
    CData/*0:0*/ SimTop__DOT___arbiter_InstFetch_r_valid;
    SimTop__DOT___arbiter_InstFetch_r_valid = 0;
    CData/*0:0*/ SimTop__DOT___arbiter_LoadStore_w_ready;
    SimTop__DOT___arbiter_LoadStore_w_ready = 0;
    CData/*0:0*/ SimTop__DOT___arbiter_LoadStore_r_valid;
    SimTop__DOT___arbiter_LoadStore_r_valid = 0;
    CData/*0:0*/ SimTop__DOT___arbiter_MMIO_w_ready;
    SimTop__DOT___arbiter_MMIO_w_ready = 0;
    CData/*0:0*/ SimTop__DOT___arbiter_MMIO_r_valid;
    SimTop__DOT___arbiter_MMIO_r_valid = 0;
    CData/*0:0*/ SimTop__DOT___bridge_m_wready;
    SimTop__DOT___bridge_m_wready = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT___io_dmem_cache_io_in_resp_valid;
    SimTop__DOT__core__DOT___io_dmem_cache_io_in_resp_valid = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT___backend_io_dmem_req_valid;
    SimTop__DOT__core__DOT___backend_io_dmem_req_valid = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__frontend__DOT___idu_io_in_0_ready;
    SimTop__DOT__core__DOT__frontend__DOT___idu_io_in_0_ready = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__wen;
    SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__wen = 0;
    VlWide<4>/*118:0*/ SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___rdata_T_2_0;
    VL_ZERO_W(119, SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___rdata_T_2_0);
    SData/*9:0*/ SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN;
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN = 0;
    SData/*15:0*/ SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_0;
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_0 = 0;
    IData/*16:0*/ SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1;
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_2;
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_2 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_3;
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_3 = 0;
    CData/*2:0*/ SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_0;
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_0 = 0;
    CData/*6:0*/ SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_2;
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_2 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___srcAType_T_19;
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___srcAType_T_19 = 0;
    CData/*6:0*/ SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_4;
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hb4464a68__0;
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hb4464a68__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h63b42b8d__0;
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h63b42b8d__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h816b404f__0;
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h816b404f__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h909cd0cd__0;
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h909cd0cd__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hf7d9d40b__0;
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hf7d9d40b__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h7537d0a5__0;
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h7537d0a5__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h6c2051ce__0;
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h6c2051ce__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hd44cc6ec__0;
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hd44cc6ec__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h4b87b442__0;
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h4b87b442__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hb9814aef__0;
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hb9814aef__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h2bc0261a__0;
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h2bc0261a__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h6950318e__0;
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h6950318e__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_he8138d0e__0;
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_he8138d0e__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_valid;
    SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_valid = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcADependEX;
    SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcADependEX = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBDependEX;
    SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBDependEX = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__isu__DOT____VdfgTmp_haffb9743__0;
    SimTop__DOT__core__DOT__backend__DOT__isu__DOT____VdfgTmp_haffb9743__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT___lsu_io_ioLoadAddrMisaligned;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT___lsu_io_ioLoadAddrMisaligned = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT___lsu_io_ioStoreAddrMisaligned;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT___lsu_io_ioStoreAddrMisaligned = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT____Vcellinp__csr__io_instrValid;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT____Vcellinp__csr__io_instrValid = 0;
    QData/*63:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT___AdderGen_io_S;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT___AdderGen_io_S = 0;
    QData/*63:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__res;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__res = 0;
    QData/*63:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_20_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_20_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_17_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_17_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_16_io_CO_0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_16_io_CO_0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_16_io_CO_2;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_16_io_CO_2 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_16_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_16_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_15_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_15_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_12_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_12_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_11_io_CO_0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_11_io_CO_0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_11_io_CO_2;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_11_io_CO_2 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_11_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_11_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_11_io_CG4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_11_io_CG4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_10_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_10_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_7_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_7_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_6_io_CO_0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_6_io_CO_0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_6_io_CO_2;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_6_io_CO_2 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_6_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_6_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_6_io_CG4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_6_io_CG4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_5_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_5_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_4_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_4_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_4_io_CG4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_4_io_CG4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_3_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_3_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_3_io_CG4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_3_io_CG4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_2_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_2_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_2_io_CG4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_2_io_CG4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_1_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_1_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_1_io_CG4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_1_io_CG4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG__DOT___io_CP4_T;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG__DOT___io_CP4_T = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG__DOT___io_CG4_T_5;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG__DOT___io_CG4_T_5 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG__DOT____VdfgTmp_he7fdd953__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG__DOT____VdfgTmp_he7fdd953__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG__DOT____VdfgTmp_h85ad7c28__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG__DOT____VdfgTmp_h85ad7c28__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_1__DOT___io_CP4_T;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_1__DOT___io_CP4_T = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_1__DOT___io_CG4_T_5;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_1__DOT___io_CG4_T_5 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_1__DOT____VdfgTmp_he7fdd953__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_1__DOT____VdfgTmp_he7fdd953__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_1__DOT____VdfgTmp_h85ad7c28__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_1__DOT____VdfgTmp_h85ad7c28__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_2__DOT___io_CG4_T_5;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_2__DOT___io_CG4_T_5 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_3__DOT___io_CG4_T_5;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_3__DOT___io_CG4_T_5 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_4__DOT___io_CG4_T_5;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_4__DOT___io_CG4_T_5 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_5__DOT___io_CG4_T_5;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_5__DOT___io_CG4_T_5 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_6__DOT___io_CP4_T;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_6__DOT___io_CP4_T = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_6__DOT___io_CG4_T_5;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_6__DOT___io_CG4_T_5 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_6__DOT____VdfgTmp_h85ad7c28__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_6__DOT____VdfgTmp_h85ad7c28__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_7__DOT___io_CG4_T_5;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_7__DOT___io_CG4_T_5 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_8__DOT___io_CG4_T_5;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_8__DOT___io_CG4_T_5 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_8__DOT____VdfgTmp_he7fdd953__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_8__DOT____VdfgTmp_he7fdd953__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_9__DOT___io_CG4_T_5;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_9__DOT___io_CG4_T_5 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_9__DOT____VdfgTmp_he7fdd953__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_9__DOT____VdfgTmp_he7fdd953__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_10__DOT___io_CG4_T_5;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_10__DOT___io_CG4_T_5 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_10__DOT____VdfgTmp_he7fdd953__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_10__DOT____VdfgTmp_he7fdd953__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_11__DOT___io_CP4_T;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_11__DOT___io_CP4_T = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_11__DOT___io_CG4_T_5;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_11__DOT___io_CG4_T_5 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_11__DOT____VdfgTmp_h85ad7c28__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_11__DOT____VdfgTmp_h85ad7c28__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_12__DOT___io_CG4_T_5;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_12__DOT___io_CG4_T_5 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_13__DOT___io_CG4_T_5;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_13__DOT___io_CG4_T_5 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_13__DOT____VdfgTmp_he7fdd953__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_13__DOT____VdfgTmp_he7fdd953__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_14__DOT___io_CG4_T_5;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_14__DOT___io_CG4_T_5 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_14__DOT____VdfgTmp_he7fdd953__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_14__DOT____VdfgTmp_he7fdd953__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_15__DOT___io_CG4_T_5;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_15__DOT___io_CG4_T_5 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_15__DOT____VdfgTmp_he7fdd953__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_15__DOT____VdfgTmp_he7fdd953__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_16__DOT___io_CP4_T;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_16__DOT___io_CP4_T = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_16__DOT___io_CG4_T_5;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_16__DOT___io_CG4_T_5 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_16__DOT____VdfgTmp_h85ad7c28__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_16__DOT____VdfgTmp_h85ad7c28__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_17__DOT___io_CG4_T_5;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_17__DOT___io_CG4_T_5 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_18__DOT___io_CG4_T_5;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_18__DOT___io_CG4_T_5 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_18__DOT____VdfgTmp_he7fdd953__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_18__DOT____VdfgTmp_he7fdd953__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_19__DOT___io_CG4_T_5;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_19__DOT___io_CG4_T_5 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_19__DOT____VdfgTmp_he7fdd953__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_19__DOT____VdfgTmp_he7fdd953__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_20__DOT___io_CG4_T_5;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_20__DOT___io_CG4_T_5 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_20__DOT____VdfgTmp_he7fdd953__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_20__DOT____VdfgTmp_he7fdd953__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_63_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_63_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_62_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_62_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_62_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_62_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_61_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_61_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_61_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_61_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_60_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_60_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_60_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_60_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_59_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_59_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_59_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_59_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_58_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_58_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_58_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_58_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_57_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_57_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_57_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_57_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_56_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_56_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_56_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_56_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_19_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_19_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_55_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_55_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_55_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_55_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_54_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_54_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_54_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_54_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_53_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_53_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_53_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_53_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_52_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_52_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_52_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_52_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_18_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_18_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_18_io_CG4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_18_io_CG4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_51_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_51_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_51_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_51_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_50_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_50_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_50_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_50_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_49_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_49_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_49_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_49_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_48_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_48_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_48_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_48_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_17_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_17_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_17_io_CG4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_17_io_CG4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_16_io_CO_0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_16_io_CO_0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_16_io_CO_1;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_16_io_CO_1 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_16_io_CO_2;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_16_io_CO_2 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_47_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_47_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_47_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_47_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_46_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_46_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_46_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_46_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_45_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_45_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_45_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_45_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_44_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_44_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_44_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_44_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_15_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_15_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_43_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_43_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_43_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_43_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_42_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_42_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_42_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_42_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_41_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_41_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_41_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_41_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_40_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_40_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_40_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_40_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_14_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_14_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_14_io_CG4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_14_io_CG4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_39_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_39_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_39_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_39_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_38_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_38_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_38_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_38_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_37_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_37_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_37_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_37_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_36_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_36_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_36_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_36_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_13_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_13_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_13_io_CG4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_13_io_CG4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_35_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_35_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_35_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_35_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_34_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_34_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_34_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_34_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_33_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_33_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_33_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_33_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_32_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_32_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_32_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_32_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_12_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_12_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_12_io_CG4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_12_io_CG4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_11_io_CO_0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_11_io_CO_0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_11_io_CO_1;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_11_io_CO_1 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_11_io_CO_2;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_11_io_CO_2 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_11_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_11_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_31_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_31_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_31_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_31_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_30_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_30_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_30_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_30_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_29_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_29_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_29_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_29_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_28_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_28_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_28_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_28_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_10_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_10_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_27_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_27_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_27_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_27_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_26_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_26_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_26_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_26_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_25_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_25_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_25_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_25_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_24_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_24_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_24_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_24_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_9_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_9_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_9_io_CG4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_9_io_CG4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_23_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_23_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_23_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_23_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_22_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_22_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_22_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_22_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_21_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_21_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_21_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_21_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_20_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_20_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_20_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_20_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_8_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_8_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_8_io_CG4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_8_io_CG4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_19_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_19_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_19_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_19_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_18_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_18_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_18_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_18_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_17_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_17_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_17_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_17_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_16_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_16_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_16_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_16_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_7_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_7_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_7_io_CG4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_7_io_CG4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_6_io_CO_0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_6_io_CO_0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_6_io_CO_1;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_6_io_CO_1 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_6_io_CO_2;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_6_io_CO_2 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_6_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_6_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_6_io_CG4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_6_io_CG4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_15_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_15_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_15_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_15_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_14_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_14_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_14_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_14_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_13_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_13_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_13_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_13_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_12_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_12_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_12_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_12_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_5_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_5_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_11_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_11_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_11_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_11_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_10_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_10_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_10_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_10_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_9_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_9_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_9_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_9_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_8_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_8_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_8_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_8_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_4_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_4_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_4_io_CG4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_4_io_CG4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_7_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_7_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_7_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_7_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_6_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_6_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_6_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_6_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_5_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_5_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_5_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_5_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_4_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_4_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_4_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_4_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_3_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_3_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_3_io_CG4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_3_io_CG4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_3_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_3_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_3_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_3_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_2_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_2_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_2_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_2_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_1_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_1_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_1_io_CP;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_1_io_CP = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_io_CG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_io_CG = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_2_io_CG4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_2_io_CG4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_1_io_CO_1;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_1_io_CO_1 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_1_io_CO_2;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_1_io_CO_2 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_1_io_CG4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_1_io_CG4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_io_CO_1;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_io_CO_1 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_io_CO_2;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_io_CO_2 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_1__DOT____VdfgTmp_h85ad7c28__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_1__DOT____VdfgTmp_h85ad7c28__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_2__DOT____VdfgTmp_h85ad7c28__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_2__DOT____VdfgTmp_h85ad7c28__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_3__DOT___io_CP4_T;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_3__DOT___io_CP4_T = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_3__DOT___io_CG4_T_5;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_3__DOT___io_CG4_T_5 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_3__DOT____VdfgTmp_he7fdd953__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_3__DOT____VdfgTmp_he7fdd953__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_3__DOT____VdfgTmp_h85ad7c28__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_3__DOT____VdfgTmp_h85ad7c28__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_4__DOT___io_CP4_T;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_4__DOT___io_CP4_T = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_4__DOT___io_CG4_T_5;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_4__DOT___io_CG4_T_5 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_4__DOT____VdfgTmp_he7fdd953__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_4__DOT____VdfgTmp_he7fdd953__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_4__DOT____VdfgTmp_h85ad7c28__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_4__DOT____VdfgTmp_h85ad7c28__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_5__DOT___io_CP4_T;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_5__DOT___io_CP4_T = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_5__DOT___io_CG4_T_5;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_5__DOT___io_CG4_T_5 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_5__DOT____VdfgTmp_he7fdd953__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_5__DOT____VdfgTmp_he7fdd953__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_5__DOT____VdfgTmp_h85ad7c28__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_5__DOT____VdfgTmp_h85ad7c28__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_6__DOT___io_CP4_T;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_6__DOT___io_CP4_T = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_6__DOT___io_CG4_T_5;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_6__DOT___io_CG4_T_5 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_6__DOT____VdfgTmp_he7fdd953__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_6__DOT____VdfgTmp_he7fdd953__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_6__DOT____VdfgTmp_h85ad7c28__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_6__DOT____VdfgTmp_h85ad7c28__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_7__DOT___io_CP4_T;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_7__DOT___io_CP4_T = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_7__DOT___io_CG4_T_5;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_7__DOT___io_CG4_T_5 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_7__DOT____VdfgTmp_he7fdd953__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_7__DOT____VdfgTmp_he7fdd953__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_7__DOT____VdfgTmp_h85ad7c28__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_7__DOT____VdfgTmp_h85ad7c28__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_8__DOT___io_CP4_T;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_8__DOT___io_CP4_T = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_8__DOT___io_CG4_T_5;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_8__DOT___io_CG4_T_5 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_8__DOT____VdfgTmp_he7fdd953__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_8__DOT____VdfgTmp_he7fdd953__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_8__DOT____VdfgTmp_h85ad7c28__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_8__DOT____VdfgTmp_h85ad7c28__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_9__DOT___io_CP4_T;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_9__DOT___io_CP4_T = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_9__DOT___io_CG4_T_5;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_9__DOT___io_CG4_T_5 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_9__DOT____VdfgTmp_he7fdd953__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_9__DOT____VdfgTmp_he7fdd953__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_9__DOT____VdfgTmp_h85ad7c28__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_9__DOT____VdfgTmp_h85ad7c28__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_10__DOT___io_CP4_T;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_10__DOT___io_CP4_T = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_10__DOT___io_CG4_T_5;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_10__DOT___io_CG4_T_5 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_10__DOT____VdfgTmp_he7fdd953__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_10__DOT____VdfgTmp_he7fdd953__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_10__DOT____VdfgTmp_h85ad7c28__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_10__DOT____VdfgTmp_h85ad7c28__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_11__DOT___io_CP4_T;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_11__DOT___io_CP4_T = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_11__DOT___io_CG4_T_5;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_11__DOT___io_CG4_T_5 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_11__DOT____VdfgTmp_he7fdd953__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_11__DOT____VdfgTmp_he7fdd953__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_11__DOT____VdfgTmp_h85ad7c28__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_11__DOT____VdfgTmp_h85ad7c28__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_12__DOT___io_CP4_T;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_12__DOT___io_CP4_T = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_12__DOT___io_CG4_T_5;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_12__DOT___io_CG4_T_5 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_12__DOT____VdfgTmp_he7fdd953__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_12__DOT____VdfgTmp_he7fdd953__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_12__DOT____VdfgTmp_h85ad7c28__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_12__DOT____VdfgTmp_h85ad7c28__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_13__DOT___io_CP4_T;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_13__DOT___io_CP4_T = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_13__DOT___io_CG4_T_5;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_13__DOT___io_CG4_T_5 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_13__DOT____VdfgTmp_he7fdd953__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_13__DOT____VdfgTmp_he7fdd953__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_13__DOT____VdfgTmp_h85ad7c28__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_13__DOT____VdfgTmp_h85ad7c28__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_14__DOT___io_CP4_T;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_14__DOT___io_CP4_T = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_14__DOT___io_CG4_T_5;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_14__DOT___io_CG4_T_5 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_14__DOT____VdfgTmp_he7fdd953__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_14__DOT____VdfgTmp_he7fdd953__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_14__DOT____VdfgTmp_h85ad7c28__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_14__DOT____VdfgTmp_h85ad7c28__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_15__DOT___io_CP4_T;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_15__DOT___io_CP4_T = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_15__DOT___io_CG4_T_5;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_15__DOT___io_CG4_T_5 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_15__DOT____VdfgTmp_he7fdd953__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_15__DOT____VdfgTmp_he7fdd953__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_15__DOT____VdfgTmp_h85ad7c28__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_15__DOT____VdfgTmp_h85ad7c28__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_16__DOT____VdfgTmp_he7fdd953__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_16__DOT____VdfgTmp_he7fdd953__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_17__DOT___io_CP4_T;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_17__DOT___io_CP4_T = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_17__DOT___io_CG4_T_5;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_17__DOT___io_CG4_T_5 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_17__DOT____VdfgTmp_he7fdd953__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_17__DOT____VdfgTmp_he7fdd953__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_17__DOT____VdfgTmp_h85ad7c28__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_17__DOT____VdfgTmp_h85ad7c28__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_18__DOT___io_CP4_T;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_18__DOT___io_CP4_T = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_18__DOT___io_CG4_T_5;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_18__DOT___io_CG4_T_5 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_18__DOT____VdfgTmp_he7fdd953__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_18__DOT____VdfgTmp_he7fdd953__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_18__DOT____VdfgTmp_h85ad7c28__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_18__DOT____VdfgTmp_h85ad7c28__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_19__DOT___io_CP4_T;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_19__DOT___io_CP4_T = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_19__DOT___io_CG4_T_5;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_19__DOT___io_CG4_T_5 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_19__DOT____VdfgTmp_he7fdd953__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_19__DOT____VdfgTmp_he7fdd953__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_19__DOT____VdfgTmp_h85ad7c28__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_19__DOT____VdfgTmp_h85ad7c28__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_20__DOT____VdfgTmp_he7fdd953__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_20__DOT____VdfgTmp_he7fdd953__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_20_io_CO_0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_20_io_CO_0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_19_io_CO_0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_19_io_CO_0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_19_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_19_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_18_io_CO_0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_18_io_CO_0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_18_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_18_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_17_io_CO_0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_17_io_CO_0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_17_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_17_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_16_io_CO_0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_16_io_CO_0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_16_io_CO_1;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_16_io_CO_1 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_16_io_CO_2;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_16_io_CO_2 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_15_io_CO_0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_15_io_CO_0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_14_io_CO_0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_14_io_CO_0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_14_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_14_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_13_io_CO_0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_13_io_CO_0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_13_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_13_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_12_io_CO_0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_12_io_CO_0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_12_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_12_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_11_io_CO_0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_11_io_CO_0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_11_io_CO_1;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_11_io_CO_1 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_11_io_CO_2;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_11_io_CO_2 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_11_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_11_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_10_io_CO_0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_10_io_CO_0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_9_io_CO_0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_9_io_CO_0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_9_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_9_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_8_io_CO_0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_8_io_CO_0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_8_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_8_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_7_io_CO_0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_7_io_CO_0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_7_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_7_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_6_io_CO_0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_6_io_CO_0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_6_io_CO_1;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_6_io_CO_1 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_6_io_CO_2;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_6_io_CO_2 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_6_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_6_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_5_io_CO_0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_5_io_CO_0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_4_io_CO_0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_4_io_CO_0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_4_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_4_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_3_io_CO_0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_3_io_CO_0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_3_io_CP4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_3_io_CP4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_2_io_CG4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_2_io_CG4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_1_io_CO_1;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_1_io_CO_1 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_1_io_CO_2;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_1_io_CO_2 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_1_io_CG4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_1_io_CG4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_io_CO_1;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_io_CO_1 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_io_CO_2;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_io_CO_2 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_3__DOT___io_CP4_T;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_3__DOT___io_CP4_T = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_4__DOT___io_CP4_T;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_4__DOT___io_CP4_T = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_5__DOT___io_CP4_T;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_5__DOT___io_CP4_T = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_6__DOT___io_CP4_T;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_6__DOT___io_CP4_T = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_7__DOT___io_CP4_T;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_7__DOT___io_CP4_T = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_8__DOT___io_CP4_T;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_8__DOT___io_CP4_T = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_9__DOT___io_CP4_T;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_9__DOT___io_CP4_T = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_10__DOT___io_CP4_T;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_10__DOT___io_CP4_T = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_11__DOT___io_CP4_T;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_11__DOT___io_CP4_T = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_12__DOT___io_CP4_T;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_12__DOT___io_CP4_T = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_13__DOT___io_CP4_T;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_13__DOT___io_CP4_T = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_14__DOT___io_CP4_T;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_14__DOT___io_CP4_T = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_15__DOT___io_CP4_T;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_15__DOT___io_CP4_T = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_17__DOT___io_CP4_T;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_17__DOT___io_CP4_T = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_18__DOT___io_CP4_T;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_18__DOT___io_CP4_T = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_19__DOT___io_CP4_T;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_19__DOT___io_CP4_T = 0;
    IData/*31:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT___GEN;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT___GEN = 0;
    IData/*23:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT___GEN_0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT___GEN_0 = 0;
    SData/*15:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT___GEN_1;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT___GEN_1 = 0;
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
    VlWide<3>/*64:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____VdfgTmp_ha05fe7d2__0;
    VL_ZERO_W(65, SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____VdfgTmp_ha05fe7d2__0);
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___wen_T_4;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___wen_T_4 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__isIllegalAccess;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__isIllegalAccess = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___exceptionNO_T_12;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___exceptionNO_T_12 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___exceptionNO_T_14;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___exceptionNO_T_14 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___exceptionNO_T_16;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___exceptionNO_T_16 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___exceptionNO_T_26;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___exceptionNO_T_26 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___exceptionNO_T_20;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___exceptionNO_T_20 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT____VdfgTmp_h9b851110__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT____VdfgTmp_h9b851110__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT____VdfgTmp_h46ed3be2__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT____VdfgTmp_h46ed3be2__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_valid;
    SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_valid = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_in_ready;
    SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_in_ready = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_out_valid;
    SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_out_valid = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0;
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__pickForwardMeta;
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__pickForwardMeta = 0;
    IData/*22:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_tag;
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_tag = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_valid;
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_valid = 0;
    CData/*3:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_waymask;
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_waymask = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_valid;
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_valid = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_valid;
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_valid = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_valid;
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_valid = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_valid;
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_valid = 0;
    CData/*3:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__hitVec;
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__hitVec = 0;
    IData/*22:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___meta_T_24;
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___meta_T_24 = 0;
    QData/*63:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefill;
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefill = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h4bf9a0ff__0;
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h4bf9a0ff__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_in_ready;
    SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_in_ready = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_out_valid;
    SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_out_valid = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__pickForwardMeta;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__pickForwardMeta = 0;
    IData/*22:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_tag;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_tag = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_valid;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_valid = 0;
    CData/*3:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_waymask;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_waymask = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_valid;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_valid = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_valid;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_valid = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_valid;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_valid = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_valid;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_valid = 0;
    CData/*3:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__hitVec;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__hitVec = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__metaWriteArb__io_in_1_valid;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__metaWriteArb__io_in_1_valid = 0;
    CData/*0:0*/ SimTop__DOT__arbiter__DOT____VdfgTmp_hf3af721a__0;
    SimTop__DOT__arbiter__DOT____VdfgTmp_hf3af721a__0 = 0;
    CData/*0:0*/ SimTop__DOT__arbiter__DOT____VdfgTmp_h8b98c332__0;
    SimTop__DOT__arbiter__DOT____VdfgTmp_h8b98c332__0 = 0;
    CData/*0:0*/ SimTop__DOT__arbiter__DOT____VdfgTmp_h8fb819b7__0;
    SimTop__DOT__arbiter__DOT____VdfgTmp_h8fb819b7__0 = 0;
    CData/*0:0*/ SimTop__DOT__arbiter__DOT____VdfgTmp_h0dc8e83f__0;
    SimTop__DOT__arbiter__DOT____VdfgTmp_h0dc8e83f__0 = 0;
    CData/*0:0*/ SimTop__DOT__arbiter__DOT____VdfgTmp_hbd4fedf3__0;
    SimTop__DOT__arbiter__DOT____VdfgTmp_hbd4fedf3__0 = 0;
    IData/*24:0*/ __VdfgTmp_hbcfe3547__0;
    __VdfgTmp_hbcfe3547__0 = 0;
    IData/*24:0*/ __VdfgTmp_hfc93f2e6__0;
    __VdfgTmp_hfc93f2e6__0 = 0;
    IData/*24:0*/ __VdfgTmp_hfad992ff__0;
    __VdfgTmp_hfad992ff__0 = 0;
    IData/*24:0*/ __VdfgTmp_h2cf7bf34__0;
    __VdfgTmp_h2cf7bf34__0 = 0;
    IData/*24:0*/ __VdfgTmp_hf569bd27__0;
    __VdfgTmp_hf569bd27__0 = 0;
    IData/*24:0*/ __VdfgTmp_hfccc782a__0;
    __VdfgTmp_hfccc782a__0 = 0;
    IData/*24:0*/ __VdfgTmp_h88d05141__0;
    __VdfgTmp_h88d05141__0 = 0;
    IData/*24:0*/ __VdfgTmp_h31171448__0;
    __VdfgTmp_h31171448__0 = 0;
    SData/*10:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    SData/*10:0*/ __Vtableidx2;
    __Vtableidx2 = 0;
    SData/*10:0*/ __Vtableidx3;
    __Vtableidx3 = 0;
    SData/*10:0*/ __Vtableidx4;
    __Vtableidx4 = 0;
    CData/*5:0*/ __Vtableidx5;
    __Vtableidx5 = 0;
    SData/*8:0*/ __Vtableidx6;
    __Vtableidx6 = 0;
    VlWide<5>/*159:0*/ __Vtemp_hb5e4e6b8__0;
    VlWide<5>/*159:0*/ __Vtemp_hd6bc4b77__0;
    VlWide<5>/*159:0*/ __Vtemp_hc0272a48__0;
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
    vlSelf->ram_raddr = vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_data_araddr;
    vlSelf->ram_ren = vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_valid;
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_b_pop = vlSelf->SimTop__DOT__bridge__DOT__ram_w_b_valid;
    vlSelf->SimTop__DOT__core__DOT___ringBufferAllowin_T_1 
        = (7U & ((IData)(1U) + (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferHead)));
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT___idu_io_out_0_valid 
        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__snpc 
        = (4ULL + vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc);
    vlSelf->SimTop__DOT__core__DOT___io_imem_cache_io_mmio_req_valid 
        = (5U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state));
    vlSelf->SimTop__DOT__core__DOT___io_dmem_cache_io_mmio_req_valid 
        = (5U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state));
    vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___T 
        = (0U == (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__state));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_valid 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___io_dataReadRespToL1_T 
        = (0U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_40 
        = (6U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___io_dataReadRespToL1_T_2 
        = (8U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_45 
        = (1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___io_out_valid_T_7 
        = (2U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_51 
        = (3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_21 
        = (0U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state2));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_23 
        = (1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state2));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_valid 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___io_dataReadRespToL1_T 
        = (0U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_40 
        = (6U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___io_dataReadRespToL1_T_2 
        = (8U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_45 
        = (1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___io_out_valid_T_7 
        = (2U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_51 
        = (3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_21 
        = (0U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state2));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_23 
        = (1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state2));
    vlSelf->SimTop__DOT__arbiter__DOT___T_10 = (0U 
                                                == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__write_state));
    vlSelf->io_commit = vlSelf->SimTop__DOT__io_commit_REG;
    vlSelf->io_pc = vlSelf->SimTop__DOT__io_pc_REG;
    vlSelf->io_instr = vlSelf->SimTop__DOT__io_instr_REG;
    vlSelf->io_csr_regs_0 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__io_csr_REG_regs_0;
    vlSelf->io_csr_regs_1 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__io_csr_REG_regs_1;
    vlSelf->io_csr_regs_2 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__io_csr_REG_regs_2;
    vlSelf->io_csr_regs_3 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__io_csr_REG_regs_3;
    vlSelf->ram_waddr = vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_data_awaddr;
    vlSelf->ram_wdata = vlSelf->SimTop__DOT__bridge__DOT__ram_w_wdata;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___T_10 
        = (0xfU & ((IData)(1U) + (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__sp_value)));
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_b_queue_pop 
        = ((IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_b_queue_valid) 
           & (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_b_valid));
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___cpht_ext_R0_data 
        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cpht_ext__DOT__Memory
        [(0x1ffU & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                            >> 2U)))];
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__newCnt 
        = (3U & ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__reqLatch_actualTaken)
                  ? ((IData)(1U) + (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cnt))
                  : ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cnt) 
                     - (IData)(1U))));
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___bhr_ext_R1_data 
        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__bhr_ext__DOT__Memory
        [(0x1ffU & (IData)((vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__reqLatch_pc 
                            >> 2U)))];
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetState) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wdataword = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__setIdx 
            = (0xfU & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet));
    } else {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wdataword 
            = (2U | (0x1fffffcU & (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                                   >> 7U)));
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__setIdx 
            = (0xfU & (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                       >> 5U));
    }
    vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_data_araddr_next 
        = (((- (IData)((0U == (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_data_arburst)))) 
            & vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_data_araddr) 
           | (((- (IData)((1U == (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_data_arburst)))) 
               & ((((IData)(1U) + (vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_data_araddr 
                                   >> 3U)) << 3U) | 
                  (7U & vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_data_araddr))) 
              | ((- (IData)((2U == (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_data_arburst)))) 
                 & ((0xffffff80U & vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_data_araddr) 
                    | ((0x78U & ((0xfffffff8U & (((~ (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_data_arlen)) 
                                                  << 3U) 
                                                 & vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_data_araddr)) 
                                 | (((IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_data_arlen) 
                                     & ((IData)(1U) 
                                        + (vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_data_araddr 
                                           >> 3U))) 
                                    << 3U))) | (7U 
                                                & vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_data_araddr))))));
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_data_awaddr_next 
        = (((- (IData)((0U == (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_data_awburst)))) 
            & vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_data_awaddr) 
           | (((- (IData)((1U == (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_data_awburst)))) 
               & ((((IData)(1U) + (vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_data_awaddr 
                                   >> 3U)) << 3U) | 
                  (7U & vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_data_awaddr))) 
              | ((- (IData)((2U == (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_data_awburst)))) 
                 & ((0xffffff80U & vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_data_awaddr) 
                    | ((0x78U & ((0xfffffff8U & (((~ (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_data_awlen)) 
                                                  << 3U) 
                                                 & vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_data_awaddr)) 
                                 | (((IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_data_awlen) 
                                     & ((IData)(1U) 
                                        + (vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_data_awaddr 
                                           >> 3U))) 
                                    << 3U))) | (7U 
                                                & vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_data_awaddr))))));
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT___GEN) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_0_data 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory
            [vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT___GEN_0];
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_1_data 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory
            [vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT___GEN_0];
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_2_data 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory
            [vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT___GEN_0];
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_3_data 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory
            [vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT___GEN_0];
    } else {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_0_data = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_1_data = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_2_data = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_3_data = 0ULL;
    }
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_0_data 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT___GEN)
            ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory
           [vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT___GEN_0]
            : 0ULL);
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_1_data 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT___GEN)
            ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory
           [vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT___GEN_0]
            : 0ULL);
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_2_data 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT___GEN)
            ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory
           [vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT___GEN_0]
            : 0ULL);
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_3_data 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT___GEN)
            ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory
           [vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT___GEN_0]
            : 0ULL);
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
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataReadBus_req_valid 
        = (((3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
            | (8U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))) 
           & (0U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state2)));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataReadBus_req_valid 
        = (((3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
            | (8U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state))) 
           & (0U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state2)));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_bits_setIdx 
        = ((0x3cU & (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                     >> 3U)) | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value));
    if ((4U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))) {
        if ((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))) {
            if ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))) {
                vlSelf->SimTop__DOT__core__DOT__casez_tmp_0 
                    = vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_cf_pc;
                vlSelf->SimTop__DOT__core__DOT__casez_tmp_10 
                    = vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_rfDest;
                vlSelf->SimTop__DOT__core__DOT__casez_tmp_11 
                    = vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_data_imm;
                vlSelf->SimTop__DOT__core__DOT__casez_tmp_7 
                    = vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_rfSrcA;
                vlSelf->SimTop__DOT__core__DOT__casez_tmp_8 
                    = vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_rfSrcB;
            } else {
                vlSelf->SimTop__DOT__core__DOT__casez_tmp_0 
                    = vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_cf_pc;
                vlSelf->SimTop__DOT__core__DOT__casez_tmp_10 
                    = vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_rfDest;
                vlSelf->SimTop__DOT__core__DOT__casez_tmp_11 
                    = vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_data_imm;
                vlSelf->SimTop__DOT__core__DOT__casez_tmp_7 
                    = vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_rfSrcA;
                vlSelf->SimTop__DOT__core__DOT__casez_tmp_8 
                    = vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_rfSrcB;
            }
        } else if ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))) {
            vlSelf->SimTop__DOT__core__DOT__casez_tmp_0 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_cf_pc;
            vlSelf->SimTop__DOT__core__DOT__casez_tmp_10 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_rfDest;
            vlSelf->SimTop__DOT__core__DOT__casez_tmp_11 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_data_imm;
            vlSelf->SimTop__DOT__core__DOT__casez_tmp_7 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_rfSrcA;
            vlSelf->SimTop__DOT__core__DOT__casez_tmp_8 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_rfSrcB;
        } else {
            vlSelf->SimTop__DOT__core__DOT__casez_tmp_0 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_cf_pc;
            vlSelf->SimTop__DOT__core__DOT__casez_tmp_10 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_rfDest;
            vlSelf->SimTop__DOT__core__DOT__casez_tmp_11 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_data_imm;
            vlSelf->SimTop__DOT__core__DOT__casez_tmp_7 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_rfSrcA;
            vlSelf->SimTop__DOT__core__DOT__casez_tmp_8 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_rfSrcB;
        }
    } else if ((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))) {
        if ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))) {
            vlSelf->SimTop__DOT__core__DOT__casez_tmp_0 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_cf_pc;
            vlSelf->SimTop__DOT__core__DOT__casez_tmp_10 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_rfDest;
            vlSelf->SimTop__DOT__core__DOT__casez_tmp_11 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_data_imm;
            vlSelf->SimTop__DOT__core__DOT__casez_tmp_7 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_rfSrcA;
            vlSelf->SimTop__DOT__core__DOT__casez_tmp_8 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_rfSrcB;
        } else {
            vlSelf->SimTop__DOT__core__DOT__casez_tmp_0 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_cf_pc;
            vlSelf->SimTop__DOT__core__DOT__casez_tmp_10 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_rfDest;
            vlSelf->SimTop__DOT__core__DOT__casez_tmp_11 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_data_imm;
            vlSelf->SimTop__DOT__core__DOT__casez_tmp_7 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_rfSrcA;
            vlSelf->SimTop__DOT__core__DOT__casez_tmp_8 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_rfSrcB;
        }
    } else if ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))) {
        vlSelf->SimTop__DOT__core__DOT__casez_tmp_0 
            = vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_cf_pc;
        vlSelf->SimTop__DOT__core__DOT__casez_tmp_10 
            = vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_rfDest;
        vlSelf->SimTop__DOT__core__DOT__casez_tmp_11 
            = vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_data_imm;
        vlSelf->SimTop__DOT__core__DOT__casez_tmp_7 
            = vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_rfSrcA;
        vlSelf->SimTop__DOT__core__DOT__casez_tmp_8 
            = vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_rfSrcB;
    } else {
        vlSelf->SimTop__DOT__core__DOT__casez_tmp_0 
            = vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_pc;
        vlSelf->SimTop__DOT__core__DOT__casez_tmp_10 
            = vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfDest;
        vlSelf->SimTop__DOT__core__DOT__casez_tmp_11 
            = vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_data_imm;
        vlSelf->SimTop__DOT__core__DOT__casez_tmp_7 
            = vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcA;
        vlSelf->SimTop__DOT__core__DOT__casez_tmp_8 
            = vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcB;
    }
    vlSelf->SimTop__DOT___bridge_2_io_out_w_bits_last 
        = ((3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value)) 
           & (1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)));
    __Vtableidx1 = (((IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_exceptionVec_2) 
                     << 0xaU) | (((IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_cf_exceptionVec_2) 
                                  << 9U) | (((IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_cf_exceptionVec_2) 
                                             << 8U) 
                                            | (((IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_cf_exceptionVec_2) 
                                                << 7U) 
                                               | (((IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_cf_exceptionVec_2) 
                                                   << 6U) 
                                                  | (((IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_cf_exceptionVec_2) 
                                                      << 5U) 
                                                     | (((IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_cf_exceptionVec_2) 
                                                         << 4U) 
                                                        | (((IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_cf_exceptionVec_2) 
                                                            << 3U) 
                                                           | (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail)))))))));
    vlSelf->SimTop__DOT__core__DOT__casez_tmp_2 = VSimTop__ConstPool__TABLE_h200ddeb4_0
        [__Vtableidx1];
    __Vtableidx2 = (((IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_srcAType) 
                     << 0xaU) | (((IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_srcAType) 
                                  << 9U) | (((IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_srcAType) 
                                             << 8U) 
                                            | (((IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_srcAType) 
                                                << 7U) 
                                               | (((IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_srcAType) 
                                                   << 6U) 
                                                  | (((IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_srcAType) 
                                                      << 5U) 
                                                     | (((IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_srcAType) 
                                                         << 4U) 
                                                        | (((IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_srcAType) 
                                                            << 3U) 
                                                           | (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail)))))))));
    vlSelf->SimTop__DOT__core__DOT__casez_tmp_3 = VSimTop__ConstPool__TABLE_h200ddeb4_0
        [__Vtableidx2];
    __Vtableidx3 = (((IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_srcBType) 
                     << 0xaU) | (((IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_srcBType) 
                                  << 9U) | (((IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_srcBType) 
                                             << 8U) 
                                            | (((IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_srcBType) 
                                                << 7U) 
                                               | (((IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_srcBType) 
                                                   << 6U) 
                                                  | (((IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_srcBType) 
                                                      << 5U) 
                                                     | (((IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_srcBType) 
                                                         << 4U) 
                                                        | (((IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_srcBType) 
                                                            << 3U) 
                                                           | (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail)))))))));
    vlSelf->SimTop__DOT__core__DOT__casez_tmp_4 = VSimTop__ConstPool__TABLE_h200ddeb4_0
        [__Vtableidx3];
    __Vtableidx4 = (((IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfWen) 
                     << 0xaU) | (((IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_rfWen) 
                                  << 9U) | (((IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_rfWen) 
                                             << 8U) 
                                            | (((IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_rfWen) 
                                                << 7U) 
                                               | (((IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_rfWen) 
                                                   << 6U) 
                                                  | (((IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_rfWen) 
                                                      << 5U) 
                                                     | (((IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_rfWen) 
                                                         << 4U) 
                                                        | (((IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_rfWen) 
                                                            << 3U) 
                                                           | (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail)))))))));
    vlSelf->SimTop__DOT__core__DOT__casez_tmp_9 = VSimTop__ConstPool__TABLE_h200ddeb4_0
        [__Vtableidx4];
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
    SimTop__DOT___bridge_1_io_out_aw_bits_addr = ((1U 
                                                   == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state))
                                                   ? 
                                                  (0xfffffff8U 
                                                   & vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr)
                                                   : 
                                                  (((((1U 
                                                       & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                                       ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_0_tag
                                                       : 0U) 
                                                     | (((2U 
                                                          & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                                          ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_1_tag
                                                          : 0U) 
                                                        | (((4U 
                                                             & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                                             ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_2_tag
                                                             : 0U) 
                                                           | ((8U 
                                                               & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                                               ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_3_tag
                                                               : 0U)))) 
                                                    << 9U) 
                                                   | (0x1e0U 
                                                      & vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr)));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____VdfgTmp_ha05fe7d2__0[0U] 
        = (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA);
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____VdfgTmp_ha05fe7d2__0[1U] 
        = (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                   >> 0x20U));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____VdfgTmp_ha05fe7d2__0[2U] 
        = (1U & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                         >> 0x3fU)));
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___T_2 
        = ((~ ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__reqLatch_fuCtrl) 
               >> 3U)) & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__reqLatch_valid));
    SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__wen 
        = (((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__reqLatch_actualTaken) 
            & (3U != (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cnt))) 
           | ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__reqLatch_actualTaken)) 
              & (0U != (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cnt))));
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___cpht_ext_R2_data 
        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cpht_ext__DOT__Memory
        [(0x1ffU & (IData)((vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__reqLatch_pc 
                            >> 2U)))];
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hb4464a68__0 
        = ((1U == (0x1fU & (IData)((vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                    >> 7U)))) | (5U 
                                                 == 
                                                 (0x1fU 
                                                  & (IData)(
                                                            (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                             >> 7U)))));
    vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_data_arlen_last 
        = ((IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_data_arlen) 
           == (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_rcur));
    vlSelf->SimTop__DOT__core__DOT___backend_io_in_0_valid_T 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferHead) 
           != (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__shsrcA 
        = ((0x2dU == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
            ? (((QData)((IData)((- (IData)((1U & (IData)(
                                                         (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                                                          >> 0x1fU))))))) 
                << 0x20U) | (QData)((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA)))
            : ((0x25U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                ? (QData)((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA))
                : vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__shamt 
        = (0x3fU & ((0x20U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                     ? (0x1fU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB))
                     : (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT__isDivSign 
        = (IData)((4U == (5U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT____VdfgTmp_h9b851110__0 
        = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_exceptionVec_15;
    vlSelf->SimTop__DOT___bridge_2_io_out_w_bits_data 
        = (((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask))
             ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataWay_0_data
             : 0ULL) | (((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask))
                          ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataWay_1_data
                          : 0ULL) | (((4U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask))
                                       ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataWay_2_data
                                       : 0ULL) | ((8U 
                                                   & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask))
                                                   ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataWay_3_data
                                                   : 0ULL))));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__mmio 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_mmio) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid_1));
    if (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT___GEN) {
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___array_0_ext_R0_data[0U] 
            = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory
            [vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT___GEN_0][0U];
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___array_0_ext_R0_data[1U] 
            = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory
            [vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT___GEN_0][1U];
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___array_0_ext_R0_data[2U] 
            = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory
            [vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT___GEN_0][2U];
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___array_0_ext_R0_data[3U] 
            = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory
            [vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT___GEN_0][3U];
    } else {
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___array_0_ext_R0_data[0U] = 0U;
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___array_0_ext_R0_data[1U] = 0U;
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___array_0_ext_R0_data[2U] = 0U;
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___array_0_ext_R0_data[3U] = 0U;
    }
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataRead 
        = (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_isForwardData) 
            & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_forwardData_waymask) 
               == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask)))
            ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_forwardData_data_data
            : (((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask))
                 ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_datas_0_data
                 : 0ULL) | (((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask))
                              ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_datas_1_data
                              : 0ULL) | (((4U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask))
                                           ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_datas_2_data
                                           : 0ULL) 
                                         | ((8U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask))
                                             ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_datas_3_data
                                             : 0ULL)))));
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
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____VdfgTmp_h3e9ad4b0__0 
        = ((8U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
           & (2U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state2)));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT___wbu_io_wb_rfWen 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid_1) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_rfWen));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__mmio 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_mmio) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid_1));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__miss 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_hit)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid_1));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__miss 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_hit)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid_1));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT___GEN 
        = (((1U == (7U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__addrLatch)))
             ? (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__rdataLatch 
                        >> 8U)) : 0U) | (((2U == (7U 
                                                  & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__addrLatch)))
                                           ? (IData)(
                                                     (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__rdataLatch 
                                                      >> 0x10U))
                                           : 0U) | 
                                         (((3U == (7U 
                                                   & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__addrLatch)))
                                            ? (IData)(
                                                      (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__rdataLatch 
                                                       >> 0x18U))
                                            : 0U) | 
                                          ((4U == (7U 
                                                   & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__addrLatch)))
                                            ? (IData)(
                                                      (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__rdataLatch 
                                                       >> 0x20U))
                                            : 0U))));
    SimTop__DOT__core__DOT__backend__DOT__isu__DOT____VdfgTmp_haffb9743__0 
        = (1U & (~ ((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuType)) 
                    & (1U != (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuType)))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__forwardRfWen 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_rfWen) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__xorRes 
        = (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
           ^ vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB);
    __VdfgTmp_hf569bd27__0 = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory
        [vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT___GEN_0];
    __VdfgTmp_hfccc782a__0 = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory
        [vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT___GEN_0];
    __VdfgTmp_h88d05141__0 = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory
        [vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT___GEN_0];
    __VdfgTmp_h31171448__0 = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory
        [vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT___GEN_0];
    __VdfgTmp_hbcfe3547__0 = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory
        [vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT___GEN_0];
    __VdfgTmp_hfc93f2e6__0 = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory
        [vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT___GEN_0];
    __VdfgTmp_hfad992ff__0 = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory
        [vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT___GEN_0];
    __VdfgTmp_h2cf7bf34__0 = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory
        [vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT___GEN_0];
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h4bf9a0ff__0 
        = ((0U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
           | ((8U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
              & (2U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state2))));
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_allow_out 
        = ((~ (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_b_queue_valid)) 
           & (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_valid));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_bits_commits_3 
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
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h6950318e__0 
        = ((0x73U == (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr)) 
           | (0x100073U == (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr)));
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_3 
        = ((0x37U == (0x7fU & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr))) 
           | (0x17U == (0x7fU & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr))));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hit 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_hit) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid_1));
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___meta_T_24 
        = (((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask))
             ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_0_tag
             : 0U) | (((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask))
                        ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_1_tag
                        : 0U) | (((4U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask))
                                   ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_2_tag
                                   : 0U) | ((8U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask))
                                             ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_3_tag
                                             : 0U))));
    vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_ready_T_1 
        = (1U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid)) 
                 | (((7U & ((IData)(1U) + (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferHead))) 
                     != (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail)) 
                    & ((7U & ((IData)(2U) + (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferHead))) 
                       != (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail)))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_60_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x3cU)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x3cU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_61_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x3dU)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x3dU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_62_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x3eU)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x3eU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_61_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x3dU)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x3dU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_62_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x3eU)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x3eU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_63_io_CP 
        = (IData)(((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                    | vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm) 
                   >> 0x3fU));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_19__DOT___io_CP4_T 
        = (IData)((0x300000000000000ULL == (0x300000000000000ULL 
                                            & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc)));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA 
        = (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
           + vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA);
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_18__DOT___io_CP4_T 
        = (IData)((0x30000000000000ULL == (0x30000000000000ULL 
                                           & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc)));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_60_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x3cU)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x3cU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_17__DOT___io_CP4_T 
        = (IData)((0x3000000000000ULL == (0x3000000000000ULL 
                                          & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc)));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_57_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x39U)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x39U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_58_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x3aU)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x3aU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_59_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x3bU)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x3bU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_15__DOT___io_CP4_T 
        = (IData)((0x300000000000ULL == (0x300000000000ULL 
                                         & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc)));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_56_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x38U)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x38U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_14__DOT___io_CP4_T 
        = (IData)((0x30000000000ULL == (0x30000000000ULL 
                                        & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc)));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_13__DOT___io_CP4_T 
        = (IData)((0x3000000000ULL == (0x3000000000ULL 
                                       & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc)));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_56_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x38U)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x38U))));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT____Vcellinp__s3__io_flush 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid_1) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_redirect_valid));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_53_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x35U)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x35U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_54_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x36U)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x36U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_55_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x37U)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x37U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_58_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x3aU)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x3aU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_12__DOT___io_CP4_T 
        = (IData)((0x300000000ULL == (0x300000000ULL 
                                      & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc)));
    SimTop__DOT__arbiter__DOT____VdfgTmp_h8b98c332__0 
        = ((~ (IData)((3U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__read_state)))) 
           & (2U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__read_state)));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_52_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x34U)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x34U))));
    vlSelf->SimTop__DOT___core_io_imem_req_valid = 
        ((1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
         | ((3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
            & (2U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state2))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_10__DOT___io_CP4_T 
        = (IData)((0x30000000ULL == (0x30000000ULL 
                                     & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc)));
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN 
        = ((0x380U & ((IData)((vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                               >> 0xcU)) << 7U)) | 
           (0x7fU & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr)));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___meta_T_10 
        = (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask) 
            & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_0_dirty)) 
           | ((((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask) 
                >> 1U) & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_1_dirty)) 
              | ((((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask) 
                   >> 2U) & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_2_dirty)) 
                 | (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask) 
                     >> 3U) & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_3_dirty)))));
    SimTop__DOT__arbiter__DOT____VdfgTmp_h0dc8e83f__0 
        = ((~ (IData)((3U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__read_state)))) 
           & (2U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__read_state)));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_52_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x34U)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x34U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_49_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x31U)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x31U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_50_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x32U)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x32U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_51_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x33U)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x33U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_57_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x39U)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x39U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_9__DOT___io_CP4_T 
        = (IData)((0x3000000ULL == (0x3000000ULL & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc)));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_59_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x3bU)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x3bU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_8__DOT___io_CP4_T 
        = (IData)((0x300000ULL == (0x300000ULL & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc)));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_48_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x30U)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x30U))));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hit 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_hit) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid_1));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_7__DOT___io_CP4_T 
        = (IData)((0x30000ULL == (0x30000ULL & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc)));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_48_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x30U)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x30U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_45_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x2dU)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x2dU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_46_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x2eU)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x2eU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_47_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x2fU)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x2fU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_54_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x36U)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x36U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_5__DOT___io_CP4_T 
        = (IData)((0x3000ULL == (0x3000ULL & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc)));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_4__DOT___io_CP4_T 
        = (IData)((0x300ULL == (0x300ULL & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc)));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_44_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x2cU)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x2cU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_3__DOT___io_CP4_T 
        = (IData)((0x30ULL == (0x30ULL & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc)));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_53_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x35U)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x35U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_2_io_CG4 
        = (IData)((0xcULL == (0xcULL & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc)));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_41_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x29U)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x29U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_42_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x2aU)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x2aU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_43_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x2bU)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x2bU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_40_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x28U)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x28U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_37_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x25U)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x25U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_38_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x26U)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x26U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_39_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x27U)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x27U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_50_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x32U)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x32U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_55_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x37U)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x37U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_36_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x24U)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x24U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_49_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x31U)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x31U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_33_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x21U)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x21U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_34_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x22U)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x22U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_35_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x23U)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x23U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_32_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x20U)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x20U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_32_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x20U)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x20U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_29_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x1dU)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x1dU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_30_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x1eU)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x1eU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_31_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x1fU)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x1fU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_28_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x1cU)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x1cU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_51_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x33U)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x33U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_25_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x19U)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x19U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_26_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x1aU)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x1aU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_27_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x1bU)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x1bU))));
    vlSelf->SimTop__DOT___core_io_dmem_req_valid = 
        ((1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
         | ((3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
            & (2U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state2))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_24_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x18U)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x18U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_21_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x15U)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x15U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_22_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x16U)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x16U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_23_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x17U)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x17U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_40_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x28U)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x28U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_20_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x14U)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x14U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_17_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x11U)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x11U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_18_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x12U)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x12U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_19_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x13U)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x13U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_16_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x10U)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x10U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_13_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0xdU)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                               >> 0xdU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_14_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0xeU)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                               >> 0xeU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_15_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0xfU)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                               >> 0xfU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_16_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x10U)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x10U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_36_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x24U)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x24U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_12_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0xcU)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                               >> 0xcU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_12_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0xcU)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                               >> 0xcU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_9_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 9U)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                             >> 9U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_10_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0xaU)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                               >> 0xaU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_11_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0xbU)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                               >> 0xbU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_44_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x2cU)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x2cU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_8_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 8U)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                             >> 8U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_8_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 8U)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                             >> 8U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_5_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 5U)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                             >> 5U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_6_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 6U)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                             >> 6U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_7_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 7U)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                             >> 7U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_34_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x22U)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x22U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_42_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x2aU)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x2aU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_4_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 4U)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                             >> 4U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_1_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 1U)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                             >> 1U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_2_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 2U)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                             >> 2U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_3_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 3U)) & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                             >> 3U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_2_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 2U)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                             >> 2U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_3_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 3U)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                             >> 3U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_4_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 4U)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                             >> 4U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_33_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x21U)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x21U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_41_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x29U)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x29U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_io_CG 
        = (1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc) 
                 & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm)));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_1_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 1U)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                             >> 1U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_46_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x2eU)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x2eU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_45_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x2dU)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x2dU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_38_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x26U)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x26U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_24_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x18U)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x18U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_37_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x25U)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x25U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_43_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x2bU)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x2bU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_20_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x14U)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x14U))));
    vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_chosen 
        = ((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value))
            ? (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockIdx)
            : (5U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_47_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x2fU)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x2fU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_35_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x23U)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x23U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_18_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x12U)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x12U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_17_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x11U)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x11U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_39_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x27U)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x27U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_14_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0xeU)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                               >> 0xeU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_13_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0xdU)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                               >> 0xdU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_28_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x1cU)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x1cU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_10_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0xaU)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                               >> 0xaU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_26_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x1aU)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x1aU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_9_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 9U)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                             >> 9U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_25_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x19U)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x19U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_6_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 6U)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                             >> 6U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_5_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 5U)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                             >> 5U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_22_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x16U)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x16U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_21_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x15U)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x15U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_30_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x1eU)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x1eU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_19_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x13U)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x13U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_29_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x1dU)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x1dU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_27_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x1bU)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x1bU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_15_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0xfU)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                               >> 0xfU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_11_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0xbU)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                               >> 0xbU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_23_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x17U)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x17U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_31_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 0x1fU)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                                >> 0x1fU))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_7_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                          >> 7U)) | (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                             >> 7U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
        = (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB 
           ^ (- (QData)((IData)((1U & (~ ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl) 
                                          >> 6U)))))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_0[0U] 
        = (((0U != (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
             ? 0U : (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA)) 
           | (((1U == (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                ? SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____VdfgTmp_ha05fe7d2__0[0U]
                : 0U) | (((2U == (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                           ? SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____VdfgTmp_ha05fe7d2__0[0U]
                           : 0U) | ((3U == (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                                     ? (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA)
                                     : 0U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_0[1U] 
        = (((0U != (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
             ? 0U : (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                             >> 0x20U))) | (((1U == 
                                              (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                                              ? SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____VdfgTmp_ha05fe7d2__0[1U]
                                              : 0U) 
                                            | (((2U 
                                                 == 
                                                 (3U 
                                                  & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                                                 ? 
                                                SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____VdfgTmp_ha05fe7d2__0[1U]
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
             ? SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____VdfgTmp_ha05fe7d2__0[2U]
             : 0U) | ((2U == (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                       ? SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____VdfgTmp_ha05fe7d2__0[2U]
                       : 0U));
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___GEN_0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___T_2) 
           & ((~ ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___cpht_ext_R2_data) 
                  >> 1U)) & (IData)(SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__wen)));
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___GEN 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___T_2) 
           & (((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___cpht_ext_R2_data) 
               >> 1U) & (IData)(SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__wen)));
    vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_pop = 
        ((IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_valid) 
         & (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_data_arlen_last));
    if (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__rdata_REG) {
        SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___rdata_T_2_0[0U] 
            = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___array_0_ext_R0_data[0U];
        SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___rdata_T_2_0[1U] 
            = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___array_0_ext_R0_data[1U];
        SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___rdata_T_2_0[2U] 
            = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___array_0_ext_R0_data[2U];
        SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___rdata_T_2_0[3U] 
            = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___array_0_ext_R0_data[3U];
    } else {
        SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___rdata_T_2_0[0U] 
            = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__rdata_r_0[0U];
        SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___rdata_T_2_0[1U] 
            = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__rdata_r_0[1U];
        SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___rdata_T_2_0[2U] 
            = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__rdata_r_0[2U];
        SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___rdata_T_2_0[3U] 
            = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__rdata_r_0[3U];
    }
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT___GEN_0 
        = (0xffffffU & (SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT___GEN 
                        | ((5U == (7U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__addrLatch)))
                            ? (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__rdataLatch 
                                       >> 0x28U)) : 0U)));
    SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcADependEX 
        = ((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__casez_tmp_7)) 
           & (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_rfDest) 
               == (IData)(vlSelf->SimTop__DOT__core__DOT__casez_tmp_7)) 
              & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__forwardRfWen)));
    SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBDependEX 
        = ((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__casez_tmp_8)) 
           & (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_rfDest) 
               == (IData)(vlSelf->SimTop__DOT__core__DOT__casez_tmp_8)) 
              & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__forwardRfWen)));
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT___GEN) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_tag 
            = (0x7fffffU & (__VdfgTmp_hf569bd27__0 
                            >> 2U));
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_tag 
            = (0x7fffffU & (__VdfgTmp_hfccc782a__0 
                            >> 2U));
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_tag 
            = (0x7fffffU & (__VdfgTmp_h88d05141__0 
                            >> 2U));
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_tag 
            = (0x7fffffU & (__VdfgTmp_h31171448__0 
                            >> 2U));
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_valid 
            = (1U & (__VdfgTmp_hf569bd27__0 >> 1U));
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_valid 
            = (1U & (__VdfgTmp_hfccc782a__0 >> 1U));
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_valid 
            = (1U & (__VdfgTmp_h88d05141__0 >> 1U));
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_valid 
            = (1U & (__VdfgTmp_h31171448__0 >> 1U));
    } else {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_tag = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_tag = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_tag = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_tag = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_valid = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_valid = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_valid = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_valid = 0U;
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT___GEN) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_dirty 
            = (1U & __VdfgTmp_hbcfe3547__0);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_tag 
            = (0x7fffffU & (__VdfgTmp_hbcfe3547__0 
                            >> 2U));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_tag 
            = (0x7fffffU & (__VdfgTmp_hfc93f2e6__0 
                            >> 2U));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_tag 
            = (0x7fffffU & (__VdfgTmp_hfad992ff__0 
                            >> 2U));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_tag 
            = (0x7fffffU & (__VdfgTmp_h2cf7bf34__0 
                            >> 2U));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_valid 
            = (1U & (__VdfgTmp_hbcfe3547__0 >> 1U));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_dirty 
            = (1U & __VdfgTmp_hfc93f2e6__0);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_valid 
            = (1U & (__VdfgTmp_hfc93f2e6__0 >> 1U));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_dirty 
            = (1U & __VdfgTmp_hfad992ff__0);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_valid 
            = (1U & (__VdfgTmp_hfad992ff__0 >> 1U));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_dirty 
            = (1U & __VdfgTmp_h2cf7bf34__0);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_valid 
            = (1U & (__VdfgTmp_h2cf7bf34__0 >> 1U));
    } else {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_dirty = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_tag = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_tag = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_tag = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_tag = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_valid = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_dirty = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_valid = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_dirty = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_valid = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_dirty = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_valid = 0U;
    }
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_en = ((IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_wvalid) 
                                                  & ((~ (IData)(vlSelf->reset)) 
                                                     & (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_allow_out)));
    SimTop__DOT___bridge_m_wready = (1U & ((~ (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_wvalid)) 
                                           | (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_allow_out)));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___wdata_T_22 
        = (((1U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
             ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA
             : 0ULL) | (((2U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                          ? (vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_bits_commits_3 
                             | vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA)
                          : 0ULL) | (((3U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                                       ? ((~ vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA) 
                                          & vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_bits_commits_3)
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
                                                      (vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_bits_commits_3 
                                                       | (QData)((IData)(
                                                                         (0x1fU 
                                                                          & (IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_instr 
                                                                                >> 0xfU))))))
                                                       : 0ULL) 
                                                     | ((7U 
                                                         == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                                                         ? 
                                                        (vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_bits_commits_3 
                                                         & (0xffffffffffffffe0ULL 
                                                            | (QData)((IData)(
                                                                              (0x1fU 
                                                                               & (~ (IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_instr 
                                                                                >> 0xfU))))))))
                                                         : 0ULL))))));
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_he8138d0e__0 
        = ((IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h6950318e__0) 
           | (0x30200073U == (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr)));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hitReadBurst 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hit) 
           & (1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_len)));
    SimTop__DOT___bridge_2_io_out_aw_bits_addr = ((1U 
                                                   == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))
                                                   ? 
                                                  (0xfffffff8U 
                                                   & vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr)
                                                   : 
                                                  ((SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___meta_T_24 
                                                    << 9U) 
                                                   | (0x1e0U 
                                                      & vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr)));
    vlSelf->SimTop__DOT__core__DOT__wen = ((IData)(vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_ready_T_1) 
                                           & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid));
    SimTop__DOT__core__DOT__frontend__DOT___idu_io_in_0_ready 
        = (1U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid)) 
                 | ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid) 
                    & (IData)(vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_ready_T_1))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_19_io_CP4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_19__DOT___io_CP4_T) 
           & (IData)((0xc00000000000000ULL == (0xc00000000000000ULL 
                                               & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT____VdfgTmp_hf1adea95__0 
        = (1U & (~ ((~ (IData)((0U != (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))))) 
                    | (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA)) 
                        & (1U == (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))) 
                       | (((2U == (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))) 
                           & (0U == (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA)))) 
                          | ((3U == (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))) 
                             & (0U == (7U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA)))))))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_18_io_CP4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_18__DOT___io_CP4_T) 
           & (IData)((0xc0000000000000ULL == (0xc0000000000000ULL 
                                              & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_17_io_CP4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_17__DOT___io_CP4_T) 
           & (IData)((0xc000000000000ULL == (0xc000000000000ULL 
                                             & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_14_io_CP4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_14__DOT___io_CP4_T) 
           & (IData)((0xc0000000000ULL == (0xc0000000000ULL 
                                           & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_13_io_CP4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_13__DOT___io_CP4_T) 
           & (IData)((0xc000000000ULL == (0xc000000000ULL 
                                          & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT____Vcellinp__csr__io_instrValid 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT____Vcellinp__s3__io_flush)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_12_io_CP4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_12__DOT___io_CP4_T) 
           & (IData)((0xc00000000ULL == (0xc00000000ULL 
                                         & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc))));
    vlSelf->SimTop__DOT___bridge_1_io_out_ar_valid 
        = ((1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
           & (IData)(vlSelf->SimTop__DOT___core_io_imem_req_valid));
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h909cd0cd__0 
        = ((0x63U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
           | ((0xe3U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
              | ((0x263U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                 | ((0x2e3U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                    | ((0x363U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                       | (0x3e3U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)))))));
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hf7d9d40b__0 
        = ((3U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
           | ((0x83U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
              | ((0x103U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                 | ((0x203U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                    | (0x283U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))))));
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h7537d0a5__0 
        = ((0x23U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
           | ((0xa3U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
              | (0x123U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))));
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h4b87b442__0 
        = ((0x303U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
           | (0x183U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)));
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_0 
        = ((0xfc00U & ((IData)((vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                >> 0x1aU)) << 0xaU)) 
           | (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN));
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1 
        = ((0x1fc00U & ((IData)((vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                 >> 0x19U)) << 0xaU)) 
           | (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_19__DOT____VdfgTmp_h85ad7c28__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_56_io_CG) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_57_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_19__DOT___io_CP4_T 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_56_io_CP) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_57_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_9_io_CP4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_9__DOT___io_CP4_T) 
           & (IData)((0xc000000ULL == (0xc000000ULL 
                                       & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_19__DOT___io_CG4_T_5 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_58_io_CP) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_59_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_8_io_CP4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_8__DOT___io_CP4_T) 
           & (IData)((0xc00000ULL == (0xc00000ULL & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc))));
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hit) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h2e99ea12__0 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataRead;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hitReadBurst 
            = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write)) 
               & (1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_len)));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hitWrite 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write;
    } else {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h2e99ea12__0 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__inRdataRegDemand;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hitReadBurst = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hitWrite = 0U;
    }
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_7_io_CP4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_7__DOT___io_CP4_T) 
           & (IData)((0xc0000ULL == (0xc0000ULL & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_4_io_CP4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_4__DOT___io_CP4_T) 
           & (IData)((0xc00ULL == (0xc00ULL & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_3_io_CP4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_3__DOT___io_CP4_T) 
           & (IData)((0xc0ULL == (0xc0ULL & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_18__DOT___io_CP4_T 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_52_io_CP) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_53_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_18__DOT____VdfgTmp_h85ad7c28__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_52_io_CG) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_53_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_3_io_CO_0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_2_io_CG4) 
           & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                      >> 4U)));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_18__DOT___io_CG4_T_5 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_54_io_CP) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_55_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_17__DOT____VdfgTmp_h85ad7c28__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_48_io_CG) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_49_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_17__DOT___io_CP4_T 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_48_io_CP) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_49_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_17__DOT___io_CG4_T_5 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_50_io_CP) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_51_io_CP));
    SimTop__DOT___bridge_2_io_out_w_valid = ((1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
                                             & ((~ (IData)(vlSelf->SimTop__DOT__bridge_2__DOT__wAck)) 
                                                & (IData)(vlSelf->SimTop__DOT___core_io_dmem_req_valid)));
    vlSelf->SimTop__DOT___bridge_2_io_out_aw_valid 
        = ((1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
           & ((~ (IData)(vlSelf->SimTop__DOT__bridge_2__DOT__awAck)) 
              & (IData)(vlSelf->SimTop__DOT___core_io_dmem_req_valid)));
    vlSelf->SimTop__DOT___bridge_2_io_out_ar_valid 
        = ((1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
           & (IData)(vlSelf->SimTop__DOT___core_io_dmem_req_valid));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_12__DOT____VdfgTmp_h85ad7c28__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_32_io_CG) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_33_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_12__DOT___io_CP4_T 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_32_io_CP) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_33_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_14__DOT____VdfgTmp_h85ad7c28__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_40_io_CG) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_41_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_14__DOT___io_CP4_T 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_40_io_CP) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_41_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_2__DOT____VdfgTmp_h85ad7c28__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_io_CG) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_1_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_15__DOT____VdfgTmp_h85ad7c28__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_44_io_CG) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_45_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_15__DOT___io_CP4_T 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_44_io_CP) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_45_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_13__DOT____VdfgTmp_h85ad7c28__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_36_io_CG) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_37_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_13__DOT___io_CP4_T 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_36_io_CP) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_37_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_14__DOT___io_CG4_T_5 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_42_io_CP) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_43_io_CP));
    if (vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_chosen) {
        vlSelf->SimTop__DOT___bridge_3_io_out_w_bits_data 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_data;
        vlSelf->SimTop__DOT___bridge_3_io_out_w_bits_strb 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_strb;
        SimTop__DOT___bridge_3_io_out_aw_bits_size 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_size;
        vlSelf->SimTop__DOT___core_io_mmio_req_bits_last 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_last;
        SimTop__DOT___bridge_3_io_out_aw_bits_addr 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr;
        vlSelf->SimTop__DOT___bridge_3_io_out_aw_bits_len 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_len;
        SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_valid 
            = (5U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state));
        vlSelf->SimTop__DOT___core_io_mmio_req_bits_write 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write;
    } else {
        vlSelf->SimTop__DOT___bridge_3_io_out_w_bits_data = 0ULL;
        vlSelf->SimTop__DOT___bridge_3_io_out_w_bits_strb = 0U;
        SimTop__DOT___bridge_3_io_out_aw_bits_size 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_size;
        vlSelf->SimTop__DOT___core_io_mmio_req_bits_last 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_last;
        SimTop__DOT___bridge_3_io_out_aw_bits_addr 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr;
        vlSelf->SimTop__DOT___bridge_3_io_out_aw_bits_len 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_len;
        SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_valid 
            = (5U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state));
        vlSelf->SimTop__DOT___core_io_mmio_req_bits_write = 0U;
    }
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_15__DOT___io_CG4_T_5 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_46_io_CP) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_47_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_12__DOT___io_CG4_T_5 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_34_io_CP) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_35_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_7__DOT___io_CP4_T 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_16_io_CP) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_17_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_7__DOT____VdfgTmp_h85ad7c28__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_16_io_CG) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_17_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_13__DOT___io_CG4_T_5 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_38_io_CP) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_39_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_5__DOT____VdfgTmp_h85ad7c28__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_12_io_CG) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_13_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_5__DOT___io_CP4_T 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_12_io_CP) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_13_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_4__DOT___io_CP4_T 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_8_io_CP) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_9_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_4__DOT____VdfgTmp_h85ad7c28__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_8_io_CG) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_9_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_9__DOT____VdfgTmp_h85ad7c28__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_24_io_CG) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_25_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_9__DOT___io_CP4_T 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_24_io_CP) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_25_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_3__DOT____VdfgTmp_h85ad7c28__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_4_io_CG) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_5_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_3__DOT___io_CP4_T 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_4_io_CP) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_5_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_8__DOT____VdfgTmp_h85ad7c28__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_20_io_CG) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_21_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_8__DOT___io_CP4_T 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_20_io_CP) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_21_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_7__DOT___io_CG4_T_5 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_18_io_CP) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_19_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_10__DOT____VdfgTmp_h85ad7c28__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_28_io_CG) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_29_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_10__DOT___io_CP4_T 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_28_io_CP) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_29_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_9__DOT___io_CG4_T_5 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_26_io_CP) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_27_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_5__DOT___io_CG4_T_5 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_14_io_CP) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_15_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_4__DOT___io_CG4_T_5 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_10_io_CP) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_11_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_8__DOT___io_CG4_T_5 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_22_io_CP) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_23_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_10__DOT___io_CG4_T_5 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_30_io_CP) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_31_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_3__DOT___io_CG4_T_5 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_6_io_CP) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_7_io_CP));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_61_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x3dU)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x3dU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_62_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x3eU)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x3eU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_63_io_CG 
        = (IData)(((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                    & SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B) 
                   >> 0x3fU));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_60_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x3cU)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x3cU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_62_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x3eU)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x3eU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_57_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x39U)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x39U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_58_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x3aU)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x3aU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_59_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x3bU)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x3bU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_63_io_CP 
        = (IData)(((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                    | SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B) 
                   >> 0x3fU));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_56_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x38U)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x38U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_60_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x3cU)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x3cU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_61_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x3dU)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x3dU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_53_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x35U)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x35U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_54_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x36U)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x36U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_55_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x37U)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x37U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_56_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x38U)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x38U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_52_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x34U)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x34U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_58_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x3aU)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x3aU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_49_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x31U)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x31U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_50_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x32U)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x32U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_51_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x33U)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x33U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_48_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x30U)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x30U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_57_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x39U)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x39U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_45_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x2dU)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x2dU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_46_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x2eU)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x2eU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_47_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x2fU)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x2fU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_59_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x3bU)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x3bU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_48_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x30U)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x30U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_52_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x34U)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x34U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_44_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x2cU)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x2cU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_41_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x29U)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x29U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_42_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x2aU)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x2aU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_43_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x2bU)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x2bU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_40_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x28U)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x28U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_54_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x36U)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x36U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_37_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x25U)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x25U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_38_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x26U)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x26U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_39_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x27U)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x27U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_50_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x32U)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x32U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_36_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x24U)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x24U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_53_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x35U)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x35U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_33_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x21U)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x21U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_34_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x22U)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x22U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_35_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x23U)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x23U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_49_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x31U)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x31U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_32_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x20U)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x20U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_29_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x1dU)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x1dU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_30_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x1eU)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x1eU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_31_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x1fU)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x1fU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_32_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x20U)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x20U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_55_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x37U)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x37U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_28_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x1cU)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x1cU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_25_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x19U)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x19U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_26_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x1aU)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x1aU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_27_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x1bU)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x1bU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_24_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x18U)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x18U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_51_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x33U)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x33U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_21_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x15U)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x15U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_22_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x16U)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x16U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_23_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x17U)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x17U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_40_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x28U)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x28U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_20_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x14U)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x14U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_17_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x11U)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x11U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_18_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x12U)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x12U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_19_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x13U)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x13U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_16_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x10U)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x10U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_13_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0xdU)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                               >> 0xdU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_14_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0xeU)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                               >> 0xeU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_15_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0xfU)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                               >> 0xfU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_36_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x24U)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x24U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_12_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0xcU)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                               >> 0xcU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_9_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 9U)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                             >> 9U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_10_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0xaU)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                               >> 0xaU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_11_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0xbU)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                               >> 0xbU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_8_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 8U)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                             >> 8U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_44_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x2cU)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x2cU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_5_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 5U)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                             >> 5U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_6_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 6U)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                             >> 6U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_7_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 7U)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                             >> 7U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_34_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x22U)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x22U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_4_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 4U)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                             >> 4U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_42_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x2aU)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x2aU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_1_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 1U)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                             >> 1U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_2_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 2U)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                             >> 2U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_3_io_CG 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 3U)) & (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                             >> 3U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_33_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x21U)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x21U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_io_CG 
        = (1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA) 
                 & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B)));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_41_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x29U)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x29U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_io_CP 
        = (1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA) 
                 | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B)));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_16_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x10U)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x10U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_46_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x2eU)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x2eU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_38_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x26U)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x26U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_45_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x2dU)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x2dU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_37_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x25U)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x25U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_43_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x2bU)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x2bU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_47_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x2fU)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x2fU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_35_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x23U)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x23U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_24_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x18U)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x18U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_39_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x27U)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x27U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_20_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x14U)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x14U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_8_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 8U)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                             >> 8U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_18_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x12U)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x12U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_17_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x11U)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x11U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_4_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 4U)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                             >> 4U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_28_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x1cU)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x1cU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_2_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 2U)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                             >> 2U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_26_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x1aU)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x1aU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_1_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 1U)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                             >> 1U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_25_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x19U)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x19U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_22_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x16U)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x16U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_21_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x15U)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x15U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_30_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x1eU)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x1eU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_12_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0xcU)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                               >> 0xcU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_19_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x13U)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x13U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_29_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x1dU)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x1dU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_10_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0xaU)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                               >> 0xaU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_9_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 9U)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                             >> 9U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_27_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x1bU)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x1bU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_6_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 6U)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                             >> 6U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_5_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 5U)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                             >> 5U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_23_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x17U)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x17U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_31_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0x1fU)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                                >> 0x1fU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_3_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 3U)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                             >> 3U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_14_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0xeU)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                               >> 0xeU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_13_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0xdU)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                               >> 0xdU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_11_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0xbU)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                               >> 0xbU))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_7_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 7U)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                             >> 7U))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_15_io_CP 
        = (1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                          >> 0xfU)) | (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____Vcellinp__AdderGen__io_B 
                                               >> 0xfU))));
    __Vtemp_hb5e4e6b8__0[0U] = SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_0[0U];
    __Vtemp_hb5e4e6b8__0[1U] = SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_0[1U];
    __Vtemp_hb5e4e6b8__0[2U] = (((- (IData)((1U & SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_0[2U]))) 
                                 << 1U) | SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_0[2U]);
    __Vtemp_hb5e4e6b8__0[3U] = (((- (IData)((1U & SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_0[2U]))) 
                                 >> 0x1fU) | ((- (IData)(
                                                         (1U 
                                                          & SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_0[2U]))) 
                                              << 1U));
    __Vtemp_hb5e4e6b8__0[4U] = (((- (IData)((1U & SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_0[2U]))) 
                                 >> 0x1fU) | (2U & 
                                              ((- (IData)(
                                                          (1U 
                                                           & SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_0[2U]))) 
                                               << 1U)));
    __Vtemp_hd6bc4b77__0[0U] = SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_1[0U];
    __Vtemp_hd6bc4b77__0[1U] = SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_1[1U];
    __Vtemp_hd6bc4b77__0[2U] = (((- (IData)((1U & SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_1[2U]))) 
                                 << 1U) | SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_1[2U]);
    __Vtemp_hd6bc4b77__0[3U] = (((- (IData)((1U & SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_1[2U]))) 
                                 >> 0x1fU) | ((- (IData)(
                                                         (1U 
                                                          & SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_1[2U]))) 
                                              << 1U));
    __Vtemp_hd6bc4b77__0[4U] = (((- (IData)((1U & SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_1[2U]))) 
                                 >> 0x1fU) | (2U & 
                                              ((- (IData)(
                                                          (1U 
                                                           & SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_1[2U]))) 
                                               << 1U)));
    VL_MUL_W(5, __Vtemp_hc0272a48__0, __Vtemp_hb5e4e6b8__0, __Vtemp_hd6bc4b77__0);
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT___mul_io_out_bits[0U] 
        = __Vtemp_hc0272a48__0[0U];
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT___mul_io_out_bits[1U] 
        = __Vtemp_hc0272a48__0[1U];
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT___mul_io_out_bits[2U] 
        = __Vtemp_hc0272a48__0[2U];
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT___mul_io_out_bits[3U] 
        = __Vtemp_hc0272a48__0[3U];
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT___mul_io_out_bits[4U] 
        = (3U & __Vtemp_hc0272a48__0[4U]);
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT____Vcellinp__ghr_ext__W0_data 
        = ((((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___GEN)
              ? (0x1fU & vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ghr_ext__DOT__Memory
                 [0U]) : 0U) << 1U) | (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__reqLatch_actualTaken));
    vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_queue_pop 
        = ((IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_queue_valid) 
           & (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_pop));
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___bpu_io_out_target 
        = ((3U == (3U & SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___rdata_T_2_0[2U]))
            ? vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__rasTarget
            : (((QData)((IData)(SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___rdata_T_2_0[1U])) 
                << 0x20U) | (QData)((IData)(SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___rdata_T_2_0[0U]))));
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___bpu_io_out_valid 
        = (((0x1fffffffffffffULL & (((QData)((IData)(
                                                     SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___rdata_T_2_0[3U])) 
                                     << 0x1eU) | ((QData)((IData)(
                                                                  SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___rdata_T_2_0[2U])) 
                                                  >> 2U))) 
            == (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__pcLatch 
                >> 0xbU)) & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__flush)) 
                             & ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btbHit_REG) 
                                & ((0U != (3U & SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___rdata_T_2_0[2U])) 
                                   | ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cphtGlobal)
                                       ? (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__gphtsTaken)
                                       : (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__lphtsTaken))))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT___GEN_1 
        = (0xffffU & (SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT___GEN_0 
                      | ((6U == (7U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__addrLatch)))
                          ? (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__rdataLatch 
                                     >> 0x30U)) : 0U)));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__setIdx 
        = (0xfU & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetState)
                    ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet)
                    : (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                       >> 5U)));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcAForwardNextCycle 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__isu__DOT____VdfgTmp_haffb9743__0) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcADependEX));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcAForward 
        = ((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__casez_tmp_7)) 
           & (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_rfDest) 
               == (IData)(vlSelf->SimTop__DOT__core__DOT__casez_tmp_7)) 
              & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT___wbu_io_wb_rfWen) 
                 & ((IData)(SimTop__DOT__core__DOT__backend__DOT__isu__DOT____VdfgTmp_haffb9743__0) 
                    | (~ (IData)(SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcADependEX))))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBForwardNextCycle 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__isu__DOT____VdfgTmp_haffb9743__0) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBDependEX));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBForward 
        = ((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__casez_tmp_8)) 
           & (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_rfDest) 
               == (IData)(vlSelf->SimTop__DOT__core__DOT__casez_tmp_8)) 
              & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT___wbu_io_wb_rfWen) 
                 & ((IData)(SimTop__DOT__core__DOT__backend__DOT__isu__DOT____VdfgTmp_haffb9743__0) 
                    | (~ (IData)(SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBDependEX))))));
    vlSelf->ram_wen = ((IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_wstrb) 
                       & (- (IData)((IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_en))));
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_pop = 
        ((IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_en) 
         & (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_wlast));
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hb9814aef__0 
        = ((IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_he8138d0e__0) 
           | ((0x10500073U == (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr)) 
              | ((0xf3U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                 | ((0x173U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                    | ((0x1f3U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                       | ((0x2f3U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                          | (0x373U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))))))));
    vlSelf->SimTop__DOT__core__DOT___frontend_io_imem_resp_ready 
        = ((IData)(SimTop__DOT__core__DOT__frontend__DOT___idu_io_in_0_ready) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT____Vcellinp__s3__io_flush));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___alu_io_out_valid 
        = ((0U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuType)) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT____Vcellinp__csr__io_instrValid));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___fuValids_3_T_3 
        = ((3U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuType)) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT____Vcellinp__csr__io_instrValid));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___fuValids_1_T_3 
        = ((1U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuType)) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT____Vcellinp__csr__io_instrValid));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_11__DOT___io_CP4_T 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_12_io_CP4) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_13_io_CP4));
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h63b42b8d__0 
        = ((0x13U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
           | ((0x93U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_0)) 
              | ((0x113U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                 | ((0x193U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                    | ((0x213U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                       | ((0x293U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_0)) 
                          | ((0x4293U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_0)) 
                             | ((0x313U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                                | (0x393U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))))))))));
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_2 
        = ((0x13U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
            ? 0x40U : ((0x93U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_0))
                        ? 1U : ((0x113U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                 ? 2U : ((0x193U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                          ? 3U : ((0x213U 
                                                   == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                   ? 4U
                                                   : 
                                                  ((0x293U 
                                                    == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_0))
                                                    ? 5U
                                                    : 
                                                   ((0x4293U 
                                                     == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_0))
                                                     ? 0xdU
                                                     : 
                                                    ((0x313U 
                                                      == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                      ? 6U
                                                      : 
                                                     ((0x393U 
                                                       == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                       ? 7U
                                                       : 
                                                      ((0x33U 
                                                        == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                        ? 0x40U
                                                        : 
                                                       ((0x8033U 
                                                         == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                         ? 8U
                                                         : 
                                                        ((0xb3U 
                                                          == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                          ? 1U
                                                          : 
                                                         ((0x133U 
                                                           == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                           ? 2U
                                                           : 
                                                          ((0x1b3U 
                                                            == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                            ? 3U
                                                            : 
                                                           ((0x233U 
                                                             == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                             ? 4U
                                                             : 
                                                            ((0x2b3U 
                                                              == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                              ? 5U
                                                              : 
                                                             ((0x333U 
                                                               == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                               ? 6U
                                                               : 
                                                              ((0x3b3U 
                                                                == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                ? 7U
                                                                : 
                                                               ((IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_3)
                                                                 ? 0x40U
                                                                 : 
                                                                ((0x6fU 
                                                                  == 
                                                                  (0x7fU 
                                                                   & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr)))
                                                                  ? 0x58U
                                                                  : 
                                                                 ((0x67U 
                                                                   == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                   ? 0x5aU
                                                                   : 
                                                                  ((0x63U 
                                                                    == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                    ? 0x10U
                                                                    : 
                                                                   ((0xe3U 
                                                                     == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                     ? 0x11U
                                                                     : 
                                                                    ((0x263U 
                                                                      == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                      ? 0x14U
                                                                      : 
                                                                     ((0x2e3U 
                                                                       == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                       ? 0x15U
                                                                       : 
                                                                      ((0x363U 
                                                                        == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                        ? 0x16U
                                                                        : 
                                                                       ((0x3e3U 
                                                                         == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                         ? 0x17U
                                                                         : 
                                                                        ((3U 
                                                                          == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                          ? 0U
                                                                          : 
                                                                         ((0x83U 
                                                                           == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                           ? 1U
                                                                           : 
                                                                          ((0x103U 
                                                                            == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                            ? 2U
                                                                            : 
                                                                           ((0x203U 
                                                                             == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                             ? 4U
                                                                             : 
                                                                            ((0x283U 
                                                                              == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                              ? 5U
                                                                              : 
                                                                             ((0x23U 
                                                                               == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                               ? 8U
                                                                               : 
                                                                              ((0xa3U 
                                                                                == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                                ? 9U
                                                                                : 
                                                                               ((0x123U 
                                                                                == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                                 ? 0xaU
                                                                                 : 
                                                                                ((0x1bU 
                                                                                == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                                 ? 0x60U
                                                                                 : 
                                                                                ((0x9bU 
                                                                                == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                                 ? 0x21U
                                                                                 : 
                                                                                ((0x29bU 
                                                                                == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                                 ? 0x25U
                                                                                 : 
                                                                                ((0x829bU 
                                                                                == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                                 ? 0x2dU
                                                                                 : 
                                                                                ((0x3bU 
                                                                                == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                                 ? 0x60U
                                                                                 : 
                                                                                ((0x803bU 
                                                                                == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                                 ? 0x28U
                                                                                 : 
                                                                                ((0xbbU 
                                                                                == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                                 ? 0x21U
                                                                                 : 
                                                                                ((0x2bbU 
                                                                                == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                                 ? 0x25U
                                                                                 : 
                                                                                ((0x82bbU 
                                                                                == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                                 ? 0x2dU
                                                                                 : 
                                                                                ((0x303U 
                                                                                == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                                 ? 6U
                                                                                 : 
                                                                                ((0x183U 
                                                                                == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                                 ? 3U
                                                                                 : 
                                                                                ((0x1a3U 
                                                                                == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                                 ? 0xbU
                                                                                 : 
                                                                                ((0x6bU 
                                                                                == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                                 ? 0x40U
                                                                                 : 
                                                                                ((0x433U 
                                                                                == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                                 ? 0U
                                                                                 : 
                                                                                ((0x4b3U 
                                                                                == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                                 ? 1U
                                                                                 : 
                                                                                ((0x533U 
                                                                                == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                                 ? 2U
                                                                                 : 
                                                                                ((0x5b3U 
                                                                                == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                                 ? 3U
                                                                                 : 
                                                                                ((0x633U 
                                                                                == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                                 ? 4U
                                                                                 : 
                                                                                ((0x6b3U 
                                                                                == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                                 ? 5U
                                                                                 : 
                                                                                ((0x733U 
                                                                                == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                                 ? 6U
                                                                                 : 
                                                                                ((0x7b3U 
                                                                                == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                                 ? 7U
                                                                                 : 
                                                                                ((0x43bU 
                                                                                == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                                 ? 8U
                                                                                 : 
                                                                                ((0x63bU 
                                                                                == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                                 ? 0xcU
                                                                                 : 
                                                                                ((0x6bbU 
                                                                                == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                                 ? 0xdU
                                                                                 : 
                                                                                ((0x73bU 
                                                                                == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                                 ? 0xeU
                                                                                 : 
                                                                                ((0x7bbU 
                                                                                == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                                 ? 0xfU
                                                                                 : 
                                                                                ((IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_he8138d0e__0)
                                                                                 ? 0U
                                                                                 : 
                                                                                ((0x10500073U 
                                                                                == (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr))
                                                                                 ? 0x40U
                                                                                 : 
                                                                                ((0xf3U 
                                                                                == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                                 ? 1U
                                                                                 : 
                                                                                ((0x173U 
                                                                                == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                                 ? 2U
                                                                                 : 
                                                                                ((0x1f3U 
                                                                                == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                                 ? 3U
                                                                                 : 
                                                                                ((0x2f3U 
                                                                                == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                                 ? 5U
                                                                                 : 
                                                                                ((0x373U 
                                                                                == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                                 ? 6U
                                                                                 : 
                                                                                (7U 
                                                                                & (- (IData)(
                                                                                (0x3f3U 
                                                                                == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))));
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hd44cc6ec__0 
        = ((0x3bU == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
           | ((0x803bU == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
              | ((0xbbU == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                 | ((0x2bbU == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                    | (0x82bbU == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)))));
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_2 
        = ((0x433U == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
           | ((0x4b3U == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
              | ((0x533U == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                 | ((0x5b3U == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                    | ((0x633U == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                       | ((0x6b3U == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                          | ((0x733U == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                             | ((0x7b3U == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                                | ((0x43bU == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                                   | ((0x63bU == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                                      | ((0x6bbU == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                                         | ((0x73bU 
                                             == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                                            | (0x7bbU 
                                               == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)))))))))))));
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h6c2051ce__0 
        = ((0x1bU == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
           | ((0x9bU == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
              | ((0x29bU == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                 | (0x829bU == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1))));
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h816b404f__0 
        = ((0x33U == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
           | ((0x8033U == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
              | ((0xb3U == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                 | ((0x133U == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                    | ((0x1b3U == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                       | ((0x233U == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                          | ((0x2b3U == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                             | ((0x333U == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                                | (0x3b3U == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)))))))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_19_io_CP4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_19__DOT___io_CP4_T) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_19__DOT___io_CG4_T_5));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_in_ready 
        = ((~ ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hitReadBurst) 
               | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__miss))) 
           & (0U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__respToL1Fire 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hitReadBurst) 
           & (2U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state2)));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___respToL1Last_T_5 
        = ((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h4bf9a0ff__0) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hitReadBurst));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__metaHitWriteBus_x5 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___meta_T_10)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hitWrite));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_6__DOT___io_CP4_T 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_7_io_CP4) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_8_io_CP4));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_1_io_CO_2 
        = (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_3_io_CP4) 
            & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_4_io_CP4)) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_2_io_CG4));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_1_io_CO_1 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_2_io_CG4) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_3_io_CP4));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_18_io_CP4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_18__DOT___io_CP4_T) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_18__DOT___io_CG4_T_5));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_18_io_CG4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_55_io_CG) 
           | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_54_io_CG) 
               & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_55_io_CP)) 
              | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_18__DOT___io_CG4_T_5) 
                 & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_53_io_CG) 
                    | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_18__DOT____VdfgTmp_h85ad7c28__0)))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_17_io_CG4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_51_io_CG) 
           | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_50_io_CG) 
               & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_51_io_CP)) 
              | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_17__DOT___io_CG4_T_5) 
                 & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_49_io_CG) 
                    | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_17__DOT____VdfgTmp_h85ad7c28__0)))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_17_io_CP4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_17__DOT___io_CP4_T) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_17__DOT___io_CG4_T_5));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_2_io_CG4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_3_io_CG) 
           | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_2_io_CG) 
               & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_3_io_CP)) 
              | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_2_io_CP) 
                  & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_3_io_CP)) 
                 & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_1_io_CG) 
                    | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_2__DOT____VdfgTmp_h85ad7c28__0)))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_14_io_CG4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_43_io_CG) 
           | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_42_io_CG) 
               & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_43_io_CP)) 
              | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_14__DOT___io_CG4_T_5) 
                 & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_41_io_CG) 
                    | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_14__DOT____VdfgTmp_h85ad7c28__0)))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_14_io_CP4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_14__DOT___io_CP4_T) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_14__DOT___io_CG4_T_5));
    vlSelf->SimTop__DOT___core_io_mmio_req_valid = 
        ((IData)(SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_valid) 
         & (0U == (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__state)));
    vlSelf->SimTop__DOT___bridge_3_io_out_w_bits_last 
        = ((IData)(vlSelf->SimTop__DOT___core_io_mmio_req_bits_last) 
           & (IData)(vlSelf->SimTop__DOT___core_io_mmio_req_bits_write));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_15_io_CP4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_15__DOT___io_CP4_T) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_15__DOT___io_CG4_T_5));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_12_io_CG4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_35_io_CG) 
           | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_34_io_CG) 
               & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_35_io_CP)) 
              | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_12__DOT___io_CG4_T_5) 
                 & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_33_io_CG) 
                    | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_12__DOT____VdfgTmp_h85ad7c28__0)))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_12_io_CP4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_12__DOT___io_CP4_T) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_12__DOT___io_CG4_T_5));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_13_io_CG4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_39_io_CG) 
           | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_38_io_CG) 
               & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_39_io_CP)) 
              | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_13__DOT___io_CG4_T_5) 
                 & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_37_io_CG) 
                    | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_13__DOT____VdfgTmp_h85ad7c28__0)))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_13_io_CP4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_13__DOT___io_CP4_T) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_13__DOT___io_CG4_T_5));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_7_io_CP4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_7__DOT___io_CP4_T) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_7__DOT___io_CG4_T_5));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_7_io_CG4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_19_io_CG) 
           | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_18_io_CG) 
               & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_19_io_CP)) 
              | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_7__DOT___io_CG4_T_5) 
                 & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_17_io_CG) 
                    | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_7__DOT____VdfgTmp_h85ad7c28__0)))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_9_io_CG4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_27_io_CG) 
           | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_26_io_CG) 
               & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_27_io_CP)) 
              | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_9__DOT___io_CG4_T_5) 
                 & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_25_io_CG) 
                    | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_9__DOT____VdfgTmp_h85ad7c28__0)))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_9_io_CP4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_9__DOT___io_CP4_T) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_9__DOT___io_CG4_T_5));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_5_io_CP4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_5__DOT___io_CP4_T) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_5__DOT___io_CG4_T_5));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_4_io_CP4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_4__DOT___io_CP4_T) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_4__DOT___io_CG4_T_5));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_4_io_CG4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_11_io_CG) 
           | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_10_io_CG) 
               & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_11_io_CP)) 
              | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_4__DOT___io_CG4_T_5) 
                 & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_9_io_CG) 
                    | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_4__DOT____VdfgTmp_h85ad7c28__0)))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_8_io_CG4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_23_io_CG) 
           | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_22_io_CG) 
               & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_23_io_CP)) 
              | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_8__DOT___io_CG4_T_5) 
                 & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_21_io_CG) 
                    | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_8__DOT____VdfgTmp_h85ad7c28__0)))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_8_io_CP4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_8__DOT___io_CP4_T) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_8__DOT___io_CG4_T_5));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_10_io_CP4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_10__DOT___io_CP4_T) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_10__DOT___io_CG4_T_5));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_3_io_CG4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_7_io_CG) 
           | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_6_io_CG) 
               & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_7_io_CP)) 
              | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_3__DOT___io_CG4_T_5) 
                 & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_5_io_CG) 
                    | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_3__DOT____VdfgTmp_h85ad7c28__0)))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_3_io_CP4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_3__DOT___io_CP4_T) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_3__DOT___io_CG4_T_5));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_20__DOT___io_CG4_T_5 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_62_io_CP) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_63_io_CP));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_20__DOT____VdfgTmp_h85ad7c28__0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_60_io_CG) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_61_io_CP));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_20__DOT___io_CP4_T 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_60_io_CP) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_61_io_CP));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_19__DOT____VdfgTmp_h85ad7c28__0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_56_io_CG) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_57_io_CP));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_19__DOT___io_CP4_T 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_56_io_CP) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_57_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_19__DOT___io_CG4_T_5 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_58_io_CP) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_59_io_CP));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_18__DOT____VdfgTmp_h85ad7c28__0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_52_io_CG) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_53_io_CP));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_18__DOT___io_CP4_T 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_52_io_CP) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_53_io_CP));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_17__DOT____VdfgTmp_h85ad7c28__0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_48_io_CG) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_49_io_CP));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_17__DOT___io_CP4_T 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_48_io_CP) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_49_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_18__DOT___io_CG4_T_5 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_54_io_CP) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_55_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_17__DOT___io_CG4_T_5 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_50_io_CP) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_51_io_CP));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_12__DOT___io_CP4_T 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_32_io_CP) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_33_io_CP));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_12__DOT____VdfgTmp_h85ad7c28__0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_32_io_CG) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_33_io_CP));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_14__DOT____VdfgTmp_h85ad7c28__0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_40_io_CG) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_41_io_CP));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_14__DOT___io_CP4_T 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_40_io_CP) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_41_io_CP));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_2__DOT____VdfgTmp_he7fdd953__0 
        = ((~ ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl) 
               >> 6U)) & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_io_CP));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_15__DOT____VdfgTmp_h85ad7c28__0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_44_io_CG) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_45_io_CP));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_15__DOT___io_CP4_T 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_44_io_CP) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_45_io_CP));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_13__DOT____VdfgTmp_h85ad7c28__0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_36_io_CG) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_37_io_CP));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_13__DOT___io_CP4_T 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_36_io_CP) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_37_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_14__DOT___io_CG4_T_5 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_42_io_CP) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_43_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_15__DOT___io_CG4_T_5 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_46_io_CP) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_47_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_12__DOT___io_CG4_T_5 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_34_io_CP) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_35_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_13__DOT___io_CG4_T_5 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_38_io_CP) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_39_io_CP));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_7__DOT____VdfgTmp_h85ad7c28__0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_16_io_CG) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_17_io_CP));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_7__DOT___io_CP4_T 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_16_io_CP) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_17_io_CP));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_2__DOT___io_CP4_T 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_io_CP) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_1_io_CP));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_2__DOT____VdfgTmp_h85ad7c28__0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_io_CG) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_1_io_CP));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_9__DOT____VdfgTmp_h85ad7c28__0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_24_io_CG) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_25_io_CP));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_9__DOT___io_CP4_T 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_24_io_CP) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_25_io_CP));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_8__DOT____VdfgTmp_h85ad7c28__0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_20_io_CG) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_21_io_CP));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_8__DOT___io_CP4_T 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_20_io_CP) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_21_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_7__DOT___io_CG4_T_5 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_18_io_CP) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_19_io_CP));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_10__DOT____VdfgTmp_h85ad7c28__0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_28_io_CG) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_29_io_CP));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_10__DOT___io_CP4_T 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_28_io_CP) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_29_io_CP));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_4__DOT____VdfgTmp_h85ad7c28__0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_8_io_CG) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_9_io_CP));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_4__DOT___io_CP4_T 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_8_io_CP) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_9_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_9__DOT___io_CG4_T_5 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_26_io_CP) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_27_io_CP));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_3__DOT____VdfgTmp_h85ad7c28__0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_4_io_CG) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_5_io_CP));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_3__DOT___io_CP4_T 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_4_io_CP) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_5_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_8__DOT___io_CG4_T_5 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_22_io_CP) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_23_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_10__DOT___io_CG4_T_5 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_30_io_CP) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_31_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_2__DOT___io_CG4_T_5 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_2_io_CP) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_3_io_CP));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_5__DOT____VdfgTmp_h85ad7c28__0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_12_io_CG) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_13_io_CP));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_5__DOT___io_CP4_T 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_12_io_CP) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_13_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_4__DOT___io_CG4_T_5 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_10_io_CP) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_11_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_3__DOT___io_CG4_T_5 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_6_io_CP) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_7_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_5__DOT___io_CG4_T_5 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_14_io_CP) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_15_io_CP));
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
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__npc 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT____Vcellinp__s3__io_flush)
            ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_redirect_target
            : ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___bpu_io_out_valid)
                ? vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___bpu_io_out_target
                : (4ULL + vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc)));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT___rdataPartialLoad_T_16 
        = (((0U == (7U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__addrLatch)))
             ? (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__rdataLatch)
             : 0U) | ((0xff000000U & SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT___GEN) 
                      | ((0xff0000U & SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT___GEN_0) 
                         | ((0xff00U & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT___GEN_1)) 
                            | (0xffU & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT___GEN_1) 
                                        | ((7U == (7U 
                                                   & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__addrLatch)))
                                            ? (IData)(
                                                      (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__rdataLatch 
                                                       >> 0x38U))
                                            : 0U)))))));
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_queue_pop 
        = ((IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_queue_valid) 
           & (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_pop));
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_b_queue_push = 0U;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_in_ready 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT___frontend_io_imem_resp_ready) 
           & ((~ ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hitReadBurst) 
                  | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__miss))) 
              & (0U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state))));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_29 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hitReadBurst) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT___frontend_io_imem_resp_ready));
    vlSelf->SimTop__DOT__core__DOT___backend_io_bpuUpdate_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___alu_io_out_valid) 
           & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl) 
              >> 4U));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___exceptionNO_T_26 
        = (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___fuValids_3_T_3) 
            & ((1U == (0xfffU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB))) 
               & (0U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_exceptionVec_15));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___wen_T_4 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___fuValids_3_T_3) 
           & ((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)) 
              & ((0x180U != (0xfffU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB))) 
                 | ((0U == (0xfU & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___wdata_T_22 
                                            >> 0x3cU)))) 
                    | (8U == (0xfU & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___wdata_T_22 
                                              >> 0x3cU))))))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT____VdfgTmp_h46ed3be2__0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___fuValids_3_T_3) 
           & ((0U == (0xfffU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB))) 
              & (0U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_out_bits_req_write 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___fuValids_1_T_3) 
           & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl) 
              >> 3U));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_11_io_CP4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_11__DOT___io_CP4_T) 
           & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_14_io_CP4) 
              & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_15__DOT___io_CP4_T) 
                 & (IData)((0xc00000000000ULL == (0xc00000000000ULL 
                                                  & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc))))));
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_4 
        = (((IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hb4464a68__0) 
            & (0x58U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_2)))
            ? 0x5cU : (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_2));
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_1 
        = (((IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h63b42b8d__0) 
            | ((0x33U == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
               | ((0x8033U == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                  | ((0xb3U == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                     | ((0x133U == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                        | ((0x1b3U == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                           | ((0x233U == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                              | ((0x2b3U == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                                 | ((0x333U == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                                    | ((0x3b3U == SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                                       | ((0x37U == 
                                           (0x7fU & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr))) 
                                          | ((0x17U 
                                              == (0x7fU 
                                                  & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr))) 
                                             | ((0x6fU 
                                                 == 
                                                 (0x7fU 
                                                  & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr))) 
                                                | ((0x67U 
                                                    == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                                                   | (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h909cd0cd__0)))))))))))))))
            ? 0U : (((IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hf7d9d40b__0) 
                     | (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h7537d0a5__0))
                     ? 1U : (((IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h6c2051ce__0) 
                              | (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hd44cc6ec__0))
                              ? 0U : (((IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h4b87b442__0) 
                                       | (0x1a3U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)))
                                       ? 1U : ((0x6bU 
                                                == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                ? 0U
                                                : ((IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_2)
                                                    ? 2U
                                                    : 
                                                   ((IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h6950318e__0)
                                                     ? 3U
                                                     : 
                                                    (3U 
                                                     & (- (IData)(
                                                                  ((0x10500073U 
                                                                    != (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr)) 
                                                                   | (0x30200073U 
                                                                      == (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr)))))))))))));
    vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfWen 
        = ((IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h63b42b8d__0) 
           | ((IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h816b404f__0) 
              | ((IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_3) 
                 | ((0x6fU == (0x7fU & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr))) 
                    | ((0x67U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                       | ((~ (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h909cd0cd__0)) 
                          & ((IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hf7d9d40b__0) 
                             | ((~ (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h7537d0a5__0)) 
                                & ((IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h6c2051ce__0) 
                                   | ((IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hd44cc6ec__0) 
                                      | ((IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h4b87b442__0) 
                                         | ((0x1a3U 
                                             != (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                                            & ((0x6bU 
                                                == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                                               | ((IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_2) 
                                                  | ((IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hb9814aef__0) 
                                                     | (0x3f3U 
                                                        == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)))))))))))))))));
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h2bc0261a__0 
        = ((~ (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h63b42b8d__0)) 
           & ((~ (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h816b404f__0)) 
              & ((~ (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_3)) 
                 & (0x6fU == (0x7fU & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr))))));
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_0 
        = ((IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h63b42b8d__0)
            ? 4U : ((IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h816b404f__0)
                     ? 5U : ((IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_3)
                              ? 6U : ((0x6fU == (0x7fU 
                                                 & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr)))
                                       ? 7U : ((0x67U 
                                                == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                ? 4U
                                                : ((IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h909cd0cd__0)
                                                    ? 1U
                                                    : 
                                                   ((IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hf7d9d40b__0)
                                                     ? 4U
                                                     : 
                                                    ((IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h7537d0a5__0)
                                                      ? 2U
                                                      : 
                                                     ((IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h6c2051ce__0)
                                                       ? 4U
                                                       : 
                                                      ((IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hd44cc6ec__0)
                                                        ? 5U
                                                        : 
                                                       ((IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h4b87b442__0)
                                                         ? 4U
                                                         : 
                                                        ((0x1a3U 
                                                          == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                          ? 2U
                                                          : 
                                                         ((0x6bU 
                                                           == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                           ? 4U
                                                           : 
                                                          ((IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_2)
                                                            ? 5U
                                                            : 
                                                           ((IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hb9814aef__0)
                                                             ? 4U
                                                             : 
                                                            ((0x3f3U 
                                                              == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                                                             << 2U))))))))))))))));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_in_bits_T 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_in_ready));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___GEN 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___respToL1Last_T_5) 
           & (3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__respToL1Last_c_value)));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_dirty 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__metaHitWriteBus_x5) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_tag 
        = (0x7fffffU & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__metaHitWriteBus_x5)
                         ? SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___meta_T_24
                         : (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                            >> 9U)));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wdataword 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetState)
            ? 0U : (2U | ((vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_tag 
                           << 2U) | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_dirty))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_6_io_CP4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_6__DOT___io_CP4_T) 
           & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_9_io_CP4) 
              & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_10__DOT___io_CP4_T) 
                 & (IData)((0xc0000000ULL == (0xc0000000ULL 
                                              & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc))))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_5_io_CO_0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_1_io_CO_2) 
           & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                      >> 0xcU)));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_4_io_CO_0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_1_io_CO_1) 
           & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                      >> 8U)));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_1_io_CG4 
        = (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_4_io_CP4) 
            & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_5__DOT___io_CP4_T) 
               & (IData)((0xc000ULL == (0xc000ULL & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc))))) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_1_io_CO_1));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_3__DOT____VdfgTmp_he7fdd953__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_2_io_CG4) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_4_io_CP));
    SimTop__DOT___bridge_3_io_out_w_valid = ((IData)(vlSelf->SimTop__DOT___core_io_mmio_req_bits_write) 
                                             & ((~ (IData)(vlSelf->SimTop__DOT__bridge_3__DOT__wAck)) 
                                                & (IData)(vlSelf->SimTop__DOT___core_io_mmio_req_valid)));
    vlSelf->SimTop__DOT___bridge_3_io_out_aw_valid 
        = ((IData)(vlSelf->SimTop__DOT___core_io_mmio_req_bits_write) 
           & ((~ (IData)(vlSelf->SimTop__DOT__bridge_3__DOT__awAck)) 
              & (IData)(vlSelf->SimTop__DOT___core_io_mmio_req_valid)));
    vlSelf->SimTop__DOT___bridge_3_io_out_ar_valid 
        = ((~ (IData)(vlSelf->SimTop__DOT___core_io_mmio_req_bits_write)) 
           & (IData)(vlSelf->SimTop__DOT___core_io_mmio_req_valid));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_11__DOT___io_CG4_T_5 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_14_io_CP4) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_15_io_CP4));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_11__DOT____VdfgTmp_h85ad7c28__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_12_io_CG4) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_13_io_CP4));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_11__DOT___io_CP4_T 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_12_io_CP4) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_13_io_CP4));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_6__DOT___io_CP4_T 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_7_io_CP4) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_8_io_CP4));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_6__DOT____VdfgTmp_h85ad7c28__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_7_io_CG4) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_8_io_CP4));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_6__DOT___io_CG4_T_5 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_9_io_CP4) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_10_io_CP4));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_1_io_CO_2 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_4_io_CG4) 
           | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_3_io_CG4) 
               & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_4_io_CP4)) 
              | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_3_io_CP4) 
                  & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_4_io_CP4)) 
                 & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_2_io_CG4))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_1__DOT____VdfgTmp_h85ad7c28__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_2_io_CG4) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_3_io_CP4));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_20_io_CP4 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_20__DOT___io_CP4_T) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_20__DOT___io_CG4_T_5));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_19_io_CG4 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_59_io_CG) 
           | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_58_io_CG) 
               & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_59_io_CP)) 
              | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_19__DOT___io_CG4_T_5) 
                 & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_57_io_CG) 
                    | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_19__DOT____VdfgTmp_h85ad7c28__0)))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_19_io_CP4 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_19__DOT___io_CP4_T) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_19__DOT___io_CG4_T_5));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_18_io_CG4 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_55_io_CG) 
           | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_54_io_CG) 
               & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_55_io_CP)) 
              | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_18__DOT___io_CG4_T_5) 
                 & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_53_io_CG) 
                    | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_18__DOT____VdfgTmp_h85ad7c28__0)))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_18_io_CP4 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_18__DOT___io_CP4_T) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_18__DOT___io_CG4_T_5));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_17_io_CG4 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_51_io_CG) 
           | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_50_io_CG) 
               & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_51_io_CP)) 
              | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_17__DOT___io_CG4_T_5) 
                 & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_49_io_CG) 
                    | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_17__DOT____VdfgTmp_h85ad7c28__0)))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_17_io_CP4 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_17__DOT___io_CP4_T) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_17__DOT___io_CG4_T_5));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_14_io_CG4 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_43_io_CG) 
           | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_42_io_CG) 
               & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_43_io_CP)) 
              | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_14__DOT___io_CG4_T_5) 
                 & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_41_io_CG) 
                    | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_14__DOT____VdfgTmp_h85ad7c28__0)))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_14_io_CP4 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_14__DOT___io_CP4_T) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_14__DOT___io_CG4_T_5));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_15_io_CP4 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_15__DOT___io_CP4_T) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_15__DOT___io_CG4_T_5));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_12_io_CP4 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_12__DOT___io_CP4_T) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_12__DOT___io_CG4_T_5));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_12_io_CG4 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_35_io_CG) 
           | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_34_io_CG) 
               & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_35_io_CP)) 
              | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_12__DOT___io_CG4_T_5) 
                 & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_33_io_CG) 
                    | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_12__DOT____VdfgTmp_h85ad7c28__0)))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_13_io_CG4 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_39_io_CG) 
           | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_38_io_CG) 
               & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_39_io_CP)) 
              | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_13__DOT___io_CG4_T_5) 
                 & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_37_io_CG) 
                    | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_13__DOT____VdfgTmp_h85ad7c28__0)))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_13_io_CP4 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_13__DOT___io_CP4_T) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_13__DOT___io_CG4_T_5));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_7_io_CG4 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_19_io_CG) 
           | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_18_io_CG) 
               & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_19_io_CP)) 
              | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_7__DOT___io_CG4_T_5) 
                 & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_17_io_CG) 
                    | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_7__DOT____VdfgTmp_h85ad7c28__0)))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_7_io_CP4 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_7__DOT___io_CP4_T) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_7__DOT___io_CG4_T_5));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_9_io_CG4 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_27_io_CG) 
           | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_26_io_CG) 
               & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_27_io_CP)) 
              | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_9__DOT___io_CG4_T_5) 
                 & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_25_io_CG) 
                    | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_9__DOT____VdfgTmp_h85ad7c28__0)))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_9_io_CP4 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_9__DOT___io_CP4_T) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_9__DOT___io_CG4_T_5));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_8_io_CG4 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_23_io_CG) 
           | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_22_io_CG) 
               & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_23_io_CP)) 
              | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_8__DOT___io_CG4_T_5) 
                 & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_21_io_CG) 
                    | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_8__DOT____VdfgTmp_h85ad7c28__0)))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_8_io_CP4 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_8__DOT___io_CP4_T) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_8__DOT___io_CG4_T_5));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_10_io_CP4 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_10__DOT___io_CP4_T) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_10__DOT___io_CG4_T_5));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_2_io_CP4 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_2__DOT___io_CP4_T) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_2__DOT___io_CG4_T_5));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_2_io_CG4 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_3_io_CG) 
           | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_2_io_CG) 
               & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_3_io_CP)) 
              | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_2__DOT___io_CG4_T_5) 
                 & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_1_io_CG) 
                    | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_2__DOT____VdfgTmp_h85ad7c28__0)))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_4_io_CG4 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_11_io_CG) 
           | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_10_io_CG) 
               & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_11_io_CP)) 
              | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_4__DOT___io_CG4_T_5) 
                 & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_9_io_CG) 
                    | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_4__DOT____VdfgTmp_h85ad7c28__0)))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_4_io_CP4 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_4__DOT___io_CP4_T) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_4__DOT___io_CG4_T_5));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_3_io_CG4 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_7_io_CG) 
           | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_6_io_CG) 
               & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_7_io_CP)) 
              | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_3__DOT___io_CG4_T_5) 
                 & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_5_io_CG) 
                    | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_3__DOT____VdfgTmp_h85ad7c28__0)))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_3_io_CP4 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_3__DOT___io_CP4_T) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_3__DOT___io_CG4_T_5));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_5_io_CP4 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_5__DOT___io_CP4_T) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_5__DOT___io_CG4_T_5));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_in_bits_T 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_in_ready));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__respToL1Fire 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_29) 
           & (2U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state2)));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___respToL1Last_T_6 
        = (((0U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
            | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____VdfgTmp_h3e9ad4b0__0)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_29));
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
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___exceptionNO_T_12 
        = (((3U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode)) 
            & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT____VdfgTmp_h46ed3be2__0)) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_exceptionVec_15));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___exceptionNO_T_14 
        = (((1U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode)) 
            & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT____VdfgTmp_h46ed3be2__0)) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_exceptionVec_15));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___exceptionNO_T_16 
        = (((0U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode)) 
            & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT____VdfgTmp_h46ed3be2__0)) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_exceptionVec_15));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__partialLoad 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_out_bits_req_write)) 
           & (3U != (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT___lsu_io_ioLoadAddrMisaligned 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___fuValids_1_T_3) 
           & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_out_bits_req_write)) 
              & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT____VdfgTmp_hf1adea95__0)));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT___lsu_io_ioStoreAddrMisaligned 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___fuValids_1_T_3) 
           & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT____VdfgTmp_hf1adea95__0) 
              & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_out_bits_req_write)));
    vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_fuCtrl 
        = ((0U == (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_1))
            ? ((0x58U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_2))
                ? ((IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hb4464a68__0)
                    ? 0x5cU : (((1U == (0x1fU & (IData)(
                                                        (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                         >> 0xfU)))) 
                                | (5U == (0x1fU & (IData)(
                                                          (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                           >> 0xfU)))))
                                ? 0x5eU : (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_4)))
                : (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_4))
            : (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_2));
    vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfDest 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfWen)
            ? (0x1fU & (IData)((vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                >> 7U))) : 0U);
    vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_cf_exceptionVec_2 
        = ((0U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_0)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid));
    vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_data_imm 
        = (((4U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_0))
             ? (((- (QData)((IData)((1U & (IData)((vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                   >> 0x1fU)))))) 
                 << 0xcU) | (QData)((IData)((0xfffU 
                                             & (IData)(
                                                       (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                        >> 0x14U))))))
             : 0ULL) | (((2U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_0))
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
                          : 0ULL) | (((1U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_0))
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
                                                    == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_0))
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
                                                  | ((IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h2bc0261a__0)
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
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___srcAType_T_19 
        = ((6U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_0)) 
           | (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h2bc0261a__0));
    SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_in_ready 
        = (1U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid)) 
                 | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_in_bits_T)));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_7_io_CO_0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_1_io_CG4) 
           & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                      >> 0x10U)));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_6_io_CO_1 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_6__DOT___io_CP4_T) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_1_io_CG4));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_6_io_CO_0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_1_io_CG4) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_7_io_CP4));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_io_CO_1 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_1_io_CG4) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_6_io_CP4));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_io_CO_2 
        = (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_6_io_CP4) 
            & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_11_io_CP4)) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_1_io_CG4));
    vlSelf->SimTop__DOT___arbiter_Arbiter_aw_bits_burst 
        = (2U & (((0U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__write_state))
                   ? (~ (IData)(vlSelf->SimTop__DOT___bridge_3_io_out_aw_valid))
                   : (~ (IData)((3U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__write_state))))) 
                 << 1U));
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_go = ((
                                                   (0U 
                                                    == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__write_state))
                                                    ? 
                                                   ((IData)(vlSelf->SimTop__DOT___bridge_3_io_out_aw_valid)
                                                     ? (IData)(SimTop__DOT___bridge_3_io_out_w_valid)
                                                     : (IData)(SimTop__DOT___bridge_2_io_out_w_valid))
                                                    : 
                                                   ((3U 
                                                     == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__write_state))
                                                     ? (IData)(SimTop__DOT___bridge_3_io_out_w_valid)
                                                     : (IData)(SimTop__DOT___bridge_2_io_out_w_valid))) 
                                                  & (IData)(SimTop__DOT___bridge_m_wready));
    vlSelf->SimTop__DOT__bridge_3__DOT___wSend_T = 
        (((0U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__write_state))
           ? ((~ (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_queue_valid)) 
              & (IData)(vlSelf->SimTop__DOT___bridge_3_io_out_aw_valid))
           : ((~ (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_queue_valid)) 
              & (3U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__write_state)))) 
         & (IData)(vlSelf->SimTop__DOT___bridge_3_io_out_aw_valid));
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_push 
        = ((~ (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_queue_valid)) 
           & ((0U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__write_state))
               ? ((IData)(vlSelf->SimTop__DOT___bridge_3_io_out_aw_valid)
                   ? (IData)(vlSelf->SimTop__DOT___bridge_3_io_out_aw_valid)
                   : (IData)(vlSelf->SimTop__DOT___bridge_2_io_out_aw_valid))
               : ((3U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__write_state))
                   ? (IData)(vlSelf->SimTop__DOT___bridge_3_io_out_aw_valid)
                   : (IData)(vlSelf->SimTop__DOT___bridge_2_io_out_aw_valid))));
    SimTop__DOT__arbiter__DOT____VdfgTmp_hbd4fedf3__0 
        = ((~ (IData)(vlSelf->SimTop__DOT___bridge_3_io_out_aw_valid)) 
           & (IData)(vlSelf->SimTop__DOT___bridge_2_io_out_aw_valid));
    if ((0U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__write_state))) {
        if (vlSelf->SimTop__DOT___bridge_3_io_out_aw_valid) {
            vlSelf->SimTop__DOT___arbiter_Arbiter_aw_bits_len 
                = vlSelf->SimTop__DOT___bridge_3_io_out_aw_bits_len;
            vlSelf->SimTop__DOT___arbiter_Arbiter_aw_bits_size 
                = SimTop__DOT___bridge_3_io_out_aw_bits_size;
            vlSelf->SimTop__DOT___arbiter_Arbiter_aw_bits_addr 
                = SimTop__DOT___bridge_3_io_out_aw_bits_addr;
            vlSelf->SimTop__DOT___arbiter_MMIO_b_valid 
                = vlSelf->SimTop__DOT__bridge__DOT__ram_w_b_valid;
            SimTop__DOT___arbiter_MMIO_w_ready = SimTop__DOT___bridge_m_wready;
        } else {
            vlSelf->SimTop__DOT___arbiter_Arbiter_aw_bits_len = 3U;
            vlSelf->SimTop__DOT___arbiter_Arbiter_aw_bits_size = 3U;
            vlSelf->SimTop__DOT___arbiter_Arbiter_aw_bits_addr 
                = SimTop__DOT___bridge_2_io_out_aw_bits_addr;
            vlSelf->SimTop__DOT___arbiter_MMIO_b_valid = 0U;
            SimTop__DOT___arbiter_MMIO_w_ready = 0U;
        }
        SimTop__DOT___arbiter_LoadStore_w_ready = ((IData)(SimTop__DOT__arbiter__DOT____VdfgTmp_hbd4fedf3__0) 
                                                   & (IData)(SimTop__DOT___bridge_m_wready));
        vlSelf->SimTop__DOT___arbiter_LoadStore_b_valid 
            = ((IData)(SimTop__DOT__arbiter__DOT____VdfgTmp_hbd4fedf3__0) 
               & (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_b_valid));
    } else {
        if ((3U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__write_state))) {
            vlSelf->SimTop__DOT___arbiter_Arbiter_aw_bits_len 
                = vlSelf->SimTop__DOT___bridge_3_io_out_aw_bits_len;
            vlSelf->SimTop__DOT___arbiter_Arbiter_aw_bits_size 
                = SimTop__DOT___bridge_3_io_out_aw_bits_size;
            vlSelf->SimTop__DOT___arbiter_Arbiter_aw_bits_addr 
                = SimTop__DOT___bridge_3_io_out_aw_bits_addr;
            vlSelf->SimTop__DOT___arbiter_MMIO_b_valid 
                = vlSelf->SimTop__DOT__bridge__DOT__ram_w_b_valid;
            SimTop__DOT___arbiter_MMIO_w_ready = SimTop__DOT___bridge_m_wready;
        } else {
            vlSelf->SimTop__DOT___arbiter_Arbiter_aw_bits_len = 3U;
            vlSelf->SimTop__DOT___arbiter_Arbiter_aw_bits_size = 3U;
            vlSelf->SimTop__DOT___arbiter_Arbiter_aw_bits_addr 
                = SimTop__DOT___bridge_2_io_out_aw_bits_addr;
            vlSelf->SimTop__DOT___arbiter_MMIO_b_valid = 0U;
            SimTop__DOT___arbiter_MMIO_w_ready = 0U;
        }
        SimTop__DOT___arbiter_LoadStore_w_ready = (
                                                   (~ (IData)(
                                                              (3U 
                                                               == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__write_state)))) 
                                                   & (IData)(SimTop__DOT___bridge_m_wready));
        vlSelf->SimTop__DOT___arbiter_LoadStore_b_valid 
            = ((~ (IData)((3U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__write_state)))) 
               & (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_b_valid));
    }
    vlSelf->SimTop__DOT___arbiter_Arbiter_ar_bits_burst 
        = (2U & (((0U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__read_state))
                   ? (~ (IData)(vlSelf->SimTop__DOT___bridge_3_io_out_ar_valid))
                   : (~ (IData)((3U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__read_state))))) 
                 << 1U));
    vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_push 
        = ((~ (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_queue_valid)) 
           & ((0U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__read_state))
               ? ((IData)(vlSelf->SimTop__DOT___bridge_3_io_out_ar_valid)
                   ? (IData)(vlSelf->SimTop__DOT___bridge_3_io_out_ar_valid)
                   : ((IData)(vlSelf->SimTop__DOT___bridge_2_io_out_ar_valid)
                       ? (IData)(vlSelf->SimTop__DOT___bridge_2_io_out_ar_valid)
                       : (IData)(vlSelf->SimTop__DOT___bridge_1_io_out_ar_valid)))
               : ((1U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__read_state))
                   ? (IData)(vlSelf->SimTop__DOT___bridge_1_io_out_ar_valid)
                   : ((2U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__read_state))
                       ? (IData)(vlSelf->SimTop__DOT___bridge_2_io_out_ar_valid)
                       : (IData)(vlSelf->SimTop__DOT___bridge_3_io_out_ar_valid)))));
    SimTop__DOT__arbiter__DOT____VdfgTmp_hf3af721a__0 
        = ((~ (IData)(vlSelf->SimTop__DOT___bridge_3_io_out_ar_valid)) 
           & ((~ (IData)(vlSelf->SimTop__DOT___bridge_2_io_out_ar_valid)) 
              & (IData)(vlSelf->SimTop__DOT___bridge_1_io_out_ar_valid)));
    SimTop__DOT__arbiter__DOT____VdfgTmp_h8fb819b7__0 
        = ((~ (IData)(vlSelf->SimTop__DOT___bridge_3_io_out_ar_valid)) 
           & (IData)(vlSelf->SimTop__DOT___bridge_2_io_out_ar_valid));
    if ((0U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__read_state))) {
        if (vlSelf->SimTop__DOT___bridge_3_io_out_ar_valid) {
            vlSelf->SimTop__DOT___arbiter_Arbiter_ar_bits_len 
                = vlSelf->SimTop__DOT___bridge_3_io_out_aw_bits_len;
            vlSelf->SimTop__DOT___arbiter_Arbiter_ar_bits_size 
                = SimTop__DOT___bridge_3_io_out_aw_bits_size;
            vlSelf->SimTop__DOT___bridge_3_io_in_resp_bits_data 
                = vlSelf->ram_rdata;
            vlSelf->SimTop__DOT__arbiter__DOT__casez_tmp_0 
                = SimTop__DOT___bridge_3_io_out_aw_bits_addr;
        } else {
            vlSelf->SimTop__DOT___arbiter_Arbiter_ar_bits_len = 3U;
            vlSelf->SimTop__DOT___arbiter_Arbiter_ar_bits_size = 3U;
            vlSelf->SimTop__DOT___bridge_3_io_in_resp_bits_data = 0ULL;
            vlSelf->SimTop__DOT__arbiter__DOT__casez_tmp_0 
                = ((IData)(vlSelf->SimTop__DOT___bridge_2_io_out_ar_valid)
                    ? SimTop__DOT___bridge_2_io_out_aw_bits_addr
                    : SimTop__DOT___bridge_1_io_out_aw_bits_addr);
        }
        vlSelf->SimTop__DOT__arbiter__DOT__casez_tmp_1 
            = ((1U & (((IData)(vlSelf->SimTop__DOT___bridge_3_io_out_ar_valid) 
                       | (IData)(vlSelf->SimTop__DOT___bridge_2_io_out_ar_valid)) 
                      | (~ (IData)(vlSelf->SimTop__DOT___bridge_1_io_out_ar_valid))))
                ? 0ULL : vlSelf->ram_rdata);
        SimTop__DOT___arbiter_MMIO_r_valid = ((IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_rvalid) 
                                              & (IData)(vlSelf->SimTop__DOT___bridge_3_io_out_ar_valid));
        vlSelf->SimTop__DOT___bridge_2_io_in_resp_bits_data 
            = ((1U & ((~ (IData)(vlSelf->SimTop__DOT___bridge_2_io_out_ar_valid)) 
                      | (IData)(vlSelf->SimTop__DOT___bridge_3_io_out_ar_valid)))
                ? 0ULL : vlSelf->ram_rdata);
        SimTop__DOT___arbiter_InstFetch_r_valid = ((IData)(SimTop__DOT__arbiter__DOT____VdfgTmp_hf3af721a__0) 
                                                   & (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_rvalid));
        SimTop__DOT___arbiter_LoadStore_r_valid = ((IData)(SimTop__DOT__arbiter__DOT____VdfgTmp_h8fb819b7__0) 
                                                   & (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_rvalid));
    } else {
        if ((3U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__read_state))) {
            vlSelf->SimTop__DOT___arbiter_Arbiter_ar_bits_len 
                = vlSelf->SimTop__DOT___bridge_3_io_out_aw_bits_len;
            vlSelf->SimTop__DOT___arbiter_Arbiter_ar_bits_size 
                = SimTop__DOT___bridge_3_io_out_aw_bits_size;
            vlSelf->SimTop__DOT___bridge_3_io_in_resp_bits_data 
                = vlSelf->ram_rdata;
        } else {
            vlSelf->SimTop__DOT___arbiter_Arbiter_ar_bits_len = 3U;
            vlSelf->SimTop__DOT___arbiter_Arbiter_ar_bits_size = 3U;
            vlSelf->SimTop__DOT___bridge_3_io_in_resp_bits_data = 0ULL;
        }
        if ((1U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__read_state))) {
            vlSelf->SimTop__DOT__arbiter__DOT__casez_tmp_1 
                = vlSelf->ram_rdata;
            vlSelf->SimTop__DOT__arbiter__DOT__casez_tmp_0 
                = SimTop__DOT___bridge_1_io_out_aw_bits_addr;
        } else {
            vlSelf->SimTop__DOT__arbiter__DOT__casez_tmp_1 = 0ULL;
            vlSelf->SimTop__DOT__arbiter__DOT__casez_tmp_0 
                = ((2U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__read_state))
                    ? SimTop__DOT___bridge_2_io_out_aw_bits_addr
                    : SimTop__DOT___bridge_3_io_out_aw_bits_addr);
        }
        SimTop__DOT___arbiter_MMIO_r_valid = ((3U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__read_state)) 
                                              & (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_rvalid));
        vlSelf->SimTop__DOT___bridge_2_io_in_resp_bits_data 
            = (((2U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__read_state)) 
                | (3U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__read_state)))
                ? 0ULL : vlSelf->ram_rdata);
        SimTop__DOT___arbiter_InstFetch_r_valid = ((IData)(SimTop__DOT__arbiter__DOT____VdfgTmp_h8b98c332__0) 
                                                   & (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_rvalid));
        SimTop__DOT___arbiter_LoadStore_r_valid = ((IData)(SimTop__DOT__arbiter__DOT____VdfgTmp_h0dc8e83f__0) 
                                                   & (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_rvalid));
    }
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_11_io_CP4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_11__DOT___io_CP4_T) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_11__DOT___io_CG4_T_5));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_6_io_CP4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_6__DOT___io_CP4_T) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_6__DOT___io_CG4_T_5));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_6_io_CG4 
        = (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_31_io_CG) 
            | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_30_io_CG) 
                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_31_io_CP)) 
               | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_10__DOT___io_CG4_T_5) 
                  & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_29_io_CG) 
                     | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_10__DOT____VdfgTmp_h85ad7c28__0))))) 
           | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_9_io_CG4) 
               & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_10_io_CP4)) 
              | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_6__DOT___io_CG4_T_5) 
                 & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_8_io_CG4) 
                    | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_6__DOT____VdfgTmp_h85ad7c28__0)))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_5__DOT____VdfgTmp_he7fdd953__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_1_io_CO_2) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_12_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_1_io_CO_1 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_3_io_CG4) 
           | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_1__DOT____VdfgTmp_h85ad7c28__0));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_1_io_CG4 
        = (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_15_io_CG) 
            | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_14_io_CG) 
                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_15_io_CP)) 
               | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_5__DOT___io_CG4_T_5) 
                  & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_13_io_CG) 
                     | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_5__DOT____VdfgTmp_h85ad7c28__0))))) 
           | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_4_io_CG4) 
               & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_5_io_CP4)) 
              | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_4_io_CP4) 
                  & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_5_io_CP4)) 
                 & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_3_io_CG4) 
                    | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_1__DOT____VdfgTmp_h85ad7c28__0)))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_16__DOT___io_CG4_T_5 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_19_io_CP4) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_20_io_CP4));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_16__DOT____VdfgTmp_h85ad7c28__0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_17_io_CG4) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_18_io_CP4));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_16__DOT___io_CP4_T 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_17_io_CP4) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_18_io_CP4));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_11__DOT___io_CG4_T_5 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_14_io_CP4) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_15_io_CP4));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_11__DOT___io_CP4_T 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_12_io_CP4) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_13_io_CP4));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_11__DOT____VdfgTmp_h85ad7c28__0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_12_io_CG4) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_13_io_CP4));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_6__DOT____VdfgTmp_h85ad7c28__0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_7_io_CG4) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_8_io_CP4));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_6__DOT___io_CP4_T 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_7_io_CP4) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_8_io_CP4));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_6__DOT___io_CG4_T_5 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_9_io_CP4) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_10_io_CP4));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_1__DOT____VdfgTmp_he7fdd953__0 
        = ((~ ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl) 
               >> 6U)) & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_2_io_CP4));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_1__DOT___io_CP4_T 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_2_io_CP4) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_3_io_CP4));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_1__DOT____VdfgTmp_h85ad7c28__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_2_io_CG4) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_3_io_CP4));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_1__DOT___io_CG4_T_5 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_4_io_CP4) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_5_io_CP4));
    SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_in_ready 
        = (1U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid)) 
                 | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_in_bits_T)));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___GEN 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___respToL1Last_T_6) 
           & (3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__respToL1Last_c_value)));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___T_10 
        = ((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__isIllegalAccess)) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___wen_T_4));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___exceptionNO_T_20 
        = ((((~ ((0x341U == (0xfffU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB))) 
                 | ((0x300U == (0xfffU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB))) 
                    | ((0x305U == (0xfffU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB))) 
                       | ((0x342U == (0xfffU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB))) 
                          | (0x180U == (0xfffU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))))))) 
             | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__isIllegalAccess)) 
            & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___wen_T_4)) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_exceptionVec_2));
    vlSelf->__VdfgTmp_h1413d0ee__0 = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT___lsu_io_ioLoadAddrMisaligned) 
                                      | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT___lsu_io_ioStoreAddrMisaligned));
    if (SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___srcAType_T_19) {
        vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_srcAType 
            = (0x37U != (0x7fU & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr)));
        vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfSrcA = 0U;
    } else {
        vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_srcAType = 0U;
        vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfSrcA 
            = (0x1fU & (IData)((vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                >> 0xfU)));
    }
    vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_srcBType 
        = ((4U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_0)) 
           | (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___srcAType_T_19));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___T_56 
        = ((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_in_ready) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_9_io_CO_0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_6_io_CO_1) 
           & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                      >> 0x18U)));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_8_io_CO_0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_6_io_CO_0) 
           & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                      >> 0x14U)));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_6_io_CO_2 
        = (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_8_io_CP4) 
            & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_9_io_CP4)) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_6_io_CO_0));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_12_io_CO_0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_io_CO_1) 
           & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                      >> 0x20U)));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_11_io_CO_1 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_11__DOT___io_CP4_T) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_io_CO_1));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_11_io_CO_0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_io_CO_1) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_12_io_CP4));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_17_io_CO_0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_io_CO_2) 
           & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                      >> 0x30U)));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_16_io_CO_1 
        = (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_17_io_CP4) 
            & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_18_io_CP4)) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_io_CO_2));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_16_io_CO_0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_io_CO_2) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_17_io_CP4));
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_data_push 
        = ((IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_push) 
           & ((~ (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_valid)) 
              | (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_pop)));
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_queue_push 
        = ((IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_push) 
           & ((IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_valid) 
              & ((~ (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_pop)) 
                 & (~ (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_queue_valid)))));
    vlSelf->SimTop__DOT__bridge_3__DOT___wSend_T_1 
        = ((IData)(SimTop__DOT___arbiter_MMIO_w_ready) 
           & (IData)(SimTop__DOT___bridge_3_io_out_w_valid));
    vlSelf->SimTop__DOT___bridge_3_io_in_req_ready 
        = ((IData)(vlSelf->SimTop__DOT___core_io_mmio_req_bits_write)
            ? ((~ (IData)(vlSelf->SimTop__DOT__bridge_3__DOT__wAck)) 
               & (IData)(SimTop__DOT___arbiter_MMIO_w_ready))
            : ((0U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__read_state))
                ? ((~ (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_queue_valid)) 
                   & (IData)(vlSelf->SimTop__DOT___bridge_3_io_out_ar_valid))
                : ((~ (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_queue_valid)) 
                   & (3U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__read_state)))));
    vlSelf->SimTop__DOT__bridge_2__DOT___wSend_T = 
        (((0U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__write_state))
           ? ((~ (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_queue_valid)) 
              & (IData)(SimTop__DOT__arbiter__DOT____VdfgTmp_hbd4fedf3__0))
           : ((~ (IData)((3U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__write_state)))) 
              & (~ (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_queue_valid)))) 
         & (IData)(vlSelf->SimTop__DOT___bridge_2_io_out_aw_valid));
    vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_data_push 
        = ((IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_push) 
           & ((~ (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_valid)) 
              | (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_pop)));
    vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_queue_push 
        = ((IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_push) 
           & ((IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_valid) 
              & ((~ (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_pop)) 
                 & (~ (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_queue_valid)))));
    vlSelf->SimTop__DOT___bridge_3_io_in_resp_valid 
        = ((IData)(vlSelf->SimTop__DOT__bridge_3__DOT__wen)
            ? (IData)(vlSelf->SimTop__DOT___arbiter_MMIO_b_valid)
            : (IData)(SimTop__DOT___arbiter_MMIO_r_valid));
    vlSelf->SimTop__DOT___bridge_1_io_in_req_ready 
        = ((1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
           & ((0U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__read_state))
               ? ((~ (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_queue_valid)) 
                  & (IData)(SimTop__DOT__arbiter__DOT____VdfgTmp_hf3af721a__0))
               : ((~ (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_queue_valid)) 
                  & (IData)(SimTop__DOT__arbiter__DOT____VdfgTmp_h8b98c332__0))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_4__DOT____VdfgTmp_he7fdd953__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_1_io_CO_1) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_8_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_7__DOT____VdfgTmp_he7fdd953__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_1_io_CG4) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_16_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_6_io_CO_1 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_8_io_CG4) 
           | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_6__DOT____VdfgTmp_h85ad7c28__0) 
              | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_6__DOT___io_CP4_T) 
                 & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_1_io_CG4))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_6__DOT____VdfgTmp_he7fdd953__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_1_io_CG4) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_7_io_CP4));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_io_CO_1 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_6_io_CG4) 
           | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_1_io_CG4) 
              & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_6_io_CP4)));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_io_CO_2 
        = ((((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_47_io_CG) 
             | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_46_io_CG) 
                 & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_47_io_CP)) 
                | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_15__DOT___io_CG4_T_5) 
                   & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_45_io_CG) 
                      | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_15__DOT____VdfgTmp_h85ad7c28__0))))) 
            | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_14_io_CG4) 
                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_15_io_CP4)) 
               | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_11__DOT___io_CG4_T_5) 
                  & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_13_io_CG4) 
                     | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_11__DOT____VdfgTmp_h85ad7c28__0))))) 
           | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_6_io_CG4) 
               & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_11_io_CP4)) 
              | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_6_io_CP4) 
                  & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_11_io_CP4)) 
                 & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_1_io_CG4))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_16_io_CP4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_16__DOT___io_CP4_T) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_16__DOT___io_CG4_T_5));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_11_io_CP4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_11__DOT___io_CP4_T) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_11__DOT___io_CG4_T_5));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_11_io_CG4 
        = (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_47_io_CG) 
            | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_46_io_CG) 
                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_47_io_CP)) 
               | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_15__DOT___io_CG4_T_5) 
                  & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_45_io_CG) 
                     | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_15__DOT____VdfgTmp_h85ad7c28__0))))) 
           | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_14_io_CG4) 
               & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_15_io_CP4)) 
              | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_11__DOT___io_CG4_T_5) 
                 & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_13_io_CG4) 
                    | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_11__DOT____VdfgTmp_h85ad7c28__0)))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_6_io_CG4 
        = (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_31_io_CG) 
            | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_30_io_CG) 
                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_31_io_CP)) 
               | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_10__DOT___io_CG4_T_5) 
                  & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_29_io_CG) 
                     | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_10__DOT____VdfgTmp_h85ad7c28__0))))) 
           | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_9_io_CG4) 
               & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_10_io_CP4)) 
              | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_6__DOT___io_CG4_T_5) 
                 & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_8_io_CG4) 
                    | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_6__DOT____VdfgTmp_h85ad7c28__0)))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_6_io_CP4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_6__DOT___io_CP4_T) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_6__DOT___io_CG4_T_5));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_1_io_CO_0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_2_io_CG4) 
           | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_1__DOT____VdfgTmp_he7fdd953__0));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_1_io_CO_2 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_4_io_CG4) 
           | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_3_io_CG4) 
               & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_4_io_CP4)) 
              | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_3_io_CP4) 
                  & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_4_io_CP4)) 
                 & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_2_io_CG4) 
                    | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_1__DOT____VdfgTmp_he7fdd953__0)))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_1_io_CO_1 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_3_io_CG4) 
           | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_1__DOT____VdfgTmp_h85ad7c28__0) 
              | ((~ ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl) 
                     >> 6U)) & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_1__DOT___io_CP4_T))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_1_io_CP4 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_1__DOT___io_CP4_T) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_1__DOT___io_CG4_T_5));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_1_io_CG4 
        = (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_15_io_CG) 
            | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_14_io_CG) 
                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_15_io_CP)) 
               | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_5__DOT___io_CG4_T_5) 
                  & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_13_io_CG) 
                     | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_5__DOT____VdfgTmp_h85ad7c28__0))))) 
           | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_4_io_CG4) 
               & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_5_io_CP4)) 
              | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_1__DOT___io_CG4_T_5) 
                 & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_3_io_CG4) 
                    | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_1__DOT____VdfgTmp_h85ad7c28__0)))));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___T_56 
        = ((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_in_ready) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_metaReadBus_req_valid 
        = ((IData)(SimTop__DOT__core__DOT__frontend__DOT___idu_io_in_0_ready) 
           & (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_in_ready));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___GEN_0 
        = (((QData)((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT____VdfgTmp_h9b851110__0)) 
            << 0x3fU) | (QData)((IData)(((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT____VdfgTmp_h9b851110__0)
                                          ? ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_exceptionVec_15)
                                              ? 3U : 
                                             ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_exceptionVec_15)
                                               ? 0xbU
                                               : ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_exceptionVec_15)
                                                   ? 7U
                                                   : 
                                                  ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_exceptionVec_15)
                                                    ? 1U
                                                    : 
                                                   ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_exceptionVec_15)
                                                     ? 9U
                                                     : 
                                                    ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_exceptionVec_15)
                                                      ? 5U
                                                      : 
                                                     ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_exceptionVec_15)
                                                       ? 0U
                                                       : 
                                                      ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_exceptionVec_15)
                                                        ? 8U
                                                        : 
                                                       ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_exceptionVec_15) 
                                                        << 2U)))))))))
                                          : ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___exceptionNO_T_26)
                                              ? 3U : 
                                             ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_exceptionVec_15)
                                               ? 0xcU
                                               : ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_exceptionVec_15)
                                                   ? 1U
                                                   : 
                                                  ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___exceptionNO_T_20)
                                                    ? 2U
                                                    : 
                                                   ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_exceptionVec_15)
                                                     ? 0U
                                                     : 
                                                    ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___exceptionNO_T_16)
                                                      ? 8U
                                                      : 
                                                     ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___exceptionNO_T_14)
                                                       ? 9U
                                                       : 
                                                      ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___exceptionNO_T_12)
                                                        ? 0xbU
                                                        : 
                                                       ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT___lsu_io_ioStoreAddrMisaligned)
                                                         ? 6U
                                                         : 
                                                        ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_exceptionVec_15)
                                                          ? 7U
                                                          : 
                                                         ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_exceptionVec_15)
                                                           ? 0xfU
                                                           : 
                                                          ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT___lsu_io_ioLoadAddrMisaligned)
                                                            ? 4U
                                                            : 
                                                           ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_exceptionVec_15)
                                                             ? 5U
                                                             : 
                                                            ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_exceptionVec_15)
                                                              ? 0xdU
                                                              : 0U))))))))))))))))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___csr_io_wenFix 
        = ((((((((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_exceptionVec_15) 
                 | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___exceptionNO_T_12)) 
                | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___exceptionNO_T_14)) 
               | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___exceptionNO_T_16)) 
              | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT___lsu_io_ioStoreAddrMisaligned)) 
             | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT___lsu_io_ioLoadAddrMisaligned)) 
            | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___exceptionNO_T_26)) 
           | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___exceptionNO_T_20));
    SimTop__DOT__core__DOT___backend_io_dmem_req_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___fuValids_1_T_3) 
           & ((~ (IData)(vlSelf->__VdfgTmp_h1413d0ee__0)) 
              & (0U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__state))));
    vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfSrcB 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_srcBType)
            ? 0U : (0x1fU & (IData)((vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                     >> 0x14U))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_10_io_CO_0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_6_io_CO_2) 
           & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                      >> 0x1cU)));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_14_io_CO_0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_11_io_CO_1) 
           & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                      >> 0x28U)));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_13_io_CO_0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_11_io_CO_0) 
           & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                      >> 0x24U)));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_11_io_CO_2 
        = (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_13_io_CP4) 
            & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_14_io_CP4)) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_11_io_CO_0));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_19_io_CO_0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_16_io_CO_1) 
           & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                      >> 0x38U)));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_18_io_CO_0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_16_io_CO_0) 
           & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                      >> 0x34U)));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_16_io_CO_2 
        = (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_18_io_CP4) 
            & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_19_io_CP4)) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_16_io_CO_0));
    vlSelf->SimTop__DOT__bridge_3__DOT___wSend_T_5 
        = (((IData)(vlSelf->SimTop__DOT__bridge_3__DOT___wSend_T) 
            & ((IData)(vlSelf->SimTop__DOT__bridge_3__DOT___wSend_T_1) 
               & (IData)(vlSelf->SimTop__DOT___bridge_3_io_out_w_bits_last))) 
           | ((IData)(vlSelf->SimTop__DOT__bridge_3__DOT__awAck) 
              & (IData)(vlSelf->SimTop__DOT__bridge_3__DOT__wAck)));
    vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_ready_T_1 
        = ((IData)(vlSelf->SimTop__DOT___bridge_3_io_in_req_ready) 
           & (0U == (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__state)));
    vlSelf->SimTop__DOT__bridge_2__DOT___wSend_T_1 
        = ((IData)(SimTop__DOT___arbiter_LoadStore_w_ready) 
           & (IData)(SimTop__DOT___bridge_2_io_out_w_valid));
    vlSelf->SimTop__DOT___bridge_2_io_in_req_ready 
        = ((1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))
            ? ((~ (IData)(vlSelf->SimTop__DOT__bridge_2__DOT__wAck)) 
               & (IData)(SimTop__DOT___arbiter_LoadStore_w_ready))
            : ((0U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__read_state))
                ? ((~ (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_queue_valid)) 
                   & (IData)(SimTop__DOT__arbiter__DOT____VdfgTmp_h8fb819b7__0))
                : ((~ (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_queue_valid)) 
                   & (IData)(SimTop__DOT__arbiter__DOT____VdfgTmp_h0dc8e83f__0))));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_46 
        = ((IData)(vlSelf->SimTop__DOT___bridge_1_io_in_req_ready) 
           & (IData)(vlSelf->SimTop__DOT___core_io_imem_req_valid));
    vlSelf->SimTop__DOT___bridge_1_io_in_resp_valid 
        = ((~ (IData)(vlSelf->SimTop__DOT__bridge_1__DOT__wen)) 
           & (IData)(SimTop__DOT___arbiter_InstFetch_r_valid));
    __Vtableidx6 = (((IData)(SimTop__DOT___arbiter_MMIO_r_valid) 
                     << 8U) | (((IData)(SimTop__DOT___arbiter_LoadStore_r_valid) 
                                << 7U) | (((IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_rlast) 
                                           << 6U) | 
                                          (((IData)(SimTop__DOT___arbiter_InstFetch_r_valid) 
                                            << 5U) 
                                           | (((IData)(vlSelf->SimTop__DOT___bridge_1_io_out_ar_valid) 
                                               << 4U) 
                                              | (((IData)(vlSelf->SimTop__DOT___bridge_2_io_out_ar_valid) 
                                                  << 3U) 
                                                 | (((IData)(vlSelf->SimTop__DOT___bridge_3_io_out_ar_valid) 
                                                     << 2U) 
                                                    | (IData)(vlSelf->SimTop__DOT__arbiter__DOT__read_state))))))));
    vlSelf->SimTop__DOT__arbiter__DOT__casez_tmp_2 
        = VSimTop__ConstPool__TABLE_h7302a985_0[__Vtableidx6];
    vlSelf->SimTop__DOT___bridge_2_io_in_resp_valid 
        = ((IData)(vlSelf->SimTop__DOT__bridge_2__DOT__wen)
            ? (IData)(vlSelf->SimTop__DOT___arbiter_LoadStore_b_valid)
            : (IData)(SimTop__DOT___arbiter_LoadStore_r_valid));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_9__DOT____VdfgTmp_he7fdd953__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_6_io_CO_1) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_24_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_6_io_CO_0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_7_io_CG4) 
           | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_6__DOT____VdfgTmp_he7fdd953__0));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_6_io_CO_2 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_9_io_CG4) 
           | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_8_io_CG4) 
               & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_9_io_CP4)) 
              | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_8_io_CP4) 
                  & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_9_io_CP4)) 
                 & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_7_io_CG4) 
                    | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_6__DOT____VdfgTmp_he7fdd953__0)))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_12__DOT____VdfgTmp_he7fdd953__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_io_CO_1) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_32_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_11_io_CO_1 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_13_io_CG4) 
           | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_11__DOT____VdfgTmp_h85ad7c28__0) 
              | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_11__DOT___io_CP4_T) 
                 & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_io_CO_1))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_11__DOT____VdfgTmp_he7fdd953__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_io_CO_1) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_12_io_CP4));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_17__DOT____VdfgTmp_he7fdd953__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_io_CO_2) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_48_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_16_io_CO_1 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_18_io_CG4) 
           | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_17_io_CG4) 
               & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_18_io_CP4)) 
              | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_17_io_CP4) 
                  & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_18_io_CP4)) 
                 & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_io_CO_2))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_16__DOT____VdfgTmp_he7fdd953__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_io_CO_2) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_17_io_CP4));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG__DOT___io_CG4_T_5 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_11_io_CP4) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_16_io_CP4));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_3__DOT____VdfgTmp_he7fdd953__0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_1_io_CO_0) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_4_io_CP));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_5__DOT____VdfgTmp_he7fdd953__0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_1_io_CO_2) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_12_io_CP));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_4__DOT____VdfgTmp_he7fdd953__0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_1_io_CO_1) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_8_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG__DOT___io_CP4_T 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_1_io_CP4) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_6_io_CP4));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG__DOT____VdfgTmp_he7fdd953__0 
        = ((~ ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl) 
               >> 6U)) & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_1_io_CP4));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG__DOT____VdfgTmp_h85ad7c28__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_1_io_CG4) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_6_io_CP4));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___readArb_io_out_bits_setIdx 
        = (0x3fU & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_metaReadBus_req_valid)
                     ? (IData)((vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc 
                                >> 3U)) : ((0x3cU & 
                                            (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                                             >> 3U)) 
                                           | ((8U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state))
                                               ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value)
                                               : (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__writeBeatCnt_value)))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__raiseExceptionIntr 
        = (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___csr_io_wenFix) 
            | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT____VdfgTmp_h9b851110__0)) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT____Vcellinp__csr__io_instrValid));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_metaReadBus_req_valid 
        = ((IData)(SimTop__DOT__core__DOT___backend_io_dmem_req_valid) 
           & (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_in_ready));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_15_io_CO_0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_11_io_CO_2) 
           & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                      >> 0x2cU)));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_20_io_CO_0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_16_io_CO_2) 
           & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                      >> 0x3cU)));
    vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___T_1 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_ready_T_1) 
           & (IData)(SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_valid));
    vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT___T_1 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_ready_T_1) 
           & ((IData)(SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_valid) 
              & ((IData)(vlSelf->SimTop__DOT___core_io_mmio_req_bits_write) 
                 & (1U != (IData)(vlSelf->SimTop__DOT___bridge_3_io_out_aw_bits_len)))));
    vlSelf->SimTop__DOT__bridge_2__DOT___wSend_T_5 
        = (((IData)(vlSelf->SimTop__DOT__bridge_2__DOT___wSend_T) 
            & ((IData)(vlSelf->SimTop__DOT__bridge_2__DOT___wSend_T_1) 
               & (IData)(vlSelf->SimTop__DOT___bridge_2_io_out_w_bits_last))) 
           | ((IData)(vlSelf->SimTop__DOT__bridge_2__DOT__awAck) 
              & (IData)(vlSelf->SimTop__DOT__bridge_2__DOT__wAck)));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_46 
        = ((IData)(vlSelf->SimTop__DOT___bridge_2_io_in_req_ready) 
           & (IData)(vlSelf->SimTop__DOT___core_io_dmem_req_valid));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid 
        = ((2U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
           & (IData)(vlSelf->SimTop__DOT___bridge_1_io_in_resp_valid));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readingFirst 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__afterFirstRead)) 
           & ((IData)(vlSelf->SimTop__DOT___bridge_2_io_in_resp_valid) 
              & (2U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefillWriteBus_x18 
        = ((2U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
           & (IData)(vlSelf->SimTop__DOT___bridge_2_io_in_resp_valid));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_8__DOT____VdfgTmp_he7fdd953__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_6_io_CO_0) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_20_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_10__DOT____VdfgTmp_he7fdd953__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_6_io_CO_2) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_28_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_14__DOT____VdfgTmp_he7fdd953__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_11_io_CO_1) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_40_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_11_io_CO_0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_12_io_CG4) 
           | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_11__DOT____VdfgTmp_he7fdd953__0));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_11_io_CO_2 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_14_io_CG4) 
           | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_13_io_CG4) 
               & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_14_io_CP4)) 
              | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_13_io_CP4) 
                  & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_14_io_CP4)) 
                 & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_12_io_CG4) 
                    | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_11__DOT____VdfgTmp_he7fdd953__0)))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_19__DOT____VdfgTmp_he7fdd953__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_16_io_CO_1) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_56_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_16_io_CO_0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_17_io_CG4) 
           | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_16__DOT____VdfgTmp_he7fdd953__0));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_16_io_CO_2 
        = (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_59_io_CG) 
            | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_58_io_CG) 
                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_59_io_CP)) 
               | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_19__DOT___io_CG4_T_5) 
                  & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_57_io_CG) 
                     | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_19__DOT____VdfgTmp_h85ad7c28__0))))) 
           | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_18_io_CG4) 
               & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_19_io_CP4)) 
              | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_18_io_CP4) 
                  & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_19_io_CP4)) 
                 & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_17_io_CG4) 
                    | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_16__DOT____VdfgTmp_he7fdd953__0)))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_io_CO_0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_1_io_CG4) 
           | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG__DOT____VdfgTmp_he7fdd953__0));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_io_CO_2 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_11_io_CG4) 
           | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_6_io_CG4) 
               & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_11_io_CP4)) 
              | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_6_io_CP4) 
                  & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_11_io_CP4)) 
                 & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_1_io_CG4) 
                    | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG__DOT____VdfgTmp_he7fdd953__0)))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT___AdderGen_io_CO 
        = (((((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_63_io_CG) 
              | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_62_io_CG) 
                  & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_63_io_CP)) 
                 | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_20__DOT___io_CG4_T_5) 
                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_61_io_CG) 
                       | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_20__DOT____VdfgTmp_h85ad7c28__0))))) 
             | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_19_io_CG4) 
                 & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_20_io_CP4)) 
                | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_16__DOT___io_CG4_T_5) 
                   & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_18_io_CG4) 
                      | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_16__DOT____VdfgTmp_h85ad7c28__0))))) 
            | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_11_io_CG4) 
                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_16_io_CP4)) 
               | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG__DOT___io_CG4_T_5) 
                  & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_6_io_CG4) 
                     | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG__DOT____VdfgTmp_h85ad7c28__0))))) 
           | ((~ ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl) 
                  >> 6U)) & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG__DOT___io_CP4_T) 
                             & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG__DOT___io_CG4_T_5))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_io_CO_1 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_6_io_CG4) 
           | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG__DOT____VdfgTmp_h85ad7c28__0) 
              | ((~ ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl) 
                     >> 6U)) & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG__DOT___io_CP4_T))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___csr_io_redirect_valid 
        = (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___fuValids_3_T_3) 
            & (0U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))) 
           | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__raiseExceptionIntr) 
              | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__resetSatp)));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___readArb_io_out_bits_setIdx 
        = (0x3fU & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_metaReadBus_req_valid)
                     ? (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA 
                                >> 3U)) : ((0x3cU & 
                                            (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                                             >> 3U)) 
                                           | ((8U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))
                                               ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value)
                                               : (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value)))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT___AdderGen_3_io_S 
        = (((QData)((IData)((1U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                            >> 0x3fU)) 
                                   ^ ((IData)((0x6000000000000000ULL 
                                               == (0x6000000000000000ULL 
                                                   & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc))) 
                                      & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_20_io_CO_0)))))) 
            << 0x3fU) | (((QData)((IData)((1U & ((IData)(
                                                         (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                          >> 0x3eU)) 
                                                 ^ 
                                                 ((IData)(
                                                          (0x3000000000000000ULL 
                                                           == 
                                                           (0x3000000000000000ULL 
                                                            & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc))) 
                                                  & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_16_io_CO_2)))))) 
                          << 0x3eU) | (((QData)((IData)(
                                                        (1U 
                                                         & ((IData)(
                                                                    (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                     >> 0x3dU)) 
                                                            ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_20_io_CO_0))))) 
                                        << 0x3dU) | 
                                       (((QData)((IData)(
                                                         (1U 
                                                          & ((IData)(
                                                                     (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                      >> 0x3cU)) 
                                                             ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_16_io_CO_2))))) 
                                         << 0x3cU) 
                                        | (((QData)((IData)(
                                                            (1U 
                                                             & ((IData)(
                                                                        (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                         >> 0x3bU)) 
                                                                ^ 
                                                                ((IData)(
                                                                         (0x600000000000000ULL 
                                                                          == 
                                                                          (0x600000000000000ULL 
                                                                           & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc))) 
                                                                 & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_19_io_CO_0)))))) 
                                            << 0x3bU) 
                                           | (((QData)((IData)(
                                                               (1U 
                                                                & ((IData)(
                                                                           (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                            >> 0x3aU)) 
                                                                   ^ 
                                                                   ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_19__DOT___io_CP4_T) 
                                                                    & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_16_io_CO_1)))))) 
                                               << 0x3aU) 
                                              | (((QData)((IData)(
                                                                  (1U 
                                                                   & ((IData)(
                                                                              (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                               >> 0x39U)) 
                                                                      ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_19_io_CO_0))))) 
                                                  << 0x39U) 
                                                 | (((QData)((IData)(
                                                                     (1U 
                                                                      & ((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0x38U)) 
                                                                         ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_16_io_CO_1))))) 
                                                     << 0x38U) 
                                                    | (((QData)((IData)(
                                                                        (1U 
                                                                         & ((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0x37U)) 
                                                                            ^ 
                                                                            ((IData)(
                                                                                (0x60000000000000ULL 
                                                                                == 
                                                                                (0x60000000000000ULL 
                                                                                & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc))) 
                                                                             & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_18_io_CO_0)))))) 
                                                        << 0x37U) 
                                                       | (((QData)((IData)(
                                                                           (1U 
                                                                            & ((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0x36U)) 
                                                                               ^ 
                                                                               ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_18__DOT___io_CP4_T) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_16_io_CO_0)))))) 
                                                           << 0x36U) 
                                                          | (((QData)((IData)(
                                                                              (1U 
                                                                               & ((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0x35U)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_18_io_CO_0))))) 
                                                              << 0x35U) 
                                                             | (((QData)((IData)(
                                                                                (1U 
                                                                                & ((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0x34U)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_16_io_CO_0))))) 
                                                                 << 0x34U) 
                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & ((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0x33U)) 
                                                                                ^ 
                                                                                ((IData)(
                                                                                (0x6000000000000ULL 
                                                                                == 
                                                                                (0x6000000000000ULL 
                                                                                & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc))) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_17_io_CO_0)))))) 
                                                                    << 0x33U) 
                                                                   | (((QData)((IData)(
                                                                                (1U 
                                                                                & ((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0x32U)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_17__DOT___io_CP4_T) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_io_CO_2)))))) 
                                                                       << 0x32U) 
                                                                      | (((QData)((IData)(
                                                                                (1U 
                                                                                & ((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0x31U)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_17_io_CO_0))))) 
                                                                          << 0x31U) 
                                                                         | (((QData)((IData)(
                                                                                (1U 
                                                                                & ((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0x30U)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_io_CO_2))))) 
                                                                             << 0x30U) 
                                                                            | (((QData)((IData)(
                                                                                (1U 
                                                                                & ((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0x2fU)) 
                                                                                ^ 
                                                                                ((IData)(
                                                                                (0x600000000000ULL 
                                                                                == 
                                                                                (0x600000000000ULL 
                                                                                & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc))) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_15_io_CO_0)))))) 
                                                                                << 0x2fU) 
                                                                               | (((QData)((IData)(
                                                                                (1U 
                                                                                & ((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0x2eU)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_15__DOT___io_CP4_T) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_11_io_CO_2)))))) 
                                                                                << 0x2eU) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & ((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0x2dU)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_15_io_CO_0))))) 
                                                                                << 0x2dU) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & ((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0x2cU)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_11_io_CO_2))))) 
                                                                                << 0x2cU) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & ((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0x2bU)) 
                                                                                ^ 
                                                                                ((IData)(
                                                                                (0x60000000000ULL 
                                                                                == 
                                                                                (0x60000000000ULL 
                                                                                & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc))) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_14_io_CO_0)))))) 
                                                                                << 0x2bU) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & ((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0x2aU)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_14__DOT___io_CP4_T) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_11_io_CO_1)))))) 
                                                                                << 0x2aU) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & ((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0x29U)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_14_io_CO_0))))) 
                                                                                << 0x29U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & ((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0x28U)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_11_io_CO_1))))) 
                                                                                << 0x28U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & ((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0x27U)) 
                                                                                ^ 
                                                                                ((IData)(
                                                                                (0x6000000000ULL 
                                                                                == 
                                                                                (0x6000000000ULL 
                                                                                & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc))) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_13_io_CO_0)))))) 
                                                                                << 0x27U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & ((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0x26U)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_13__DOT___io_CP4_T) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_11_io_CO_0)))))) 
                                                                                << 0x26U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & ((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0x25U)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_13_io_CO_0))))) 
                                                                                << 0x25U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & ((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0x24U)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_11_io_CO_0))))) 
                                                                                << 0x24U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & ((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0x23U)) 
                                                                                ^ 
                                                                                ((IData)(
                                                                                (0x600000000ULL 
                                                                                == 
                                                                                (0x600000000ULL 
                                                                                & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc))) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_12_io_CO_0)))))) 
                                                                                << 0x23U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & ((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0x22U)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_12__DOT___io_CP4_T) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_io_CO_1)))))) 
                                                                                << 0x22U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & ((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0x21U)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_12_io_CO_0))))) 
                                                                                << 0x21U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & ((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0x20U)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_io_CO_1))))) 
                                                                                << 0x20U) 
                                                                                | (QData)((IData)(
                                                                                ((((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0x1fU)) 
                                                                                ^ 
                                                                                ((IData)(
                                                                                (0x60000000ULL 
                                                                                == 
                                                                                (0x60000000ULL 
                                                                                & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc))) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_10_io_CO_0))) 
                                                                                << 0x1fU) 
                                                                                | ((0x40000000U 
                                                                                & (((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0x1eU)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_10__DOT___io_CP4_T) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_6_io_CO_2))) 
                                                                                << 0x1eU)) 
                                                                                | ((0x20000000U 
                                                                                & (((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0x1dU)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_10_io_CO_0)) 
                                                                                << 0x1dU)) 
                                                                                | ((0x10000000U 
                                                                                & (((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0x1cU)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_6_io_CO_2)) 
                                                                                << 0x1cU)) 
                                                                                | ((0x8000000U 
                                                                                & (((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0x1bU)) 
                                                                                ^ 
                                                                                ((IData)(
                                                                                (0x6000000ULL 
                                                                                == 
                                                                                (0x6000000ULL 
                                                                                & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc))) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_9_io_CO_0))) 
                                                                                << 0x1bU)) 
                                                                                | ((0x4000000U 
                                                                                & (((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0x1aU)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_9__DOT___io_CP4_T) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_6_io_CO_1))) 
                                                                                << 0x1aU)) 
                                                                                | ((0x2000000U 
                                                                                & (((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0x19U)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_9_io_CO_0)) 
                                                                                << 0x19U)) 
                                                                                | ((0x1000000U 
                                                                                & (((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0x18U)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_6_io_CO_1)) 
                                                                                << 0x18U)) 
                                                                                | ((0x800000U 
                                                                                & (((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0x17U)) 
                                                                                ^ 
                                                                                ((IData)(
                                                                                (0x600000ULL 
                                                                                == 
                                                                                (0x600000ULL 
                                                                                & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc))) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_8_io_CO_0))) 
                                                                                << 0x17U)) 
                                                                                | ((0x400000U 
                                                                                & (((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0x16U)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_8__DOT___io_CP4_T) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_6_io_CO_0))) 
                                                                                << 0x16U)) 
                                                                                | ((0x200000U 
                                                                                & (((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0x15U)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_8_io_CO_0)) 
                                                                                << 0x15U)) 
                                                                                | ((0x100000U 
                                                                                & (((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0x14U)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_6_io_CO_0)) 
                                                                                << 0x14U)) 
                                                                                | ((0x80000U 
                                                                                & (((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0x13U)) 
                                                                                ^ 
                                                                                ((IData)(
                                                                                (0x60000ULL 
                                                                                == 
                                                                                (0x60000ULL 
                                                                                & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc))) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_7_io_CO_0))) 
                                                                                << 0x13U)) 
                                                                                | ((0x40000U 
                                                                                & (((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0x12U)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_7__DOT___io_CP4_T) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_1_io_CG4))) 
                                                                                << 0x12U)) 
                                                                                | ((0x20000U 
                                                                                & (((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0x11U)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_7_io_CO_0)) 
                                                                                << 0x11U)) 
                                                                                | ((0x10000U 
                                                                                & (((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0x10U)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_1_io_CG4)) 
                                                                                << 0x10U)) 
                                                                                | ((0x8000U 
                                                                                & (((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0xfU)) 
                                                                                ^ 
                                                                                ((IData)(
                                                                                (0x6000ULL 
                                                                                == 
                                                                                (0x6000ULL 
                                                                                & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc))) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_5_io_CO_0))) 
                                                                                << 0xfU)) 
                                                                                | ((0x4000U 
                                                                                & (((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0xeU)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_5__DOT___io_CP4_T) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_1_io_CO_2))) 
                                                                                << 0xeU)) 
                                                                                | ((0x2000U 
                                                                                & (((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0xdU)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_5_io_CO_0)) 
                                                                                << 0xdU)) 
                                                                                | ((0x1000U 
                                                                                & (((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0xcU)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_1_io_CO_2)) 
                                                                                << 0xcU)) 
                                                                                | ((0x800U 
                                                                                & (((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0xbU)) 
                                                                                ^ 
                                                                                ((IData)(
                                                                                (0x600ULL 
                                                                                == 
                                                                                (0x600ULL 
                                                                                & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc))) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_4_io_CO_0))) 
                                                                                << 0xbU)) 
                                                                                | ((0x400U 
                                                                                & (((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 0xaU)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_4__DOT___io_CP4_T) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_1_io_CO_1))) 
                                                                                << 0xaU)) 
                                                                                | ((0x200U 
                                                                                & (((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 9U)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_4_io_CO_0)) 
                                                                                << 9U)) 
                                                                                | ((0x100U 
                                                                                & (((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 8U)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_1_io_CO_1)) 
                                                                                << 8U)) 
                                                                                | ((0x80U 
                                                                                & (((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 7U)) 
                                                                                ^ 
                                                                                ((IData)(
                                                                                (0x60ULL 
                                                                                == 
                                                                                (0x60ULL 
                                                                                & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc))) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_3_io_CO_0))) 
                                                                                << 7U)) 
                                                                                | ((0x40U 
                                                                                & (((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 6U)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_3__DOT__CPG_3__DOT___io_CP4_T) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_2_io_CG4))) 
                                                                                << 6U)) 
                                                                                | ((0x20U 
                                                                                & (((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 5U)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_3_io_CO_0)) 
                                                                                << 5U)) 
                                                                                | ((0x10U 
                                                                                & (((IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 4U)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_2__DOT___CPG_2_io_CG4)) 
                                                                                << 4U)) 
                                                                                | ((8U 
                                                                                & (VL_REDXOR_4(
                                                                                (0xcULL 
                                                                                & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc)) 
                                                                                << 3U)) 
                                                                                | ((4U 
                                                                                & ((~ (IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                                                                >> 2U))) 
                                                                                << 2U)) 
                                                                                | (3U 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___dataArray_io_r_1_req_ready 
        = (1U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_metaReadBus_req_valid)) 
                 & (~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid))));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__realRen 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid)) 
           & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_metaReadBus_req_valid) 
              | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataReadBus_req_valid)));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardData 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid) 
           & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid) 
              & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_bits_setIdx) 
                 == (0x3fU & (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr 
                              >> 3U)))));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_out_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid_1) 
           & ((1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_len))
               ? ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid) 
                  | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__respToL1Fire) 
                     & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___GEN) 
                        & (8U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)))))
               : ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hit) 
                  | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__mmio)
                      ? (7U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state))
                      : ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__alreadyOutFire)) 
                         & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__afterFirstRead))))));
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__metaWriteArb__io_in_1_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid) 
           & ((~ (IData)(vlSelf->SimTop__DOT__bridge_1__DOT__wen)) 
              & (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_rlast)));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h6d818485__0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readingFirst) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_out_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid_1) 
           & ((1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_len))
               ? (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write) 
                   & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hit) 
                      | (7U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)))) 
                  | (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write)) 
                      & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefillWriteBus_x18)) 
                     | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__respToL1Fire) 
                        & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___GEN) 
                           & (8U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))))))
               : ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hit) 
                  | (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write) 
                      | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__mmio))
                      ? (7U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))
                      : ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__alreadyOutFire)) 
                         & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__afterFirstRead))))));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hitWrite) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefillWriteBus_x18));
    SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__metaHitWriteBus_x5) 
           | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefillWriteBus_x18) 
              & ((~ (IData)(vlSelf->SimTop__DOT__bridge_2__DOT__wen)) 
                 & (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_rlast))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_13__DOT____VdfgTmp_he7fdd953__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_11_io_CO_0) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_36_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_15__DOT____VdfgTmp_he7fdd953__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_11_io_CO_2) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_44_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_18__DOT____VdfgTmp_he7fdd953__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_16_io_CO_0) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_52_io_CP));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_20__DOT____VdfgTmp_he7fdd953__0 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_16_io_CO_2) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_60_io_CP));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_7__DOT____VdfgTmp_he7fdd953__0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_io_CO_0) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_16_io_CP));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_6_io_CO_1 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_8_io_CG4) 
           | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_6__DOT____VdfgTmp_h85ad7c28__0) 
              | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_6__DOT___io_CP4_T) 
                 & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_io_CO_0))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_6__DOT____VdfgTmp_he7fdd953__0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_io_CO_0) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_7_io_CP4));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_17__DOT____VdfgTmp_he7fdd953__0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_io_CO_2) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_48_io_CP));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_16_io_CO_1 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_18_io_CG4) 
           | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_16__DOT____VdfgTmp_h85ad7c28__0) 
              | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_16__DOT___io_CP4_T) 
                 & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_io_CO_2))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_16__DOT____VdfgTmp_he7fdd953__0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_io_CO_2) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_17_io_CP4));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__slt 
        = (1U ^ ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT___AdderGen_io_CO) 
                 ^ (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__xorRes 
                    >> 0x3fU)));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_12__DOT____VdfgTmp_he7fdd953__0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_io_CO_1) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_32_io_CP));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_11_io_CO_1 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_13_io_CG4) 
           | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_11__DOT____VdfgTmp_h85ad7c28__0) 
              | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_11__DOT___io_CP4_T) 
                 & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_io_CO_1))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_11__DOT____VdfgTmp_he7fdd953__0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_io_CO_1) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_12_io_CP4));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___io_isFinish_T_3 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT___frontend_io_imem_resp_ready) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_out_valid));
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT___idu_io_in_0_bits_T 
        = ((IData)(SimTop__DOT__core__DOT__frontend__DOT___idu_io_in_0_ready) 
           & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT____Vcellinp__s3__io_flush)) 
              & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hitReadBurst) 
                  & (((0U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
                      & (IData)(vlSelf->SimTop__DOT__core__DOT___frontend_io_imem_resp_ready)) 
                     | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____VdfgTmp_h3e9ad4b0__0))) 
                 | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_out_valid))));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wen 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetState) 
           | (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__metaWriteArb__io_in_1_valid));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMeta 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid) 
           & ((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__metaWriteArb__io_in_1_valid) 
              & ((0xfU & (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                          >> 5U)) == (0xfU & (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr 
                                              >> 5U)))));
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefill 
        = ((vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_data 
            & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h6d818485__0)
                ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___wordMask_T_26
                : 0ULL)) | (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h6d818485__0)
                              ? (~ vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___wordMask_T_26)
                              : 0xffffffffffffffffULL) 
                            & vlSelf->SimTop__DOT___bridge_2_io_in_resp_bits_data));
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hitWrite) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_bits_setIdx 
            = ((0x3cU & (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                         >> 3U)) | (3U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write) 
                                           & (1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_len)))
                                           ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeL2BeatCnt_value)
                                           : (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                                              >> 3U))));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_bits_data_data 
            = ((vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_data 
                & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write)
                    ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___wordMask_T_26
                    : 0ULL)) | (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write)
                                  ? (~ vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___wordMask_T_26)
                                  : 0xffffffffffffffffULL) 
                                & vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataRead));
    } else {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_bits_setIdx 
            = ((0x3cU & (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                         >> 3U)) | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_bits_data_data 
            = SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefill;
    }
    SimTop__DOT__core__DOT___io_dmem_cache_io_in_resp_valid 
        = (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hitReadBurst) 
            & (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h4bf9a0ff__0)) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_out_valid));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___dataArray_io_r_1_req_ready 
        = (1U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_metaReadBus_req_valid)) 
                 & (~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_valid))));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__realRen 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_valid)) 
           & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_metaReadBus_req_valid) 
              | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataReadBus_req_valid)));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardData 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid) 
           & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_valid) 
              & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_bits_setIdx) 
                 == (0x3fU & (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
                              >> 3U)))));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wen 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetState) 
           | (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_valid));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMeta 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid) 
           & ((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_valid) 
              & ((0xfU & (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                          >> 5U)) == (0xfU & (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
                                              >> 5U)))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT___AdderGen_1_io_S 
        = (((QData)((IData)((((~ ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                           >> 0x3fU)) 
                                  & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
                                             >> 0x3fU)))) 
                              & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_63_io_CP)) 
                             ^ ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_62_io_CG) 
                                | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_61_io_CG) 
                                    & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_62_io_CP)) 
                                   | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_61_io_CP) 
                                       & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_62_io_CP)) 
                                      & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_60_io_CG) 
                                         | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_20__DOT____VdfgTmp_he7fdd953__0)))))))) 
            << 0x3fU) | (((QData)((IData)((((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_62_io_CG)) 
                                            & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_62_io_CP)) 
                                           ^ ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_61_io_CG) 
                                              | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_60_io_CG) 
                                                  & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_61_io_CP)) 
                                                 | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_60_io_CP) 
                                                     & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_61_io_CP)) 
                                                    & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_16_io_CO_2))))))) 
                          << 0x3eU) | (((QData)((IData)(
                                                        (((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_61_io_CG)) 
                                                          & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_61_io_CP)) 
                                                         ^ 
                                                         ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_60_io_CG) 
                                                          | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_20__DOT____VdfgTmp_he7fdd953__0))))) 
                                        << 0x3dU) | 
                                       (((QData)((IData)(
                                                         (((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_60_io_CG)) 
                                                           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_60_io_CP)) 
                                                          ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_16_io_CO_2)))) 
                                         << 0x3cU) 
                                        | (((QData)((IData)(
                                                            (((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_59_io_CG)) 
                                                              & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_59_io_CP)) 
                                                             ^ 
                                                             ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_58_io_CG) 
                                                              | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_57_io_CG) 
                                                                  & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_58_io_CP)) 
                                                                 | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_57_io_CP) 
                                                                     & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_58_io_CP)) 
                                                                    & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_56_io_CG) 
                                                                       | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_19__DOT____VdfgTmp_he7fdd953__0)))))))) 
                                            << 0x3bU) 
                                           | (((QData)((IData)(
                                                               (((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_58_io_CG)) 
                                                                 & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_58_io_CP)) 
                                                                ^ 
                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_57_io_CG) 
                                                                 | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_19__DOT____VdfgTmp_h85ad7c28__0) 
                                                                    | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_19__DOT___io_CP4_T) 
                                                                       & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_16_io_CO_1))))))) 
                                               << 0x3aU) 
                                              | (((QData)((IData)(
                                                                  (((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_57_io_CG)) 
                                                                    & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_57_io_CP)) 
                                                                   ^ 
                                                                   ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_56_io_CG) 
                                                                    | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_19__DOT____VdfgTmp_he7fdd953__0))))) 
                                                  << 0x39U) 
                                                 | (((QData)((IData)(
                                                                     (((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_56_io_CG)) 
                                                                       & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_56_io_CP)) 
                                                                      ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_16_io_CO_1)))) 
                                                     << 0x38U) 
                                                    | (((QData)((IData)(
                                                                        (((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_55_io_CG)) 
                                                                          & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_55_io_CP)) 
                                                                         ^ 
                                                                         ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_54_io_CG) 
                                                                          | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_53_io_CG) 
                                                                              & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_54_io_CP)) 
                                                                             | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_53_io_CP) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_54_io_CP)) 
                                                                                & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_52_io_CG) 
                                                                                | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_18__DOT____VdfgTmp_he7fdd953__0)))))))) 
                                                        << 0x37U) 
                                                       | (((QData)((IData)(
                                                                           (((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_54_io_CG)) 
                                                                             & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_54_io_CP)) 
                                                                            ^ 
                                                                            ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_53_io_CG) 
                                                                             | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_18__DOT____VdfgTmp_h85ad7c28__0) 
                                                                                | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_18__DOT___io_CP4_T) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_16_io_CO_0))))))) 
                                                           << 0x36U) 
                                                          | (((QData)((IData)(
                                                                              (((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_53_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_53_io_CP)) 
                                                                               ^ 
                                                                               ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_52_io_CG) 
                                                                                | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_18__DOT____VdfgTmp_he7fdd953__0))))) 
                                                              << 0x35U) 
                                                             | (((QData)((IData)(
                                                                                (((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_52_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_52_io_CP)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_16_io_CO_0)))) 
                                                                 << 0x34U) 
                                                                | (((QData)((IData)(
                                                                                (((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_51_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_51_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_50_io_CG) 
                                                                                | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_49_io_CG) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_50_io_CP)) 
                                                                                | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_49_io_CP) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_50_io_CP)) 
                                                                                & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_48_io_CG) 
                                                                                | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_17__DOT____VdfgTmp_he7fdd953__0)))))))) 
                                                                    << 0x33U) 
                                                                   | (((QData)((IData)(
                                                                                (((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_50_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_50_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_49_io_CG) 
                                                                                | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_17__DOT____VdfgTmp_h85ad7c28__0) 
                                                                                | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_17__DOT___io_CP4_T) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_io_CO_2))))))) 
                                                                       << 0x32U) 
                                                                      | (((QData)((IData)(
                                                                                (((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_49_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_49_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_48_io_CG) 
                                                                                | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_17__DOT____VdfgTmp_he7fdd953__0))))) 
                                                                          << 0x31U) 
                                                                         | (((QData)((IData)(
                                                                                (((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_48_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_48_io_CP)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_io_CO_2)))) 
                                                                             << 0x30U) 
                                                                            | (((QData)((IData)(
                                                                                (((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_47_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_47_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_46_io_CG) 
                                                                                | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_45_io_CG) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_46_io_CP)) 
                                                                                | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_45_io_CP) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_46_io_CP)) 
                                                                                & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_44_io_CG) 
                                                                                | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_15__DOT____VdfgTmp_he7fdd953__0)))))))) 
                                                                                << 0x2fU) 
                                                                               | (((QData)((IData)(
                                                                                (((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_46_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_46_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_45_io_CG) 
                                                                                | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_15__DOT____VdfgTmp_h85ad7c28__0) 
                                                                                | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_15__DOT___io_CP4_T) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_11_io_CO_2))))))) 
                                                                                << 0x2eU) 
                                                                                | (((QData)((IData)(
                                                                                (((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_45_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_45_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_44_io_CG) 
                                                                                | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_15__DOT____VdfgTmp_he7fdd953__0))))) 
                                                                                << 0x2dU) 
                                                                                | (((QData)((IData)(
                                                                                (((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_44_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_44_io_CP)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_11_io_CO_2)))) 
                                                                                << 0x2cU) 
                                                                                | (((QData)((IData)(
                                                                                (((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_43_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_43_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_42_io_CG) 
                                                                                | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_41_io_CG) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_42_io_CP)) 
                                                                                | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_41_io_CP) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_42_io_CP)) 
                                                                                & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_40_io_CG) 
                                                                                | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_14__DOT____VdfgTmp_he7fdd953__0)))))))) 
                                                                                << 0x2bU) 
                                                                                | (((QData)((IData)(
                                                                                (((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_42_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_42_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_41_io_CG) 
                                                                                | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_14__DOT____VdfgTmp_h85ad7c28__0) 
                                                                                | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_14__DOT___io_CP4_T) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_11_io_CO_1))))))) 
                                                                                << 0x2aU) 
                                                                                | (((QData)((IData)(
                                                                                (((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_41_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_41_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_40_io_CG) 
                                                                                | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_14__DOT____VdfgTmp_he7fdd953__0))))) 
                                                                                << 0x29U) 
                                                                                | (((QData)((IData)(
                                                                                (((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_40_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_40_io_CP)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_11_io_CO_1)))) 
                                                                                << 0x28U) 
                                                                                | (((QData)((IData)(
                                                                                (((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_39_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_39_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_38_io_CG) 
                                                                                | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_37_io_CG) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_38_io_CP)) 
                                                                                | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_37_io_CP) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_38_io_CP)) 
                                                                                & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_36_io_CG) 
                                                                                | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_13__DOT____VdfgTmp_he7fdd953__0)))))))) 
                                                                                << 0x27U) 
                                                                                | (((QData)((IData)(
                                                                                (((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_38_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_38_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_37_io_CG) 
                                                                                | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_13__DOT____VdfgTmp_h85ad7c28__0) 
                                                                                | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_13__DOT___io_CP4_T) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_11_io_CO_0))))))) 
                                                                                << 0x26U) 
                                                                                | (((QData)((IData)(
                                                                                (((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_37_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_37_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_36_io_CG) 
                                                                                | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_13__DOT____VdfgTmp_he7fdd953__0))))) 
                                                                                << 0x25U) 
                                                                                | (((QData)((IData)(
                                                                                (((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_36_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_36_io_CP)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_11_io_CO_0)))) 
                                                                                << 0x24U) 
                                                                                | (((QData)((IData)(
                                                                                (((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_35_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_35_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_34_io_CG) 
                                                                                | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_33_io_CG) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_34_io_CP)) 
                                                                                | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_33_io_CP) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_34_io_CP)) 
                                                                                & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_32_io_CG) 
                                                                                | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_12__DOT____VdfgTmp_he7fdd953__0)))))))) 
                                                                                << 0x23U) 
                                                                                | (((QData)((IData)(
                                                                                (((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_34_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_34_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_33_io_CG) 
                                                                                | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_12__DOT____VdfgTmp_h85ad7c28__0) 
                                                                                | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_12__DOT___io_CP4_T) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_io_CO_1))))))) 
                                                                                << 0x22U) 
                                                                                | (((QData)((IData)(
                                                                                (((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_33_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_33_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_32_io_CG) 
                                                                                | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_12__DOT____VdfgTmp_he7fdd953__0))))) 
                                                                                << 0x21U) 
                                                                                | (((QData)((IData)(
                                                                                (((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_32_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_32_io_CP)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_io_CO_1)))) 
                                                                                << 0x20U) 
                                                                                | (QData)((IData)(
                                                                                (((((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_31_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_31_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_30_io_CG) 
                                                                                | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_29_io_CG) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_30_io_CP)) 
                                                                                | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_29_io_CP) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_30_io_CP)) 
                                                                                & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_28_io_CG) 
                                                                                | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_10__DOT____VdfgTmp_he7fdd953__0)))))) 
                                                                                << 0x1fU) 
                                                                                | (((((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_30_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_30_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_29_io_CG) 
                                                                                | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_10__DOT____VdfgTmp_h85ad7c28__0) 
                                                                                | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_10__DOT___io_CP4_T) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_6_io_CO_2))))) 
                                                                                << 0x1eU) 
                                                                                | (((((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_29_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_29_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_28_io_CG) 
                                                                                | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_10__DOT____VdfgTmp_he7fdd953__0))) 
                                                                                << 0x1dU) 
                                                                                | (((((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_28_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_28_io_CP)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_6_io_CO_2)) 
                                                                                << 0x1cU) 
                                                                                | (((((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_27_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_27_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_26_io_CG) 
                                                                                | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_25_io_CG) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_26_io_CP)) 
                                                                                | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_25_io_CP) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_26_io_CP)) 
                                                                                & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_24_io_CG) 
                                                                                | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_9__DOT____VdfgTmp_he7fdd953__0)))))) 
                                                                                << 0x1bU) 
                                                                                | (((((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_26_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_26_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_25_io_CG) 
                                                                                | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_9__DOT____VdfgTmp_h85ad7c28__0) 
                                                                                | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_9__DOT___io_CP4_T) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_6_io_CO_1))))) 
                                                                                << 0x1aU) 
                                                                                | (((((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_25_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_25_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_24_io_CG) 
                                                                                | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_9__DOT____VdfgTmp_he7fdd953__0))) 
                                                                                << 0x19U) 
                                                                                | (((((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_24_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_24_io_CP)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_6_io_CO_1)) 
                                                                                << 0x18U) 
                                                                                | (((((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_23_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_23_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_22_io_CG) 
                                                                                | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_21_io_CG) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_22_io_CP)) 
                                                                                | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_21_io_CP) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_22_io_CP)) 
                                                                                & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_20_io_CG) 
                                                                                | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_8__DOT____VdfgTmp_he7fdd953__0)))))) 
                                                                                << 0x17U) 
                                                                                | (((((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_22_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_22_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_21_io_CG) 
                                                                                | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_8__DOT____VdfgTmp_h85ad7c28__0) 
                                                                                | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_8__DOT___io_CP4_T) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_6_io_CO_0))))) 
                                                                                << 0x16U) 
                                                                                | (((((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_21_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_21_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_20_io_CG) 
                                                                                | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_8__DOT____VdfgTmp_he7fdd953__0))) 
                                                                                << 0x15U) 
                                                                                | (((((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_20_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_20_io_CP)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_6_io_CO_0)) 
                                                                                << 0x14U) 
                                                                                | (((((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_19_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_19_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_18_io_CG) 
                                                                                | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_17_io_CG) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_18_io_CP)) 
                                                                                | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_17_io_CP) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_18_io_CP)) 
                                                                                & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_16_io_CG) 
                                                                                | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_7__DOT____VdfgTmp_he7fdd953__0)))))) 
                                                                                << 0x13U) 
                                                                                | (((((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_18_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_18_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_17_io_CG) 
                                                                                | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_7__DOT____VdfgTmp_h85ad7c28__0) 
                                                                                | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_7__DOT___io_CP4_T) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_1_io_CG4))))) 
                                                                                << 0x12U) 
                                                                                | (((((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_17_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_17_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_16_io_CG) 
                                                                                | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_7__DOT____VdfgTmp_he7fdd953__0))) 
                                                                                << 0x11U) 
                                                                                | (((((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_16_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_16_io_CP)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_1_io_CG4)) 
                                                                                << 0x10U) 
                                                                                | (((((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_15_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_15_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_14_io_CG) 
                                                                                | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_13_io_CG) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_14_io_CP)) 
                                                                                | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_13_io_CP) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_14_io_CP)) 
                                                                                & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_12_io_CG) 
                                                                                | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_5__DOT____VdfgTmp_he7fdd953__0)))))) 
                                                                                << 0xfU) 
                                                                                | (((((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_14_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_14_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_13_io_CG) 
                                                                                | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_5__DOT____VdfgTmp_h85ad7c28__0) 
                                                                                | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_5__DOT___io_CP4_T) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_1_io_CO_2))))) 
                                                                                << 0xeU) 
                                                                                | (((((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_13_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_13_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_12_io_CG) 
                                                                                | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_5__DOT____VdfgTmp_he7fdd953__0))) 
                                                                                << 0xdU) 
                                                                                | (((((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_12_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_12_io_CP)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_1_io_CO_2)) 
                                                                                << 0xcU) 
                                                                                | (((((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_11_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_11_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_10_io_CG) 
                                                                                | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_9_io_CG) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_10_io_CP)) 
                                                                                | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_9_io_CP) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_10_io_CP)) 
                                                                                & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_8_io_CG) 
                                                                                | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_4__DOT____VdfgTmp_he7fdd953__0)))))) 
                                                                                << 0xbU) 
                                                                                | (((((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_10_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_10_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_9_io_CG) 
                                                                                | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_4__DOT____VdfgTmp_h85ad7c28__0) 
                                                                                | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_4__DOT___io_CP4_T) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_1_io_CO_1))))) 
                                                                                << 0xaU) 
                                                                                | (((((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_9_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_9_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_8_io_CG) 
                                                                                | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_4__DOT____VdfgTmp_he7fdd953__0))) 
                                                                                << 9U) 
                                                                                | (((((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_8_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_8_io_CP)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_1_io_CO_1)) 
                                                                                << 8U) 
                                                                                | (((((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_7_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_7_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_6_io_CG) 
                                                                                | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_5_io_CG) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_6_io_CP)) 
                                                                                | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_5_io_CP) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_6_io_CP)) 
                                                                                & ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_4_io_CG) 
                                                                                | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_3__DOT____VdfgTmp_he7fdd953__0)))))) 
                                                                                << 7U) 
                                                                                | (((((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_6_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_6_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_5_io_CG) 
                                                                                | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_3__DOT____VdfgTmp_h85ad7c28__0) 
                                                                                | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_3__DOT___io_CP4_T) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_2_io_CG4))))) 
                                                                                << 6U) 
                                                                                | (((((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_5_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_5_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_4_io_CG) 
                                                                                | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_3__DOT____VdfgTmp_he7fdd953__0))) 
                                                                                << 5U) 
                                                                                | (((((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_4_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_4_io_CP)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___CPG_2_io_CG4)) 
                                                                                << 4U) 
                                                                                | (((((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_3_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_3_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_2_io_CG) 
                                                                                | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_1_io_CG) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_2_io_CP)) 
                                                                                | (((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_1_io_CP) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_2_io_CP)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_io_CG))))) 
                                                                                << 3U) 
                                                                                | (((((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_2_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_2_io_CP)) 
                                                                                ^ 
                                                                                ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_1_io_CG) 
                                                                                | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT__CPG_2__DOT____VdfgTmp_h85ad7c28__0))) 
                                                                                << 2U) 
                                                                                | (((((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_1_io_CG)) 
                                                                                & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_1_io_CP)) 
                                                                                ^ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_io_CG)) 
                                                                                << 1U) 
                                                                                | (1U 
                                                                                & ((~ (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen_1__DOT___FullAdder_33_io_CG)) 
                                                                                & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc) 
                                                                                | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm)))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))));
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
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__realRen 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wen)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_metaReadBus_req_valid));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___metaArray_io_r_0_req_ready 
        = (1U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetState)) 
                 & (~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wen))));
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMeta) {
        SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_tag 
            = (0x7fffffU & (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                            >> 9U));
        SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_waymask 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask;
    } else {
        SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_tag 
            = (0x7fffffU & vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_data_tag);
        SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_waymask 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_waymask;
    }
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMeta) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_data_valid));
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__pickForwardMeta 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMetaReg) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMeta));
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
    vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid) 
           & ((2U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuType)) 
              | ((1U != (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuType)) 
                 | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT___lsu_io_ioLoadAddrMisaligned) 
                    | ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT___lsu_io_ioStoreAddrMisaligned) 
                       | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__partialLoad)
                           ? (2U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__state))
                           : ((IData)(SimTop__DOT__core__DOT___io_dmem_cache_io_in_resp_valid) 
                              & (1U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__state)))))))));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__realRen 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wen)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_metaReadBus_req_valid));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___metaArray_io_r_0_req_ready 
        = (1U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetState)) 
                 & (~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wen))));
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMeta) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_dirty 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_dirty;
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_tag;
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_waymask 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask;
    } else {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_dirty 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_data_dirty;
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_data_tag;
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_waymask 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_waymask;
    }
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMeta) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_data_valid));
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__pickForwardMeta 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMetaReg) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMeta));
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
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___metaArray_io_r_0_req_ready));
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T 
        = ((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__pickForwardMeta) 
           & (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_waymask));
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T 
        = ((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__pickForwardMeta) 
           & ((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_waymask) 
              >> 1U));
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T 
        = ((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__pickForwardMeta) 
           & ((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_waymask) 
              >> 2U));
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T 
        = ((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__pickForwardMeta) 
           & ((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_waymask) 
              >> 3U));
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
    vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_in_bits_T 
        = (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid)) 
            | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_valid)) 
           & ((IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_in_0_valid_T) 
              & (((~ (vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__busy 
                      >> (IData)(vlSelf->SimTop__DOT__core__DOT__casez_tmp_7))) 
                  | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcAForwardNextCycle) 
                     | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcAForward))) 
                 & ((~ (vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__busy 
                        >> (IData)(vlSelf->SimTop__DOT__core__DOT__casez_tmp_8))) 
                    | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBForwardNextCycle) 
                       | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBForward))))));
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_valid)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___metaArray_io_r_0_req_ready));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T 
        = ((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__pickForwardMeta) 
           & (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_waymask));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T 
        = ((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__pickForwardMeta) 
           & ((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_waymask) 
              >> 1U));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T 
        = ((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__pickForwardMeta) 
           & ((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_waymask) 
              >> 2U));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T 
        = ((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__pickForwardMeta) 
           & ((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_waymask) 
              >> 3U));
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
    vlSelf->SimTop__DOT__core__DOT___backend_io_bpuUpdate_actualTarget 
        = ((8U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
            ? SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT___AdderGen_io_S
            : vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT___AdderGen_1_io_S);
    SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_out_valid 
        = ((IData)(SimTop__DOT__core__DOT__frontend__DOT___idu_io_in_0_ready) 
           & (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0));
    if (SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_0_tag 
            = SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_tag;
        SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_valid 
            = SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_valid;
    } else if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__REG) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_0_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_tag;
        SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_valid 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_valid;
    } else {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_0_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_0_tag;
        SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_valid 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_0_valid;
    }
    if (SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_1_tag 
            = SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_tag;
        SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_valid 
            = SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_valid;
    } else if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__REG) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_1_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_tag;
        SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_valid 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_valid;
    } else {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_1_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_1_tag;
        SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_valid 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_1_valid;
    }
    if (SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_2_tag 
            = SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_tag;
        SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_valid 
            = SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_valid;
    } else if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__REG) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_2_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_tag;
        SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_valid 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_valid;
    } else {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_2_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_2_tag;
        SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_valid 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_2_valid;
    }
    if (SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_3_tag 
            = SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_tag;
        SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_valid 
            = SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_valid;
    } else if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__REG) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_3_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_tag;
        SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_valid 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_valid;
    } else {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_3_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_3_tag;
        SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_valid 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_3_valid;
    }
    vlSelf->SimTop__DOT__core__DOT___dequeueSize_T 
        = (((~ (IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_in_0_valid_T)) 
            | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_in_bits_T)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_in_0_valid_T));
    SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_out_valid 
        = ((IData)(SimTop__DOT__core__DOT___backend_io_dmem_req_valid) 
           & (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0));
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_0_tag 
            = SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_tag;
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_valid 
            = SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_valid;
    } else if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_0_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_tag;
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_valid 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_valid;
    } else {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_0_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_tag;
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_valid 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_valid;
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_1_tag 
            = SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_tag;
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_valid 
            = SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_valid;
    } else if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_1_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_tag;
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_valid 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_valid;
    } else {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_1_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_tag;
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_valid 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_valid;
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_2_tag 
            = SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_tag;
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_valid 
            = SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_valid;
    } else if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_2_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_tag;
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_valid 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_valid;
    } else {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_2_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_tag;
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_valid 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_valid;
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_3_tag 
            = SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_tag;
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_valid 
            = SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_valid;
    } else if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_3_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_tag;
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_valid 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_valid;
    } else {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_3_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_tag;
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_valid 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_valid;
    }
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
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_in_bits_T 
        = ((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_out_valid) 
           & (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_in_ready));
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___T 
        = ((((~ (IData)(SimTop__DOT__core__DOT__frontend__DOT___idu_io_in_0_ready)) 
             | ((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_in_ready) 
                & (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_out_valid))) 
            & (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0)) 
           & (IData)(SimTop__DOT__core__DOT__frontend__DOT___idu_io_in_0_ready));
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__hitVec 
        = ((((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_valid) 
             & ((vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_3_tag 
                 == (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr 
                     >> 9U)) & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid))) 
            << 3U) | ((((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_valid) 
                        & ((vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_2_tag 
                            == (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr 
                                >> 9U)) & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid))) 
                       << 2U) | ((((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_valid) 
                                   & ((vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_1_tag 
                                       == (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr 
                                           >> 9U)) 
                                      & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid))) 
                                  << 1U) | ((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_valid) 
                                            & ((vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_0_tag 
                                                == 
                                                (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr 
                                                 >> 9U)) 
                                               & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid))))));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_in_bits_T 
        = ((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_out_valid) 
           & (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_in_ready));
    __Vtableidx5 = (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__partialLoad) 
                     << 5U) | (((IData)(SimTop__DOT__core__DOT___io_dmem_cache_io_in_resp_valid) 
                                << 4U) | (((IData)(SimTop__DOT__core__DOT___backend_io_dmem_req_valid) 
                                           << 3U) | 
                                          (((((~ (IData)(SimTop__DOT__core__DOT___backend_io_dmem_req_valid)) 
                                              | ((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_in_ready) 
                                                 & (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_out_valid))) 
                                             & (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0)) 
                                            << 2U) 
                                           | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__state)))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__casez_tmp 
        = VSimTop__ConstPool__TABLE_h74edd434_0[__Vtableidx5];
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__hitVec 
        = ((((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_valid) 
             & ((vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_3_tag 
                 == (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
                     >> 9U)) & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid))) 
            << 3U) | ((((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_valid) 
                        & ((vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_2_tag 
                            == (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
                                >> 9U)) & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid))) 
                       << 2U) | ((((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_valid) 
                                   & ((vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_1_tag 
                                       == (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
                                           >> 9U)) 
                                      & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid))) 
                                  << 1U) | ((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_valid) 
                                            & ((vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_0_tag 
                                                == 
                                                (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
                                                 >> 9U)) 
                                               & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid))))));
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
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_hit 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid) 
           & (0U != (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__hitVec)));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_hit 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid) 
           & (0U != (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__hitVec)));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_forward_wb_rfData 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___alu_io_out_valid)
            ? vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_bits_commits_0
            : vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_bits_commits_1);
    vlSelf->SimTop__DOT__core__DOT___backend_io_bpuUpdate_isMissPredict 
        = (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl) 
            >> 4U) & (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___alu_io_redirect_target 
                      != vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pnpc));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask 
        = (0xfU & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_hit)
                    ? (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__hitVec)
                    : (((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_valid) 
                        & ((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_valid) 
                           & ((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_valid) 
                              & (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_valid))))
                        ? ((IData)(1U) << (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__victimWaymask_lfsr)))
                        : ((IData)(1U) << ((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_valid)
                                            ? ((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_valid)
                                                ? (2U 
                                                   | (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_valid))
                                                : 1U)
                                            : 0U)))));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask 
        = (0xfU & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_hit)
                    ? (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__hitVec)
                    : (((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_valid) 
                        & ((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_valid) 
                           & ((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_valid) 
                              & (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_valid))))
                        ? ((IData)(1U) << (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__victimWaymask_lfsr)))
                        : ((IData)(1U) << ((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_valid)
                                            ? ((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_valid)
                                                ? (2U 
                                                   | (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_valid))
                                                : 1U)
                                            : 0U)))));
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__wen 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___resetState) 
           | ((IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_bpuUpdate_isMissPredict) 
              & (IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_bpuUpdate_valid)));
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__realRen 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__wen)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___T));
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
VL_ATTR_COLD void VSimTop___024root___dump_triggers__ico(VSimTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VSimTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VSimTop___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VicoTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if (vlSelf->__VicoTriggered.at(0U)) {
        VL_DBG_MSGF("         'ico' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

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
    if (vlSelf->__VactTriggered.at(1U)) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(negedge clock)\n");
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
    if (vlSelf->__VnbaTriggered.at(1U)) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(negedge clock)\n");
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
    vlSelf->io_debugBus_req_valid = 0;
    vlSelf->io_debugBus_req_bits_user = 0;
    vlSelf->io_debugBus_req_bits_id = 0;
    vlSelf->io_debugBus_req_bits_addr = 0;
    vlSelf->io_debugBus_req_bits_len = 0;
    vlSelf->io_debugBus_req_bits_data = 0;
    vlSelf->io_debugBus_req_bits_cmd = 0;
    vlSelf->io_debugBus_req_bits_strb = 0;
    vlSelf->io_debugBus_resp_ready = 0;
    vlSelf->ram_rdata = 0;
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
    vlSelf->io_debugBus_req_ready = 0;
    vlSelf->io_debugBus_resp_valid = 0;
    vlSelf->io_debugBus_resp_bits_user = 0;
    vlSelf->io_debugBus_resp_bits_id = 0;
    vlSelf->io_debugBus_resp_bits_resp = 0;
    vlSelf->io_debugBus_resp_bits_datas_0 = 0;
    vlSelf->io_debugBus_resp_bits_datas_1 = 0;
    vlSelf->io_debugBus_resp_bits_datas_2 = 0;
    vlSelf->io_debugBus_resp_bits_datas_3 = 0;
    vlSelf->io_debugBus_resp_bits_datas_4 = 0;
    vlSelf->io_debugBus_resp_bits_datas_5 = 0;
    vlSelf->io_debugBus_resp_bits_datas_6 = 0;
    vlSelf->io_debugBus_resp_bits_datas_7 = 0;
    vlSelf->io_debugBus_resp_bits_len = 0;
    vlSelf->ram_raddr = 0;
    vlSelf->ram_ren = 0;
    vlSelf->ram_waddr = 0;
    vlSelf->ram_wdata = 0;
    vlSelf->ram_wen = 0;
    vlSelf->SimTop__DOT___bridge_3_io_in_req_ready = 0;
    vlSelf->SimTop__DOT___bridge_3_io_in_resp_valid = 0;
    vlSelf->SimTop__DOT___bridge_3_io_in_resp_bits_data = 0;
    vlSelf->SimTop__DOT___bridge_3_io_out_aw_valid = 0;
    vlSelf->SimTop__DOT___bridge_3_io_out_aw_bits_len = 0;
    vlSelf->SimTop__DOT___bridge_3_io_out_w_bits_data = 0;
    vlSelf->SimTop__DOT___bridge_3_io_out_w_bits_strb = 0;
    vlSelf->SimTop__DOT___bridge_3_io_out_w_bits_last = 0;
    vlSelf->SimTop__DOT___bridge_3_io_out_ar_valid = 0;
    vlSelf->SimTop__DOT___bridge_2_io_in_req_ready = 0;
    vlSelf->SimTop__DOT___bridge_2_io_in_resp_valid = 0;
    vlSelf->SimTop__DOT___bridge_2_io_in_resp_bits_data = 0;
    vlSelf->SimTop__DOT___bridge_2_io_out_aw_valid = 0;
    vlSelf->SimTop__DOT___bridge_2_io_out_w_bits_data = 0;
    vlSelf->SimTop__DOT___bridge_2_io_out_w_bits_last = 0;
    vlSelf->SimTop__DOT___bridge_2_io_out_ar_valid = 0;
    vlSelf->SimTop__DOT___bridge_1_io_in_req_ready = 0;
    vlSelf->SimTop__DOT___bridge_1_io_in_resp_valid = 0;
    vlSelf->SimTop__DOT___bridge_1_io_out_ar_valid = 0;
    vlSelf->SimTop__DOT___arbiter_LoadStore_b_valid = 0;
    vlSelf->SimTop__DOT___arbiter_MMIO_b_valid = 0;
    vlSelf->SimTop__DOT___arbiter_Arbiter_aw_bits_addr = 0;
    vlSelf->SimTop__DOT___arbiter_Arbiter_aw_bits_len = 0;
    vlSelf->SimTop__DOT___arbiter_Arbiter_aw_bits_size = 0;
    vlSelf->SimTop__DOT___arbiter_Arbiter_aw_bits_burst = 0;
    vlSelf->SimTop__DOT___arbiter_Arbiter_ar_bits_len = 0;
    vlSelf->SimTop__DOT___arbiter_Arbiter_ar_bits_size = 0;
    vlSelf->SimTop__DOT___arbiter_Arbiter_ar_bits_burst = 0;
    vlSelf->SimTop__DOT___core_io_imem_req_valid = 0;
    vlSelf->SimTop__DOT___core_io_dmem_req_valid = 0;
    vlSelf->SimTop__DOT___core_io_mmio_req_valid = 0;
    vlSelf->SimTop__DOT___core_io_mmio_req_bits_last = 0;
    vlSelf->SimTop__DOT___core_io_mmio_req_bits_write = 0;
    vlSelf->SimTop__DOT__io_commit_REG = 0;
    vlSelf->SimTop__DOT__io_instr_REG = 0;
    vlSelf->SimTop__DOT__io_pc_REG = 0;
    vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_data_araddr = 0;
    vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_data_araddr_next = 0;
    vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_data_arburst = 0;
    vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_data_arlen = 0;
    vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_data_arlen_last = 0;
    vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_data_push = 0;
    vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_pop = 0;
    vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_push = 0;
    vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_queue_datas = 0;
    vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_queue_pop = 0;
    vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_queue_push = 0;
    vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_queue_valid = 0;
    vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_valid = 0;
    vlSelf->SimTop__DOT__bridge__DOT__ram_r_rcur = 0;
    vlSelf->SimTop__DOT__bridge__DOT__ram_r_rlast = 0;
    vlSelf->SimTop__DOT__bridge__DOT__ram_r_rvalid = 0;
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_data_awaddr = 0;
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_data_awaddr_next = 0;
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_data_awburst = 0;
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_data_awlen = 0;
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_data_push = 0;
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_pop = 0;
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_push = 0;
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_queue_datas = 0;
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_queue_pop = 0;
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_queue_push = 0;
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_queue_valid = 0;
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_valid = 0;
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_allow_out = 0;
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_b_pop = 0;
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_b_queue_pop = 0;
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_b_queue_push = 0;
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_b_queue_valid = 0;
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_b_valid = 0;
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_en = 0;
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_go = 0;
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_wdata = 0;
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_wlast = 0;
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_wstrb = 0;
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_wvalid = 0;
    vlSelf->SimTop__DOT__core__DOT___io_imem_cache_io_mmio_req_valid = 0;
    vlSelf->SimTop__DOT__core__DOT___io_dmem_cache_io_in_resp_bits_data = 0;
    vlSelf->SimTop__DOT__core__DOT___io_dmem_cache_io_mmio_req_valid = 0;
    vlSelf->SimTop__DOT__core__DOT___backend_io_bpuUpdate_valid = 0;
    vlSelf->SimTop__DOT__core__DOT___backend_io_bpuUpdate_isMissPredict = 0;
    vlSelf->SimTop__DOT__core__DOT___backend_io_bpuUpdate_actualTarget = 0;
    vlSelf->SimTop__DOT__core__DOT___backend_io_bpuUpdate_actualTaken = 0;
    vlSelf->SimTop__DOT__core__DOT___frontend_io_imem_resp_ready = 0;
    vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_cf_exceptionVec_2 = 0;
    vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_srcAType = 0;
    vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_srcBType = 0;
    vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_fuCtrl = 0;
    vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfSrcA = 0;
    vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfSrcB = 0;
    vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfWen = 0;
    vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfDest = 0;
    vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_data_imm = 0;
    vlSelf->SimTop__DOT__core__DOT__casez_tmp_0 = 0;
    vlSelf->SimTop__DOT__core__DOT__casez_tmp_2 = 0;
    vlSelf->SimTop__DOT__core__DOT__casez_tmp_3 = 0;
    vlSelf->SimTop__DOT__core__DOT__casez_tmp_4 = 0;
    vlSelf->SimTop__DOT__core__DOT__casez_tmp_7 = 0;
    vlSelf->SimTop__DOT__core__DOT__casez_tmp_8 = 0;
    vlSelf->SimTop__DOT__core__DOT__casez_tmp_9 = 0;
    vlSelf->SimTop__DOT__core__DOT__casez_tmp_10 = 0;
    vlSelf->SimTop__DOT__core__DOT__casez_tmp_11 = 0;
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
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_cf_instr = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_cf_pc = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_cf_pnpc = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_cf_exceptionVec_2 = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_srcAType = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_srcBType = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_fuType = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_fuCtrl = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_rfSrcA = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_rfSrcB = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_rfWen = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_rfDest = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_data_imm = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_cf_instr = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_cf_pc = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_cf_pnpc = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_cf_exceptionVec_2 = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_srcAType = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_srcBType = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_fuType = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_fuCtrl = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_rfSrcA = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_rfSrcB = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_rfWen = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_rfDest = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_data_imm = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_cf_instr = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_cf_pc = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_cf_pnpc = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_cf_exceptionVec_2 = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_srcAType = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_srcBType = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_fuType = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_fuCtrl = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_rfSrcA = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_rfSrcB = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_rfWen = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_rfDest = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_data_imm = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_cf_instr = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_cf_pc = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_cf_pnpc = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_cf_exceptionVec_2 = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_srcAType = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_srcBType = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_fuType = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_fuCtrl = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_rfSrcA = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_rfSrcB = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_rfWen = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_rfDest = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_data_imm = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_cf_instr = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_cf_pc = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_cf_pnpc = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_cf_exceptionVec_2 = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_srcAType = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_srcBType = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_fuType = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_fuCtrl = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_rfSrcA = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_rfSrcB = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_rfWen = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_rfDest = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_data_imm = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_cf_instr = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_cf_pc = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_cf_pnpc = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_cf_exceptionVec_2 = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_srcAType = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_srcBType = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_fuType = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_fuCtrl = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_rfSrcA = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_rfSrcB = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_rfWen = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_rfDest = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_data_imm = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_cf_instr = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_cf_pc = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_cf_pnpc = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_cf_exceptionVec_2 = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_srcAType = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_srcBType = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_fuType = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_fuCtrl = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_rfSrcA = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_rfSrcB = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_rfWen = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_rfDest = 0;
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_data_imm = 0;
    vlSelf->SimTop__DOT__core__DOT__ringBufferHead = 0;
    vlSelf->SimTop__DOT__core__DOT__ringBufferTail = 0;
    vlSelf->SimTop__DOT__core__DOT___ringBufferAllowin_T_1 = 0;
    vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_ready_T_1 = 0;
    vlSelf->SimTop__DOT__core__DOT___backend_io_in_0_valid_T = 0;
    vlSelf->SimTop__DOT__core__DOT___dequeueSize_T = 0;
    vlSelf->SimTop__DOT__core__DOT__wen = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT___idu_io_out_0_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_pc = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_pnpc = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT___idu_io_in_0_bits_T = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___bpu_io_out_target = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___bpu_io_out_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___T = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__snpc = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__npc = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___cpht_ext_R0_data = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___cpht_ext_R2_data = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___bhr_ext_R1_data = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__flush = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__pcLatch = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btbHit_REG = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__lphtsTaken = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__gphtsTaken = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cphtGlobal = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__sp_value = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__rasTarget = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cnt = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cphtCnt = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__reqLatch_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__reqLatch_pc = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__reqLatch_actualTaken = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__reqLatch_fuCtrl = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___T_2 = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__newCnt = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___GEN = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___GEN_0 = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___T_10 = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT____Vcellinp__ghr_ext__W0_data = 0;
    VL_ZERO_RESET_W(119, vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___array_0_ext_R0_data);
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___resetState = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___resetSet = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__wen = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__realRen = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__rdata_REG = 0;
    VL_ZERO_RESET_W(119, vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__rdata_r_0);
    for (int __Vi0 = 0; __Vi0 < 512; ++__Vi0) {
        VL_ZERO_RESET_W(119, vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory[__Vi0]);
    }
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT___GEN = 0;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT___GEN_0 = 0;
    for (int __Vi0 = 0; __Vi0 < 512; ++__Vi0) {
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__bhr_ext__DOT__Memory[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 8192; ++__Vi0) {
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__lphts_ext__DOT__Memory[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ghr_ext__DOT__Memory[__Vi0] = 0;
    }
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ghr_ext__DOT____Vlvbound_hbfa52a91__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 32768; ++__Vi0) {
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__gphts_ext__DOT__Memory[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 512; ++__Vi0) {
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cpht_ext__DOT__Memory[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ras_ext__DOT__Memory[__Vi0] = 0;
    }
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_1 = 0;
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
    vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_bits_commits_0 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_bits_commits_1 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_bits_commits_3 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_forward_wb_rfData = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_instr = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pnpc = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_exceptionVec_2 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_exceptionVec_15 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuType = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_rfWen = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_rfDest = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid_1 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_instr = 0;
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
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__io_csr_REG_regs_0 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__io_csr_REG_regs_1 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__io_csr_REG_regs_2 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__io_csr_REG_regs_3 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_in_bits_T = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__forwardRfWen = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcAForwardNextCycle = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBForwardNextCycle = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcAForward = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBForward = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__busy = 0;
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory[__Vi0] = 0;
    }
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___csr_io_redirect_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___csr_io_wenFix = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___alu_io_out_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___alu_io_redirect_target = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___fuValids_1_T_3 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___fuValids_3_T_3 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT___AdderGen_3_io_S = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT___AdderGen_1_io_S = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT___AdderGen_io_CO = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__xorRes = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__slt = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__shsrcA = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__shamt = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_63_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_63_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_62_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_62_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_61_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_61_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_60_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_60_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_59_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_59_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_58_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_58_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_57_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_57_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_56_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_56_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_19_io_CP4 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_19_io_CG4 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_55_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_55_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_54_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_54_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_53_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_53_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_52_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_52_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_18_io_CP4 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_18_io_CG4 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_51_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_51_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_50_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_50_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_49_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_49_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_48_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_48_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_17_io_CG4 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_16_io_CO_1 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_47_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_47_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_46_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_46_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_45_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_45_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_44_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_44_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_43_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_43_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_42_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_42_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_41_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_41_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_40_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_40_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_14_io_CP4 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_14_io_CG4 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_39_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_39_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_38_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_38_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_37_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_37_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_36_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_36_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_13_io_CP4 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_13_io_CG4 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_35_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_35_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_34_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_34_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_33_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_33_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_32_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_32_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_12_io_CG4 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_11_io_CO_1 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_31_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_31_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_30_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_30_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_29_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_29_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_28_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_28_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_27_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_27_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_26_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_26_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_25_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_25_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_24_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_24_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_9_io_CP4 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_9_io_CG4 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_23_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_23_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_22_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_22_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_21_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_21_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_20_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_20_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_8_io_CP4 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_8_io_CG4 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_19_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_19_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_18_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_18_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_17_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_17_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_16_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_16_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_7_io_CG4 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_6_io_CO_1 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_15_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_15_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_14_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_14_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_13_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_13_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_12_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_12_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_11_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_11_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_10_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_10_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_9_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_9_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_8_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_8_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_7_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_7_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_6_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_6_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_5_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_5_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_4_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_4_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_3_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_3_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_2_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_2_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_1_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_1_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_io_CG = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___FullAdder_33_io_CP = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_1_io_CO_0 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_1_io_CO_1 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_1_io_CO_2 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_io_CO_0 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_io_CO_1 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT___CPG_io_CO_2 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_2__DOT___io_CP4_T = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_2__DOT____VdfgTmp_he7fdd953__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_2__DOT____VdfgTmp_h85ad7c28__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_3__DOT___io_CP4_T = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_3__DOT____VdfgTmp_he7fdd953__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_3__DOT____VdfgTmp_h85ad7c28__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_4__DOT___io_CP4_T = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_4__DOT____VdfgTmp_he7fdd953__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_4__DOT____VdfgTmp_h85ad7c28__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_5__DOT___io_CP4_T = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_5__DOT____VdfgTmp_he7fdd953__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_5__DOT____VdfgTmp_h85ad7c28__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_6__DOT____VdfgTmp_he7fdd953__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_7__DOT___io_CP4_T = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_7__DOT____VdfgTmp_he7fdd953__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_7__DOT____VdfgTmp_h85ad7c28__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_8__DOT___io_CP4_T = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_8__DOT____VdfgTmp_h85ad7c28__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_9__DOT___io_CP4_T = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_9__DOT____VdfgTmp_h85ad7c28__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_10__DOT___io_CP4_T = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_10__DOT____VdfgTmp_h85ad7c28__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_11__DOT____VdfgTmp_he7fdd953__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_12__DOT___io_CP4_T = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_12__DOT____VdfgTmp_he7fdd953__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_12__DOT____VdfgTmp_h85ad7c28__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_13__DOT___io_CP4_T = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_13__DOT____VdfgTmp_h85ad7c28__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_14__DOT___io_CP4_T = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_14__DOT____VdfgTmp_h85ad7c28__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_15__DOT___io_CP4_T = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_15__DOT____VdfgTmp_h85ad7c28__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_16__DOT____VdfgTmp_he7fdd953__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_17__DOT___io_CP4_T = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_17__DOT____VdfgTmp_he7fdd953__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_17__DOT____VdfgTmp_h85ad7c28__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_18__DOT___io_CP4_T = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_18__DOT____VdfgTmp_h85ad7c28__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_19__DOT___io_CP4_T = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_19__DOT____VdfgTmp_h85ad7c28__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_20__DOT___io_CP4_T = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__AdderGen__DOT__CPG_20__DOT____VdfgTmp_h85ad7c28__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__casez_tmp = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__addrLatch = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__partialLoad = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__state = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__rdataLatch = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT___rdataPartialLoad_T_16 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT__res = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mtvec = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mcause = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mepc = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__satp = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___wdata_T_22 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__resetSatp = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___GEN_0 = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__raiseExceptionIntr = 0;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___T_10 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___dataArray_io_r_1_req_ready = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___metaArray_io_r_0_req_ready = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_in_ready = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_out_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataReadBus_req_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_bits_setIdx = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_bits_data_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_dirty = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_0_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_1_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_2_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_3_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_hit = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_out_bits_req_write = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_metaReadBus_req_valid = 0;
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
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_in_bits_T = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_in_bits_T = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMeta = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMetaReg = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_data_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_data_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_data_dirty = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_waymask = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_dirty = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__victimWaymask_lfsr = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardData = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardDataReg = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardDataReg_data_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardDataReg_waymask = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___T_56 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__mmio = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hit = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__miss = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hitReadBurst = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___meta_T_10 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataRead = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___wordMask_T_26 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeL2BeatCnt_value = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hitWrite = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__metaHitWriteBus_x5 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state2 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_51 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___io_dataReadRespToL1_T_2 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_21 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataWay_0_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataWay_1_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataWay_2_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataWay_3_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_45 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__afterFirstRead = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__alreadyOutFire = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___io_out_valid_T_7 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readingFirst = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__inRdataRegDemand = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__releaseLast_c_value = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__respToL1Fire = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___io_dataReadRespToL1_T = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___respToL1Last_T_5 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__respToL1Last_c_value = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___GEN = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefillWriteBus_x18 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_46 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_23 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_40 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h2e99ea12__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h6d818485__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_dirty = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_dirty = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_dirty = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_dirty = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_dirty = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_dirty = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_dirty = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_dirty = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wen = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetState = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__realRen = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__setIdx = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wdataword = 0;
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory[__Vi0] = 0;
    }
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT___GEN = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT___GEN_0 = 0;
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory[__Vi0] = 0;
    }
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
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__REG_1 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_1_0_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_1_1_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_1_2_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_1_3_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__realRen = 0;
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory[__Vi0] = 0;
    }
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT___GEN = 0;
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory[__Vi0] = 0;
    }
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT___GEN_0 = 0;
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory[__Vi0] = 0;
    }
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___dataArray_io_r_1_req_ready = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___metaArray_io_r_0_req_ready = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_in_ready = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_out_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataReadBus_req_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_bits_setIdx = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_0_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_1_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_2_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_3_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_hit = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_metaReadBus_req_valid = 0;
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
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_1_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_2_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_3_tag = 0;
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
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_in_bits_T = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_in_bits_T = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT____Vcellinp__s3__io_flush = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMeta = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMetaReg = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_data_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_data_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_waymask = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__victimWaymask_lfsr = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardData = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardDataReg = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardDataReg_data_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardDataReg_waymask = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___T_56 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__mmio = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hit = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__miss = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hitReadBurst = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___io_isFinish_T_3 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__needFlush = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__writeBeatCnt_value = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state2 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_51 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___io_dataReadRespToL1_T_2 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_21 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__dataWay_0_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__dataWay_1_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__dataWay_2_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__dataWay_3_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_45 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__afterFirstRead = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__alreadyOutFire = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___io_out_valid_T_7 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__inRdataRegDemand = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__releaseLast_c_value = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_29 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__respToL1Fire = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___io_dataReadRespToL1_T = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___respToL1Last_T_6 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__respToL1Last_c_value = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___GEN = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_46 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_23 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_40 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____VdfgTmp_h3e9ad4b0__0 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__REG = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_0_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_0_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_1_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_1_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_2_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_2_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_3_tag = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_3_valid = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wen = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetState = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__realRen = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__setIdx = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wdataword = 0;
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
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
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__REG_1 = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__r_1_0_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__r_1_1_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__r_1_2_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__r_1_3_data = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__realRen = 0;
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory[__Vi0] = 0;
    }
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT___GEN = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT___GEN_0 = 0;
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory[__Vi0] = 0;
    }
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT___GEN = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT___GEN_0 = 0;
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory[__Vi0] = 0;
    }
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT___GEN = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT___GEN_0 = 0;
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory[__Vi0] = 0;
    }
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT___GEN = 0;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT___GEN_0 = 0;
    vlSelf->SimTop__DOT__arbiter__DOT__casez_tmp_0 = 0;
    vlSelf->SimTop__DOT__arbiter__DOT__casez_tmp_1 = 0;
    vlSelf->SimTop__DOT__arbiter__DOT__casez_tmp_2 = 0;
    vlSelf->SimTop__DOT__arbiter__DOT__read_state = 0;
    vlSelf->SimTop__DOT__arbiter__DOT__write_state = 0;
    vlSelf->SimTop__DOT__arbiter__DOT___T_10 = 0;
    vlSelf->SimTop__DOT__bridge_1__DOT__wen = 0;
    vlSelf->SimTop__DOT__bridge_2__DOT___wSend_T = 0;
    vlSelf->SimTop__DOT__bridge_2__DOT__awAck = 0;
    vlSelf->SimTop__DOT__bridge_2__DOT___wSend_T_1 = 0;
    vlSelf->SimTop__DOT__bridge_2__DOT__wAck = 0;
    vlSelf->SimTop__DOT__bridge_2__DOT__wen = 0;
    vlSelf->SimTop__DOT__bridge_2__DOT___wSend_T_5 = 0;
    vlSelf->SimTop__DOT__bridge_3__DOT___wSend_T = 0;
    vlSelf->SimTop__DOT__bridge_3__DOT__awAck = 0;
    vlSelf->SimTop__DOT__bridge_3__DOT___wSend_T_1 = 0;
    vlSelf->SimTop__DOT__bridge_3__DOT__wAck = 0;
    vlSelf->SimTop__DOT__bridge_3__DOT__wen = 0;
    vlSelf->SimTop__DOT__bridge_3__DOT___wSend_T_5 = 0;
    vlSelf->__VdfgTmp_h1413d0ee__0 = 0;
    vlSelf->__Vtrigrprev__TOP__clock = 0;
}
