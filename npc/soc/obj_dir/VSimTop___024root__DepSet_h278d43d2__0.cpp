// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VSimTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VSimTop__Syms.h"
#include "VSimTop___024root.h"

extern "C" void statistic_pred_choice(int pGlobal, int pLocal);

VL_INLINE_OPT void VSimTop___024root____Vdpiimwrap_SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__statistic_pred_choice__DOT__statistic_pred_choice_TOP(const VerilatedScope* __Vscopep, const char* __Vfilenamep, IData/*31:0*/ __Vlineno, IData/*31:0*/ pGlobal, IData/*31:0*/ pLocal) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VSimTop___024root____Vdpiimwrap_SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__statistic_pred_choice__DOT__statistic_pred_choice_TOP\n"); );
    // Body
    int pGlobal__Vcvt;
    for (size_t pGlobal__Vidx = 0; pGlobal__Vidx < 1; ++pGlobal__Vidx) pGlobal__Vcvt = pGlobal;
    int pLocal__Vcvt;
    for (size_t pLocal__Vidx = 0; pLocal__Vidx < 1; ++pLocal__Vidx) pLocal__Vcvt = pLocal;
    Verilated::dpiContext(__Vscopep, __Vfilenamep, __Vlineno);
    statistic_pred_choice(pGlobal__Vcvt, pLocal__Vcvt);
}

extern "C" void statistic_bp(int predictValid, int predictRight);

VL_INLINE_OPT void VSimTop___024root____Vdpiimwrap_SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__statistic_bp__DOT__statistic_bp_TOP(const VerilatedScope* __Vscopep, const char* __Vfilenamep, IData/*31:0*/ __Vlineno, IData/*31:0*/ predictValid, IData/*31:0*/ predictRight) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VSimTop___024root____Vdpiimwrap_SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__statistic_bp__DOT__statistic_bp_TOP\n"); );
    // Body
    int predictValid__Vcvt;
    for (size_t predictValid__Vidx = 0; predictValid__Vidx < 1; ++predictValid__Vidx) predictValid__Vcvt = predictValid;
    int predictRight__Vcvt;
    for (size_t predictRight__Vidx = 0; predictRight__Vidx < 1; ++predictRight__Vidx) predictRight__Vcvt = predictRight;
    Verilated::dpiContext(__Vscopep, __Vfilenamep, __Vlineno);
    statistic_bp(predictValid__Vcvt, predictRight__Vcvt);
}

extern "C" void statistic_cache(int id, int stat);

VL_INLINE_OPT void VSimTop___024root____Vdpiimwrap_SimTop__DOT__core__DOT__io_dmem_cache__DOT__statistic_hm__DOT__statistic_cache_TOP(const VerilatedScope* __Vscopep, const char* __Vfilenamep, IData/*31:0*/ __Vlineno, IData/*31:0*/ id, IData/*31:0*/ stat) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VSimTop___024root____Vdpiimwrap_SimTop__DOT__core__DOT__io_dmem_cache__DOT__statistic_hm__DOT__statistic_cache_TOP\n"); );
    // Body
    int id__Vcvt;
    for (size_t id__Vidx = 0; id__Vidx < 1; ++id__Vidx) id__Vcvt = id;
    int stat__Vcvt;
    for (size_t stat__Vidx = 0; stat__Vidx < 1; ++stat__Vidx) stat__Vcvt = stat;
    Verilated::dpiContext(__Vscopep, __Vfilenamep, __Vlineno);
    statistic_cache(id__Vcvt, stat__Vcvt);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VSimTop___024root___dump_triggers__ico(VSimTop___024root* vlSelf);
#endif  // VL_DEBUG

void VSimTop___024root___eval_triggers__ico(VSimTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VSimTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VSimTop___024root___eval_triggers__ico\n"); );
    // Body
    vlSelf->__VicoTriggered.at(0U) = (0U == vlSelf->__VicoIterCount);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VSimTop___024root___dump_triggers__ico(vlSelf);
    }
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VSimTop___024root___dump_triggers__act(VSimTop___024root* vlSelf);
#endif  // VL_DEBUG

void VSimTop___024root___eval_triggers__act(VSimTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VSimTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VSimTop___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.at(0U) = ((IData)(vlSelf->clock) 
                                      & (~ (IData)(vlSelf->__Vtrigrprev__TOP__clock)));
    vlSelf->__VactTriggered.at(1U) = ((~ (IData)(vlSelf->clock)) 
                                      & (IData)(vlSelf->__Vtrigrprev__TOP__clock));
    vlSelf->__Vtrigrprev__TOP__clock = vlSelf->clock;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VSimTop___024root___dump_triggers__act(vlSelf);
    }
#endif
}

extern const VlUnpacked<CData/*0:0*/, 2048> VSimTop__ConstPool__TABLE_h200ddeb4_0;
extern const VlUnpacked<CData/*1:0*/, 512> VSimTop__ConstPool__TABLE_h7302a985_0;
extern const VlUnpacked<CData/*1:0*/, 64> VSimTop__ConstPool__TABLE_h74edd434_0;

VL_INLINE_OPT void VSimTop___024root___nba_sequent__TOP__0(VSimTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VSimTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VSimTop___024root___nba_sequent__TOP__0\n"); );
    // Init
    IData/*31:0*/ SimTop__DOT___bridge_3_io_out_aw_bits_addr;
    SimTop__DOT___bridge_3_io_out_aw_bits_addr = 0;
    CData/*2:0*/ SimTop__DOT___bridge_3_io_out_aw_bits_size;
    SimTop__DOT___bridge_3_io_out_aw_bits_size = 0;
    CData/*0:0*/ SimTop__DOT___bridge_3_io_out_w_valid;
    SimTop__DOT___bridge_3_io_out_w_valid = 0;
    CData/*0:0*/ SimTop__DOT___bridge_2_io_out_w_valid;
    SimTop__DOT___bridge_2_io_out_w_valid = 0;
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
    CData/*0:0*/ SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_ready_T_1;
    SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_ready_T_1 = 0;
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
    VlWide<3>/*64:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__adderRes;
    VL_ZERO_W(65, SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__adderRes);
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
    QData/*63:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____VdfgTmp_ha1970278__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____VdfgTmp_ha1970278__0 = 0;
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
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT____VdfgTmp_h46ed3be2__0;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT____VdfgTmp_h46ed3be2__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_in_ready;
    SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_in_ready = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_out_valid;
    SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_out_valid = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0;
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0 = 0;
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
    CData/*3:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_waymask;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_waymask = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_valid;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_valid = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_valid;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_valid = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_valid;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_valid = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_valid;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_valid = 0;
    CData/*3:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__hitVec;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__hitVec = 0;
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
    CData/*3:0*/ __Vdly__SimTop__DOT__bridge__DOT__ram_r_rcur;
    __Vdly__SimTop__DOT__bridge__DOT__ram_r_rcur = 0;
    CData/*2:0*/ __Vdly__SimTop__DOT__core__DOT__ringBufferTail;
    __Vdly__SimTop__DOT__core__DOT__ringBufferTail = 0;
    CData/*2:0*/ __Vdly__SimTop__DOT__core__DOT__ringBufferHead;
    __Vdly__SimTop__DOT__core__DOT__ringBufferHead = 0;
    CData/*0:0*/ __Vdly__SimTop__DOT__core__DOT__frontend__DOT__valid;
    __Vdly__SimTop__DOT__core__DOT__frontend__DOT__valid = 0;
    CData/*3:0*/ __Vdly__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__sp_value;
    __Vdly__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__sp_value = 0;
    CData/*0:0*/ __Vdly__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___resetState;
    __Vdly__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___resetState = 0;
    SData/*8:0*/ __Vdly__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___resetSet;
    __Vdly__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___resetSet = 0;
    SData/*8:0*/ __Vdlyvdim0__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0;
    __Vdlyvdim0__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0 = 0;
    VlWide<4>/*118:0*/ __Vdlyvval__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0;
    VL_ZERO_W(119, __Vdlyvval__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0);
    CData/*0:0*/ __Vdlyvset__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0;
    __Vdlyvset__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0 = 0;
    SData/*8:0*/ __Vdlyvdim0__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__bhr_ext__DOT__Memory__v0;
    __Vdlyvdim0__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__bhr_ext__DOT__Memory__v0 = 0;
    CData/*3:0*/ __Vdlyvval__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__bhr_ext__DOT__Memory__v0;
    __Vdlyvval__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__bhr_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__bhr_ext__DOT__Memory__v0;
    __Vdlyvset__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__bhr_ext__DOT__Memory__v0 = 0;
    SData/*12:0*/ __Vdlyvdim0__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__lphts_ext__DOT__Memory__v0;
    __Vdlyvdim0__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__lphts_ext__DOT__Memory__v0 = 0;
    CData/*1:0*/ __Vdlyvval__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__lphts_ext__DOT__Memory__v0;
    __Vdlyvval__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__lphts_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__lphts_ext__DOT__Memory__v0;
    __Vdlyvset__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__lphts_ext__DOT__Memory__v0 = 0;
    CData/*5:0*/ __Vdlyvval__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ghr_ext__DOT__Memory__v0;
    __Vdlyvval__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ghr_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ghr_ext__DOT__Memory__v0;
    __Vdlyvset__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ghr_ext__DOT__Memory__v0 = 0;
    SData/*14:0*/ __Vdlyvdim0__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__gphts_ext__DOT__Memory__v0;
    __Vdlyvdim0__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__gphts_ext__DOT__Memory__v0 = 0;
    CData/*1:0*/ __Vdlyvval__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__gphts_ext__DOT__Memory__v0;
    __Vdlyvval__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__gphts_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__gphts_ext__DOT__Memory__v0;
    __Vdlyvset__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__gphts_ext__DOT__Memory__v0 = 0;
    SData/*8:0*/ __Vdlyvdim0__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cpht_ext__DOT__Memory__v0;
    __Vdlyvdim0__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cpht_ext__DOT__Memory__v0 = 0;
    CData/*1:0*/ __Vdlyvval__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cpht_ext__DOT__Memory__v0;
    __Vdlyvval__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cpht_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cpht_ext__DOT__Memory__v0;
    __Vdlyvset__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cpht_ext__DOT__Memory__v0 = 0;
    CData/*3:0*/ __Vdlyvdim0__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ras_ext__DOT__Memory__v0;
    __Vdlyvdim0__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ras_ext__DOT__Memory__v0 = 0;
    QData/*63:0*/ __Vdlyvval__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ras_ext__DOT__Memory__v0;
    __Vdlyvval__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ras_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ras_ext__DOT__Memory__v0;
    __Vdlyvset__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ras_ext__DOT__Memory__v0 = 0;
    CData/*1:0*/ __Vdly__SimTop__DOT__core__DOT__mmioXbar__DOT__state;
    __Vdly__SimTop__DOT__core__DOT__mmioXbar__DOT__state = 0;
    CData/*2:0*/ __Vdly__SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value;
    __Vdly__SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value = 0;
    CData/*4:0*/ __Vdlyvdim0__SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory__v0;
    __Vdlyvdim0__SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory__v0 = 0;
    QData/*63:0*/ __Vdlyvval__SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory__v0;
    __Vdlyvval__SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory__v0;
    __Vdlyvset__SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory__v0 = 0;
    QData/*63:0*/ __Vdly__SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus;
    __Vdly__SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus = 0;
    CData/*1:0*/ __Vdly__SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode;
    __Vdly__SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode = 0;
    CData/*0:0*/ __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_last;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_last = 0;
    CData/*0:0*/ __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardDataReg;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardDataReg = 0;
    CData/*1:0*/ __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__respToL1Last_c_value;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__respToL1Last_c_value = 0;
    CData/*1:0*/ __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeL2BeatCnt_value;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeL2BeatCnt_value = 0;
    CData/*3:0*/ __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state = 0;
    CData/*1:0*/ __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value = 0;
    CData/*0:0*/ __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__alreadyOutFire;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__alreadyOutFire = 0;
    CData/*1:0*/ __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__releaseLast_c_value;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__releaseLast_c_value = 0;
    CData/*1:0*/ __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value = 0;
    CData/*1:0*/ __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state2;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state2 = 0;
    CData/*0:0*/ __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetState;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetState = 0;
    CData/*3:0*/ __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet = 0;
    CData/*3:0*/ __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0;
    IData/*24:0*/ __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0;
    CData/*3:0*/ __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0;
    IData/*24:0*/ __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0;
    CData/*3:0*/ __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0;
    IData/*24:0*/ __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0;
    CData/*3:0*/ __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0;
    IData/*24:0*/ __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0;
    CData/*5:0*/ __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0;
    QData/*63:0*/ __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0;
    CData/*5:0*/ __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0;
    QData/*63:0*/ __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0;
    CData/*5:0*/ __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0;
    QData/*63:0*/ __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0;
    CData/*5:0*/ __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0;
    QData/*63:0*/ __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_last;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_last = 0;
    CData/*0:0*/ __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardDataReg;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardDataReg = 0;
    CData/*1:0*/ __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__respToL1Last_c_value;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__respToL1Last_c_value = 0;
    CData/*3:0*/ __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state = 0;
    CData/*0:0*/ __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__needFlush;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__needFlush = 0;
    CData/*1:0*/ __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__writeBeatCnt_value;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__writeBeatCnt_value = 0;
    CData/*0:0*/ __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__alreadyOutFire;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__alreadyOutFire = 0;
    CData/*1:0*/ __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__releaseLast_c_value;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__releaseLast_c_value = 0;
    CData/*1:0*/ __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value = 0;
    CData/*0:0*/ __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__afterFirstRead;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__afterFirstRead = 0;
    CData/*1:0*/ __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state2;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state2 = 0;
    CData/*0:0*/ __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetState;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetState = 0;
    CData/*3:0*/ __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet = 0;
    CData/*3:0*/ __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0;
    IData/*24:0*/ __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0;
    CData/*3:0*/ __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0;
    IData/*24:0*/ __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0;
    CData/*3:0*/ __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0;
    IData/*24:0*/ __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0;
    CData/*3:0*/ __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0;
    IData/*24:0*/ __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0;
    CData/*5:0*/ __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0;
    QData/*63:0*/ __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0;
    CData/*5:0*/ __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0;
    QData/*63:0*/ __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0;
    CData/*5:0*/ __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0;
    QData/*63:0*/ __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0;
    CData/*5:0*/ __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0;
    QData/*63:0*/ __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0;
    CData/*1:0*/ __Vdly__SimTop__DOT__arbiter__DOT__write_state;
    __Vdly__SimTop__DOT__arbiter__DOT__write_state = 0;
    VlWide<4>/*127:0*/ __Vtemp_h18ff958c__0;
    VlWide<3>/*95:0*/ __Vtemp_ha8eb555e__2;
    VlWide<3>/*95:0*/ __Vtemp_h300296b8__0;
    VlWide<3>/*95:0*/ __Vtemp_h91331739__0;
    VlWide<3>/*95:0*/ __Vtemp_h9eb96ac4__0;
    VlWide<3>/*95:0*/ __Vtemp_h7cf2ec35__0;
    VlWide<5>/*159:0*/ __Vtemp_h01aa6ea5__0;
    VlWide<5>/*159:0*/ __Vtemp_h6296c0b1__0;
    VlWide<5>/*159:0*/ __Vtemp_h3f565da7__0;
    // Body
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_last 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_last;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_last 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_last;
    __Vdlyvset__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ghr_ext__DOT__Memory__v0 = 0U;
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] SimTop: ",64,
                   vlSelf->SimTop__DOT__c);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[RAM] raddr %x rdata %x ren %1# waddr %x wdata %x wen %b\n",
                   32,vlSelf->ram_raddr,64,vlSelf->ram_rdata,
                   1,(IData)(vlSelf->ram_ren),32,vlSelf->ram_waddr,
                   64,vlSelf->ram_wdata,8,(IData)(vlSelf->ram_wen));
    }
    __Vdly__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___resetSet 
        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___resetSet;
    __Vdly__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___resetState 
        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___resetState;
    __Vdly__SimTop__DOT__bridge__DOT__ram_r_rcur = vlSelf->SimTop__DOT__bridge__DOT__ram_r_rcur;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__respToL1Last_c_value 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__respToL1Last_c_value;
    __Vdlyvset__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__lphts_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__gphts_ext__DOT__Memory__v0 = 0U;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__respToL1Last_c_value 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__respToL1Last_c_value;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetState 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetState;
    __Vdlyvset__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__bhr_ext__DOT__Memory__v0 = 0U;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetState 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetState;
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT___io_dmem_cache_io_in_req_ready) 
                            & (IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_dmem_req_valid)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s1__DOT__c);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT___io_dmem_cache_io_in_req_ready) 
                            & (IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_dmem_req_valid)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[L1$] Cache stage 1, addr in %x user 0 id 0\n",
                   32,(IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA));
    }
    __Vdlyvset__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cpht_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory__v0 = 0U;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardDataReg 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardDataReg;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardDataReg 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardDataReg;
    __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0U;
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[DPQ] size %x head %x tail %x enq %x deq %x\n",
                   4,(7U & (((IData)(8U) + (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferHead)) 
                            - (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))),
                   3,(IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferHead),
                   3,vlSelf->SimTop__DOT__core__DOT__ringBufferTail,
                   2,(IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid),
                   2,vlSelf->SimTop__DOT__core__DOT___dequeueSize_T);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] Core: ",64,vlSelf->SimTop__DOT__core__DOT__c);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"flush = %b, 0: frontend:(%1#,%1#), backend:(%1#,%1#); 1: frontend:(0,1), backend:(%1#,0)\n",
                   4,(0xfU & (- (IData)((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT____Vcellinp__s3__io_flush)))),
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid),
                   1,vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_ready_T_1,
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_in_0_valid_T),
                   1,(1U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_in_0_valid_T)) 
                            | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_in_bits_T))),
                   1,(((IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferHead) 
                       != (7U & ((IData)(1U) + (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail)))) 
                      & (IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_in_0_valid_T)));
    }
    __Vdly__SimTop__DOT__core__DOT__frontend__DOT__valid 
        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid;
    __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0U;
    __Vdly__SimTop__DOT__core__DOT__ringBufferTail 
        = vlSelf->SimTop__DOT__core__DOT__ringBufferTail;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state2 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state2;
    __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0U;
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___T_1) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s1__DOT__c);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___T_1) 
                           & (~ (IData)(vlSelf->reset)))))) {
        __Vtemp_h18ff958c__0[0U] = (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__npc);
        __Vtemp_h18ff958c__0[1U] = (IData)((vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__npc 
                                            >> 0x20U));
        __Vtemp_h18ff958c__0[2U] = (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc);
        __Vtemp_h18ff958c__0[3U] = (IData)((vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc 
                                            >> 0x20U));
        VL_FWRITEF(0x80000002U,"[L1$] Cache stage 1, addr in %x user %x id 0\n",
                   32,(IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc),
                   128,__Vtemp_h18ff958c__0.data());
    }
    __Vdly__SimTop__DOT__arbiter__DOT__write_state 
        = vlSelf->SimTop__DOT__arbiter__DOT__write_state;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state2 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state2;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__afterFirstRead 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__afterFirstRead;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value;
    __Vdly__SimTop__DOT__core__DOT__mmioXbar__DOT__state 
        = vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__state;
    if (VL_UNLIKELY((((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__mmio)) 
                     & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hit)))) {
        VL_WRITEF("[%0t] %%Error: LRUCacheStage3_1.sv:300: Assertion failed in %NSimTop.core.io_imem_cache.s3: Assertion failed: MMIO request should not hit in cache\n    at LRU.scala:159 assert(!(mmio && hit), \"MMIO request should not hit in cache\")\n\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/LRUCacheStage3_1.sv", 300, "");
        VL_WRITEF("[%0t] %%Error: LRUCacheStage3_1.sv:302: Assertion failed in %NSimTop.core.io_imem_cache.s3\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/LRUCacheStage3_1.sv", 302, "");
    }
    if (VL_UNLIKELY((1U & (((0U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
                            & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_29)) 
                               & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_32) 
                                  & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask) 
                                      & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_0_dirty)) 
                                     | ((((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask) 
                                          >> 1U) & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_1_dirty)) 
                                        | ((((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask) 
                                             >> 2U) 
                                            & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_2_dirty)) 
                                           | (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask) 
                                               >> 3U) 
                                              & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_3_dirty)))))))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c);
    }
    if (VL_UNLIKELY((1U & (((0U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
                            & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_29)) 
                               & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_32) 
                                  & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask) 
                                      & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_0_dirty)) 
                                     | ((((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask) 
                                          >> 1U) & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_1_dirty)) 
                                        | ((((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask) 
                                             >> 2U) 
                                            & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_2_dirty)) 
                                           | (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask) 
                                               >> 3U) 
                                              & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_3_dirty)))))))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"DIRTY! Write Back!\n");
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[Read Resp(S2)] pickForward%1# Forward v%1# tag%x d%1# data\n",
                   1,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__pickForwardMeta,
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_valid),
                   23,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_tag,
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_dirty));
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_1);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[Read Resp(S2)] ReadResp0 v%1# tag%x d%1# data%x\n",
                   1,((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG)
                       ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_valid)
                       : (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_valid)),
                   23,((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG)
                        ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_tag
                        : vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_tag),
                   1,((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG)
                       ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_dirty)
                       : (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_dirty)),
                   64,((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__REG)
                        ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_0_data
                        : vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_0_data));
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_2);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[Read Resp(S2)] ReadResp1 v%1# tag%x d%1# data%x\n",
                   1,((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG)
                       ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_valid)
                       : (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_valid)),
                   23,((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG)
                        ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_tag
                        : vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_tag),
                   1,((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG)
                       ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_dirty)
                       : (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_dirty)),
                   64,((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__REG)
                        ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_1_data
                        : vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_1_data));
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_3);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[Read Resp(S2)] ReadResp2 v%1# tag%x d%1# data%x\n",
                   1,((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG)
                       ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_valid)
                       : (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_valid)),
                   23,((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG)
                        ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_tag
                        : vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_tag),
                   1,((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG)
                       ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_dirty)
                       : (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_dirty)),
                   64,((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__REG)
                        ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_2_data
                        : vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_2_data));
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_4);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[Read Resp(S2)] ReadResp3 v%1# tag%x d%1# data%x\n",
                   1,((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG)
                       ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_valid)
                       : (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_valid)),
                   23,((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG)
                        ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_tag
                        : vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_tag),
                   1,((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG)
                       ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_dirty)
                       : (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_dirty)),
                   64,((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__REG)
                        ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_3_data
                        : vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_3_data));
    }
    if (VL_UNLIKELY((1U & ((~ ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_hit) 
                               | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT____VdfgTmp_h174809bf__0))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_5);
    }
    if (VL_UNLIKELY((1U & ((~ ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_hit) 
                               | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT____VdfgTmp_h174809bf__0))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[Vectim] waymask %b\n",
                   4,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask);
    }
    if (VL_UNLIKELY(((~ (IData)(vlSelf->reset)) & (0U 
                                                   == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask))))) {
        VL_WRITEF("[%0t] %%Error: LRUCacheStage2.sv:240: Assertion failed in %NSimTop.core.io_dmem_cache.s2: Assertion failed\n    at LRU.scala:106 assert(waymask.orR)\n\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/LRUCacheStage2.sv", 240, "");
        VL_WRITEF("[%0t] %%Error: LRUCacheStage2.sv:242: Assertion failed in %NSimTop.core.io_dmem_cache.s2\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/LRUCacheStage2.sv", 242, "");
    }
    if (VL_UNLIKELY((((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid)) 
                     & (0U != (3U & (((3U & ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask)) 
                                             + (1U 
                                                & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                   >> 1U)))) 
                                      + (3U & ((1U 
                                                & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                   >> 2U)) 
                                               + (1U 
                                                  & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 3U))))) 
                                     >> 1U)))))) {
        VL_WRITEF("[%0t] %%Error: LRUCacheStage2.sv:246: Assertion failed in %NSimTop.core.io_dmem_cache.s2: Assertion failed\n    at LRU.scala:108 assert(!(io.in.valid && PopCount(waymask) > 1.U))\n\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/LRUCacheStage2.sv", 246, "");
        VL_WRITEF("[%0t] %%Error: LRUCacheStage2.sv:248: Assertion failed in %NSimTop.core.io_dmem_cache.s2\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/LRUCacheStage2.sv", 248, "");
    }
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeL2BeatCnt_value 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeL2BeatCnt_value;
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[Read Resp(S2)] pickForward%1# Forward v%1# tag%x d%1# data\n",
                   1,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__pickForwardMeta,
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_valid),
                   23,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_tag,
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_dirty));
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_1);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[Read Resp(S2)] ReadResp0 v%1# tag%x d%1# data%x\n",
                   1,((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__REG)
                       ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_valid)
                       : (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_0_valid)),
                   23,((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__REG)
                        ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_tag
                        : vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_0_tag),
                   1,((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__REG)
                       ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_dirty)
                       : (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_0_dirty)),
                   64,((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__REG)
                        ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_0_data
                        : vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__r_0_data));
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_2);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[Read Resp(S2)] ReadResp1 v%1# tag%x d%1# data%x\n",
                   1,((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__REG)
                       ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_valid)
                       : (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_1_valid)),
                   23,((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__REG)
                        ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_tag
                        : vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_1_tag),
                   1,((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__REG)
                       ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_dirty)
                       : (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_1_dirty)),
                   64,((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__REG)
                        ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_1_data
                        : vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__r_1_data));
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_3);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[Read Resp(S2)] ReadResp2 v%1# tag%x d%1# data%x\n",
                   1,((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__REG)
                       ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_valid)
                       : (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_2_valid)),
                   23,((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__REG)
                        ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_tag
                        : vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_2_tag),
                   1,((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__REG)
                       ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_dirty)
                       : (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_2_dirty)),
                   64,((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__REG)
                        ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_2_data
                        : vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__r_2_data));
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_4);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[Read Resp(S2)] ReadResp3 v%1# tag%x d%1# data%x\n",
                   1,((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__REG)
                       ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_valid)
                       : (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_3_valid)),
                   23,((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__REG)
                        ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_tag
                        : vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_3_tag),
                   1,((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__REG)
                       ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_dirty)
                       : (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_3_dirty)),
                   64,((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__REG)
                        ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_3_data
                        : vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__r_3_data));
    }
    if (VL_UNLIKELY((1U & ((~ ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_hit) 
                               | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT____VdfgTmp_h174809bf__0))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_5);
    }
    if (VL_UNLIKELY((1U & ((~ ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_hit) 
                               | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT____VdfgTmp_h174809bf__0))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[Vectim] waymask %b\n",
                   4,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask);
    }
    if (VL_UNLIKELY(((~ (IData)(vlSelf->reset)) & (0U 
                                                   == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask))))) {
        VL_WRITEF("[%0t] %%Error: LRUCacheStage2_1.sv:236: Assertion failed in %NSimTop.core.io_imem_cache.s2: Assertion failed\n    at LRU.scala:106 assert(waymask.orR)\n\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/LRUCacheStage2_1.sv", 236, "");
        VL_WRITEF("[%0t] %%Error: LRUCacheStage2_1.sv:238: Assertion failed in %NSimTop.core.io_imem_cache.s2\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/LRUCacheStage2_1.sv", 238, "");
    }
    if (VL_UNLIKELY((((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid)) 
                     & (0U != (3U & (((3U & ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask)) 
                                             + (1U 
                                                & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                   >> 1U)))) 
                                      + (3U & ((1U 
                                                & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                   >> 2U)) 
                                               + (1U 
                                                  & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 3U))))) 
                                     >> 1U)))))) {
        VL_WRITEF("[%0t] %%Error: LRUCacheStage2_1.sv:242: Assertion failed in %NSimTop.core.io_imem_cache.s2: Assertion failed\n    at LRU.scala:108 assert(!(io.in.valid && PopCount(waymask) > 1.U))\n\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/LRUCacheStage2_1.sv", 242, "");
        VL_WRITEF("[%0t] %%Error: LRUCacheStage2_1.sv:244: Assertion failed in %NSimTop.core.io_imem_cache.s2\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/LRUCacheStage2_1.sv", 244, "");
    }
    if (VL_UNLIKELY((((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__mmio)) 
                     & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hit)))) {
        VL_WRITEF("[%0t] %%Error: LRUCacheStage3.sv:322: Assertion failed in %NSimTop.core.io_dmem_cache.s3: Assertion failed: MMIO request should not hit in cache\n    at LRU.scala:159 assert(!(mmio && hit), \"MMIO request should not hit in cache\")\n\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/LRUCacheStage3.sv", 322, "");
        VL_WRITEF("[%0t] %%Error: LRUCacheStage3.sv:324: Assertion failed in %NSimTop.core.io_dmem_cache.s3\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/LRUCacheStage3.sv", 324, "");
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h11e01b09__0) 
                            & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_30) 
                               & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___meta_T_10))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h11e01b09__0) 
                            & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_30) 
                               & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___meta_T_10))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"DIRTY! Write Back!\n");
    }
    if (VL_UNLIKELY((((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__metaHitWriteBus_x5)) 
                     & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefillWriteBus_x18) 
                        & ((~ (IData)(vlSelf->SimTop__DOT__bridge_2__DOT__wen)) 
                           & (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_rlast)))))) {
        VL_WRITEF("[%0t] %%Error: LRUCacheStage3.sv:332: Assertion failed in %NSimTop.core.io_dmem_cache.s3: Assertion failed\n    at LRU.scala:373 assert(!(metaHitWriteBus.req.valid && metaRefillWriteBus.req.valid))\n\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/LRUCacheStage3.sv", 332, "");
        VL_WRITEF("[%0t] %%Error: LRUCacheStage3.sv:334: Assertion failed in %NSimTop.core.io_dmem_cache.s3\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/LRUCacheStage3.sv", 334, "");
    }
    if (VL_UNLIKELY((((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hitWrite)) 
                     & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefillWriteBus_x18)))) {
        VL_WRITEF("[%0t] %%Error: LRUCacheStage3.sv:338: Assertion failed in %NSimTop.core.io_dmem_cache.s3: Assertion failed\n    at LRU.scala:374 assert(!(dataHitWriteBus.req.valid && dataRefillWriteBus.req.valid))\n\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/LRUCacheStage3.sv", 338, "");
        VL_WRITEF("[%0t] %%Error: LRUCacheStage3.sv:340: Assertion failed in %NSimTop.core.io_dmem_cache.s3\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/LRUCacheStage3.sv", 340, "");
    }
    __Vdly__SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value 
        = vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__releaseLast_c_value 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__releaseLast_c_value;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__alreadyOutFire 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__alreadyOutFire;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__releaseLast_c_value 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__releaseLast_c_value;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__needFlush 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__needFlush;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__writeBeatCnt_value 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__writeBeatCnt_value;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__alreadyOutFire 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__alreadyOutFire;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state;
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___T_1) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] IFU_embedded: ",
                   64,vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__c);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___T_1) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[IFI] pc=%x redirect %x npc %x pc %x pnpc %x\n",
                   64,vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc,
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT____Vcellinp__s3__io_flush),
                   64,vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__npc,
                   64,vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc,
                   64,vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___bpu_io_out_target);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___T_7) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] IFU_embedded: ",
                   64,vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__c_1);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___T_7) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[IFO] pc=%x inst=%x npc=%x ipf 0\n",
                   64,(((QData)((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[2U]))),
                   64,((((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid) 
                         & (1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_len)))
                         ? vlSelf->SimTop__DOT__arbiter__DOT__casez_tmp_1
                         : (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hitReadBurst) 
                             & (8U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)))
                             ? (((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                  ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__dataWay_0_data
                                  : 0ULL) | (((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                               ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__dataWay_1_data
                                               : 0ULL) 
                                             | (((4U 
                                                  & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                                  ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__dataWay_2_data
                                                  : 0ULL) 
                                                | ((8U 
                                                    & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                                    ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__dataWay_3_data
                                                    : 0ULL))))
                             : ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hit)
                                 ? (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_isForwardData) 
                                     & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_forwardData_waymask) 
                                        == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask)))
                                     ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_forwardData_data_data
                                     : (((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                          ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_0_data
                                          : 0ULL) | 
                                        (((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                           ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_1_data
                                           : 0ULL) 
                                         | (((4U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                              ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_2_data
                                              : 0ULL) 
                                            | ((8U 
                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                                ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_3_data
                                                : 0ULL)))))
                                 : vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__inRdataRegDemand))) 
                       >> (0x38U & (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[2U] 
                                    << 3U))),64,(((QData)((IData)(
                                                                  vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[1U])) 
                                                  << 0x20U) 
                                                 | (QData)((IData)(
                                                                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[0U]))));
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT____Vcellinp__s3__io_flush) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] IFU_embedded: ",
                   64,vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__c_2);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT____Vcellinp__s3__io_flush) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[Redirect] target 0x%x rtype 0\n",
                   64,vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_redirect_target);
    }
    __Vdly__SimTop__DOT__core__DOT__ringBufferHead 
        = vlSelf->SimTop__DOT__core__DOT__ringBufferHead;
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_metaReadBus_req_valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_metaReadBus_req_valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[READ req] meta setIdx %2# data setIdx %2#\n",
                   4,(0xfU & (IData)((vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc 
                                      >> 5U))),6,(0x3fU 
                                                  & (IData)(
                                                            (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc 
                                                             >> 3U))));
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__metaWriteArb__io_in_1_valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_1);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__metaWriteArb__io_in_1_valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[META Write] setIdx %2# tag %x valid 1 dirty 0 waymask %b\n",
                   4,(0xfU & (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                              >> 5U)),23,(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                                          >> 9U),4,
                   (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask));
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_2);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[DATA Write] setIdx %2# data %x waymask %b\n",
                   6,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_bits_setIdx,
                   64,vlSelf->SimTop__DOT__arbiter__DOT__casez_tmp_1,
                   4,(IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask));
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_mem_req_valid) 
                            & (IData)(vlSelf->SimTop__DOT___bridge_1_io_in_req_ready)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_3);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_mem_req_valid) 
                            & (IData)(vlSelf->SimTop__DOT___bridge_1_io_in_req_ready)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[MEM REQ] addr%x len  3 size3 data%x strb11111111 last%1# write%1#\n",
                   32,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_mem_req_bits_addr,
                   64,(((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                         ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__dataWay_0_data
                         : 0ULL) | (((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                      ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__dataWay_1_data
                                      : 0ULL) | (((4U 
                                                   & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                                   ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__dataWay_2_data
                                                   : 0ULL) 
                                                 | ((8U 
                                                     & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                                     ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__dataWay_3_data
                                                     : 0ULL)))),
                   1,(3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__writeBeatCnt_value)),
                   1,(1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)));
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT___bridge_1_io_in_resp_valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_4);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT___bridge_1_io_in_resp_valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[MEM RESP] data%x last%1# write%1#\n",
                   64,vlSelf->SimTop__DOT__arbiter__DOT__casez_tmp_1,
                   1,(IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_rlast),
                   1,vlSelf->SimTop__DOT__bridge_1__DOT__wen);
    }
    if (VL_UNLIKELY((1U & (((5U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
                            & (IData)(vlSelf->SimTop__DOT__core__DOT___mmioXbar_io_in_0_req_ready)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_5);
    }
    if (VL_UNLIKELY((1U & (((5U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
                            & (IData)(vlSelf->SimTop__DOT__core__DOT___mmioXbar_io_in_0_req_ready)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[MMIO REQ] addr%x len%3# size%1# data0000000000000000 strb11111111 last%1# write%1#\n",
                   32,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr,
                   8,(IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_len),
                   3,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_size,
                   1,(3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__writeBeatCnt_value)),
                   1,(1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)));
    }
    if (VL_UNLIKELY((1U & (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inflightSrc)) 
                            & (IData)(vlSelf->SimTop__DOT___bridge_3_io_in_resp_valid)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_6);
    }
    if (VL_UNLIKELY((1U & (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inflightSrc)) 
                            & (IData)(vlSelf->SimTop__DOT___bridge_3_io_in_resp_valid)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[MMIO RESP] data%x last%1# write%1#\n",
                   64,vlSelf->SimTop__DOT___bridge_3_io_in_resp_bits_data,
                   1,(IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_rlast),
                   1,vlSelf->SimTop__DOT__bridge_3__DOT__wen);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] Frontend_embedded: ",
                   64,vlSelf->SimTop__DOT__core__DOT__frontend__DOT__c);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"------------------------ Frontend ------------------------\n");
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] Frontend_embedded: ",
                   64,vlSelf->SimTop__DOT__core__DOT__frontend__DOT__c_1);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"flush = %b, {{{ [ifu]<%x--=%x0>[idu]<%x0== }}}\n",
                   4,(0xfU & (- (IData)((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT____Vcellinp__s3__io_flush)))),
                   1,((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT____Vcellinp__s3__io_flush)) 
                      & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hitReadBurst) 
                          & (((0U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
                              & (IData)(vlSelf->SimTop__DOT__core__DOT___frontend_io_imem_resp_ready)) 
                             | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____VdfgTmp_h3e9ad4b0__0))) 
                         | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_out_valid))),
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT___idu_io_in_0_ready),
                   1,vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid);
    }
    if (VL_UNLIKELY((1U & (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT____Vcellinp__s3__io_flush)) 
                            & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hitReadBurst) 
                                & (((0U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
                                    & (IData)(vlSelf->SimTop__DOT__core__DOT___frontend_io_imem_resp_ready)) 
                                   | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____VdfgTmp_h3e9ad4b0__0))) 
                               | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_out_valid))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] Frontend_embedded: ",
                   64,vlSelf->SimTop__DOT__core__DOT__frontend__DOT__c_2);
    }
    if (VL_UNLIKELY((1U & (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT____Vcellinp__s3__io_flush)) 
                            & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hitReadBurst) 
                                & (((0U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
                                    & (IData)(vlSelf->SimTop__DOT__core__DOT___frontend_io_imem_resp_ready)) 
                                   | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____VdfgTmp_h3e9ad4b0__0))) 
                               | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_out_valid))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"IFU: pc = 0x%x, instr = 0x%x\n",
                   64,(((QData)((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[2U]))),
                   64,((((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid) 
                         & (1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_len)))
                         ? vlSelf->SimTop__DOT__arbiter__DOT__casez_tmp_1
                         : (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hitReadBurst) 
                             & (8U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)))
                             ? (((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                  ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__dataWay_0_data
                                  : 0ULL) | (((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                               ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__dataWay_1_data
                                               : 0ULL) 
                                             | (((4U 
                                                  & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                                  ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__dataWay_2_data
                                                  : 0ULL) 
                                                | ((8U 
                                                    & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                                    ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__dataWay_3_data
                                                    : 0ULL))))
                             : ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hit)
                                 ? (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_isForwardData) 
                                     & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_forwardData_waymask) 
                                        == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask)))
                                     ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_forwardData_data_data
                                     : (((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                          ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_0_data
                                          : 0ULL) | 
                                        (((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                           ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_1_data
                                           : 0ULL) 
                                         | (((4U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                              ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_2_data
                                              : 0ULL) 
                                            | ((8U 
                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                                ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_3_data
                                                : 0ULL)))))
                                 : vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__inRdataRegDemand))) 
                       >> (0x38U & (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[2U] 
                                    << 3U))));
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] Frontend_embedded: ",
                   64,vlSelf->SimTop__DOT__core__DOT__frontend__DOT__c_3);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"IDU1: pc = 0x%x, instr = 0x%x, pnpc = 0x%x\n",
                   64,vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_pc,
                   64,vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr,
                   64,vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_pnpc);
    }
    __Vdly__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__sp_value 
        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__sp_value;
    __Vdlyvset__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ras_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0 = 0U;
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid_1) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] WBU: ",64,vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu__DOT__c);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid_1) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[COMMIT] pc = 0x%x inst %x wen %x wdst %x wdata %x mmio 0 intrNO %x\n",
                   64,vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_pc,
                   64,vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_instr,
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT___wbu_io_wb_rfWen),
                   5,vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_rfDest,
                   64,vlSelf->SimTop__DOT__core__DOT__backend__DOT___wbu_io_wb_rfData,
                   64,vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_intrNO);
    }
    __Vdly__SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus 
        = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus;
    __Vdly__SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode 
        = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode;
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSelf->reset)) 
                           & (~ (((3U == (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_instr))) 
                                  | (~ (IData)((3U 
                                                == 
                                                (3U 
                                                 & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_instr)))))) 
                                 | (~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___alu_io_out_valid)))))))) {
        VL_WRITEF("[%0t] %%Error: ALU.sv:117: Assertion failed in %NSimTop.core.backend.exu.alu: Assertion failed\n    at ALU.scala:139 assert(io.cfIn.instr(1, 0) === \"b11\".U || isRVC || !valid)\n\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/ALU.sv", 117, "");
        VL_WRITEF("[%0t] %%Error: ALU.sv:119: Assertion failed in %NSimTop.core.backend.exu.alu\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/ALU.sv", 119, "");
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] ALU: ",64,vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__c);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"{CHECKCHECK} valid(%1#) Is taken %1# is Branch %1# target %x\n",
                   1,vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___alu_io_redirect_valid,
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_bpuUpdate_actualTaken),
                   1,(1U & (~ ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl) 
                               >> 3U))),64,vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___alu_io_redirect_target);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___alu_io_redirect_valid) 
                            | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___csr_io_redirect_valid)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] EXU: ",64,vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__c);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___alu_io_redirect_valid) 
                            | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___csr_io_redirect_valid)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[REDIRECT] flush: %1# csr (%b,%x) alu (%b,%x)\n",
                   1,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT____Vcellinp__s3__io_flush,
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___csr_io_redirect_valid),
                   64,((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__resetSatp)
                        ? (4ULL + vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc)
                        : ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__raiseExceptionIntr)
                            ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mtvec
                            : vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mepc)),
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___alu_io_redirect_valid),
                   64,vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___alu_io_redirect_target);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] EXU: ",64,vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__c_1);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[FIRE] FuType %x alu %x lsu %x mdu %x csr %x\n",
                   3,vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuType,
                   64,vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_bits_commits_0,
                   64,vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_bits_commits_1,
                   64,((8U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                        ? (((QData)((IData)((- (IData)(
                                                       (1U 
                                                        & (IData)(
                                                                  (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT__res 
                                                                   >> 0x1fU))))))) 
                            << 0x20U) | (QData)((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT__res)))
                        : vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT__res),
                   64,vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_bits_commits_3);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_metaReadBus_req_valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_metaReadBus_req_valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[READ req] meta setIdx %2# data setIdx %2#\n",
                   4,(0xfU & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA 
                                      >> 5U))),6,(0x3fU 
                                                  & (IData)(
                                                            (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA 
                                                             >> 3U))));
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_1);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[META Write] setIdx %2# tag %x valid 1 dirty %1# waymask %b\n",
                   4,(0xfU & (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                              >> 5U)),23,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_tag,
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_dirty),
                   4,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_2);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[DATA Write] setIdx %2# data %x waymask %b\n",
                   6,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_bits_setIdx,
                   64,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_bits_data_data,
                   4,(IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask));
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_mem_req_valid) 
                            & (IData)(vlSelf->SimTop__DOT___bridge_2_io_in_req_ready)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_3);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_mem_req_valid) 
                            & (IData)(vlSelf->SimTop__DOT___bridge_2_io_in_req_ready)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[MEM REQ] addr%x len  3 size3 data%x strb11111111 last%1# write%1#\n",
                   32,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_mem_req_bits_addr,
                   64,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_mem_req_bits_data,
                   1,(3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value)),
                   1,(1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)));
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT___bridge_2_io_in_resp_valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_4);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT___bridge_2_io_in_resp_valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[MEM RESP] data%x last%1# write%1#\n",
                   64,vlSelf->SimTop__DOT___bridge_2_io_in_resp_bits_data,
                   1,(IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_rlast),
                   1,vlSelf->SimTop__DOT__bridge_2__DOT__wen);
    }
    if (VL_UNLIKELY((1U & (((5U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
                            & (IData)(vlSelf->SimTop__DOT__core__DOT___mmioXbar_io_in_1_req_ready)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_5);
    }
    if (VL_UNLIKELY((1U & (((5U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
                            & (IData)(vlSelf->SimTop__DOT__core__DOT___mmioXbar_io_in_1_req_ready)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[MMIO REQ] addr%x len%3# size%1# data%x strb11111111 last%1# write%1#\n",
                   32,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr,
                   8,(IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_len),
                   3,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_size,
                   64,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_data,
                   1,(3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value)),
                   1,(1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)));
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inflightSrc) 
                            & (IData)(vlSelf->SimTop__DOT___bridge_3_io_in_resp_valid)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_6);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inflightSrc) 
                            & (IData)(vlSelf->SimTop__DOT___bridge_3_io_in_resp_valid)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[MMIO RESP] data%x last%1# write%1#\n",
                   64,vlSelf->SimTop__DOT___bridge_3_io_in_resp_bits_data,
                   1,(IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_rlast),
                   1,vlSelf->SimTop__DOT__bridge_3__DOT__wen);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_in_bits_T) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] ISU: ",64,vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__c);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_in_bits_T) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[ISSUE] pc %x npc %x instr %x FuType(alu lsu mdu csr mou) %1# srcA %x srcB %x imm %x\n",
                   64,vlSelf->SimTop__DOT__core__DOT__casez_tmp_0,
                   64,((4U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))
                        ? ((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))
                            ? ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))
                                ? vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_cf_pnpc
                                : vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_cf_pnpc)
                            : ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))
                                ? vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_cf_pnpc
                                : vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_cf_pnpc))
                        : ((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))
                            ? ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))
                                ? vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_cf_pnpc
                                : vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_cf_pnpc)
                            : ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))
                                ? vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_cf_pnpc
                                : vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_pnpc))),
                   64,((4U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))
                        ? ((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))
                            ? ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))
                                ? vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_cf_instr
                                : vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_cf_instr)
                            : ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))
                                ? vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_cf_instr
                                : vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_cf_instr))
                        : ((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))
                            ? ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))
                                ? vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_cf_instr
                                : vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_cf_instr)
                            : ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))
                                ? vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_cf_instr
                                : vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_instr))),
                   3,((4U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))
                       ? ((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))
                           ? ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))
                               ? (IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_fuType)
                               : (IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_fuType))
                           : ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))
                               ? (IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_fuType)
                               : (IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_fuType)))
                       : ((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))
                           ? ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))
                               ? (IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_fuType)
                               : (IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_fuType))
                           : ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))
                               ? (IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_fuType)
                               : (IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_fuType)))),
                   64,(((IData)(vlSelf->SimTop__DOT__core__DOT__casez_tmp_3)
                         ? vlSelf->SimTop__DOT__core__DOT__casez_tmp_0
                         : 0ULL) | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcAForwardNextCycle)
                                      ? vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_forward_wb_rfData
                                      : 0ULL) | (((
                                                   (~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcAForwardNextCycle)) 
                                                   & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcAForward))
                                                   ? vlSelf->SimTop__DOT__core__DOT__backend__DOT___wbu_io_wb_rfData
                                                   : 0ULL) 
                                                 | (((IData)(vlSelf->SimTop__DOT__core__DOT__casez_tmp_3) 
                                                     | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcAForwardNextCycle) 
                                                        | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcAForward) 
                                                           | (0U 
                                                              == (IData)(vlSelf->SimTop__DOT__core__DOT__casez_tmp_7)))))
                                                     ? 0ULL
                                                     : 
                                                    vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
                                                    [vlSelf->SimTop__DOT__core__DOT__casez_tmp_7])))),
                   64,(((IData)(vlSelf->SimTop__DOT__core__DOT__casez_tmp_4)
                         ? vlSelf->SimTop__DOT__core__DOT__casez_tmp_11
                         : 0ULL) | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBForwardNextCycle)
                                      ? vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_forward_wb_rfData
                                      : 0ULL) | (((
                                                   (~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBForwardNextCycle)) 
                                                   & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBForward))
                                                   ? vlSelf->SimTop__DOT__core__DOT__backend__DOT___wbu_io_wb_rfData
                                                   : 0ULL) 
                                                 | (((IData)(vlSelf->SimTop__DOT__core__DOT__casez_tmp_4) 
                                                     | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBForwardNextCycle) 
                                                        | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBForward) 
                                                           | (0U 
                                                              == (IData)(vlSelf->SimTop__DOT__core__DOT__casez_tmp_8)))))
                                                     ? 0ULL
                                                     : 
                                                    vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
                                                    [vlSelf->SimTop__DOT__core__DOT__casez_tmp_8])))),
                   64,vlSelf->SimTop__DOT__core__DOT__casez_tmp_11);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] Backend_inorder: ",
                   64,vlSelf->SimTop__DOT__core__DOT__backend__DOT__c);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"------------------------ Backend ------------------------\n");
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] Backend_inorder: ",
                   64,vlSelf->SimTop__DOT__core__DOT__backend__DOT__c_1);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"flush = %b, {{{ ==%x0>[isu]<%x---%x>[exu]<%x---1>[wbu] }}}\n",
                   2,(3U & ((- (IData)((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT____Vcellinp__s3__io_flush))) 
                            >> 2U)),1,(1U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_in_0_valid_T)) 
                                             | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_in_bits_T))),
                   1,((IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_in_0_valid_T) 
                      & (((~ (vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__busy 
                              >> (IData)(vlSelf->SimTop__DOT__core__DOT__casez_tmp_7))) 
                          | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcAForwardNextCycle) 
                             | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcAForward))) 
                         & ((~ (vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__busy 
                                >> (IData)(vlSelf->SimTop__DOT__core__DOT__casez_tmp_8))) 
                            | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBForwardNextCycle) 
                               | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBForward))))),
                   1,(1U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid)) 
                            | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_valid))),
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_valid));
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_in_0_valid_T) 
                            & (((~ (vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__busy 
                                    >> (IData)(vlSelf->SimTop__DOT__core__DOT__casez_tmp_7))) 
                                | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcAForwardNextCycle) 
                                   | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcAForward))) 
                               & ((~ (vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__busy 
                                      >> (IData)(vlSelf->SimTop__DOT__core__DOT__casez_tmp_8))) 
                                  | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBForwardNextCycle) 
                                     | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBForward))))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] Backend_inorder: ",
                   64,vlSelf->SimTop__DOT__core__DOT__backend__DOT__c_2);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_in_0_valid_T) 
                            & (((~ (vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__busy 
                                    >> (IData)(vlSelf->SimTop__DOT__core__DOT__casez_tmp_7))) 
                                | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcAForwardNextCycle) 
                                   | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcAForward))) 
                               & ((~ (vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__busy 
                                      >> (IData)(vlSelf->SimTop__DOT__core__DOT__casez_tmp_8))) 
                                  | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBForwardNextCycle) 
                                     | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBForward))))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"ISU: pc = 0x%x instr = 0x%x pnpc = 0x%x\n",
                   64,vlSelf->SimTop__DOT__core__DOT__casez_tmp_0,
                   64,((4U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))
                        ? ((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))
                            ? ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))
                                ? vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_cf_instr
                                : vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_cf_instr)
                            : ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))
                                ? vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_cf_instr
                                : vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_cf_instr))
                        : ((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))
                            ? ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))
                                ? vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_cf_instr
                                : vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_cf_instr)
                            : ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))
                                ? vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_cf_instr
                                : vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_instr))),
                   64,((4U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))
                        ? ((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))
                            ? ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))
                                ? vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_cf_pnpc
                                : vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_cf_pnpc)
                            : ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))
                                ? vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_cf_pnpc
                                : vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_cf_pnpc))
                        : ((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))
                            ? ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))
                                ? vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_cf_pnpc
                                : vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_cf_pnpc)
                            : ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))
                                ? vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_cf_pnpc
                                : vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_pnpc))));
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] Backend_inorder: ",
                   64,vlSelf->SimTop__DOT__core__DOT__backend__DOT__c_3);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"EXU: pc = 0x%x instr = 0x%x pnpc = 0x%x\n",
                   64,vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc,
                   64,vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_instr,
                   64,vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pnpc);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid_1) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] Backend_inorder: ",
                   64,vlSelf->SimTop__DOT__core__DOT__backend__DOT__c_4);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid_1) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"WBU: pc = 0x%x instr = 0x%x pnpc = 0x%x\n",
                   64,vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_pc,
                   64,vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_instr,
                   64,vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_pnpc);
    }
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_last 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_in_bits_T) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_last));
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_last 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_in_bits_T) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_last));
    if (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___GEN) {
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ghr_ext__DOT____Vlvbound_hbfa52a91__0 
            = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT____Vcellinp__ghr_ext__W0_data;
        __Vdlyvval__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ghr_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ghr_ext__DOT____Vlvbound_hbfa52a91__0;
        __Vdlyvset__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ghr_ext__DOT__Memory__v0 = 1U;
        __Vdlyvval__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__gphts_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__newCnt;
        __Vdlyvset__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__gphts_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__gphts_ext__DOT__Memory__v0 
            = ((0x7fc0U & ((IData)((vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__reqLatch_pc 
                                    >> 2U)) << 6U)) 
               | vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ghr_ext__DOT__Memory
               [0U]);
    }
    if (((IData)(vlSelf->reset) | (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_pop))) {
        __Vdly__SimTop__DOT__bridge__DOT__ram_r_rcur = 0U;
    } else if (vlSelf->ram_ren) {
        __Vdly__SimTop__DOT__bridge__DOT__ram_r_rcur 
            = (0xfU & ((IData)(1U) + (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_rcur)));
    }
    vlSelf->SimTop__DOT__bridge_2__DOT__wAck = ((~ (IData)(vlSelf->reset)) 
                                                & ((~ (IData)(vlSelf->SimTop__DOT__bridge_2__DOT___wSend_T_5)) 
                                                   & (((IData)(vlSelf->SimTop__DOT__bridge_2__DOT___wSend_T_1) 
                                                       & (IData)(vlSelf->SimTop__DOT___bridge_2_io_out_w_bits_last)) 
                                                      | (IData)(vlSelf->SimTop__DOT__bridge_2__DOT__wAck))));
    if (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___GEN_0) {
        __Vdlyvval__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__lphts_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__newCnt;
        __Vdlyvset__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__lphts_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__lphts_ext__DOT__Memory__v0 
            = ((0x1ff0U & ((IData)((vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__reqLatch_pc 
                                    >> 2U)) << 4U)) 
               | (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___bhr_ext_R1_data));
        __Vdlyvval__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__bhr_ext__DOT__Memory__v0 
            = ((((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___GEN_0)
                  ? (7U & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___bhr_ext_R1_data))
                  : 0U) << 1U) | (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__reqLatch_actualTaken));
        __Vdlyvset__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__bhr_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__bhr_ext__DOT__Memory__v0 
            = (0x1ffU & (IData)((vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__reqLatch_pc 
                                 >> 2U)));
    }
    vlSelf->SimTop__DOT__bridge_3__DOT__wAck = ((~ (IData)(vlSelf->reset)) 
                                                & ((~ (IData)(vlSelf->SimTop__DOT__bridge_3__DOT___wSend_T_5)) 
                                                   & (((IData)(vlSelf->SimTop__DOT__bridge_3__DOT___wSend_T_1) 
                                                       & (IData)(vlSelf->SimTop__DOT___bridge_3_io_out_w_bits_last)) 
                                                      | (IData)(vlSelf->SimTop__DOT__bridge_3__DOT__wAck))));
    if (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___T_2) {
        __Vdlyvval__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cpht_ext__DOT__Memory__v0 
            = (3U & ((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___cpht_ext_R2_data))
                      ? ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__reqLatch_actualTaken)
                          ? ((3U == (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cphtCnt))
                              ? (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cphtCnt)
                              : ((IData)(1U) + (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cphtCnt)))
                          : ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cphtCnt) 
                             - (IData)(1U))) : ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__reqLatch_actualTaken)
                                                 ? 
                                                ((0U 
                                                  == (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cphtCnt))
                                                  ? (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cphtCnt)
                                                  : 
                                                 ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cphtCnt) 
                                                  - (IData)(1U)))
                                                 : 
                                                ((IData)(1U) 
                                                 + (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cphtCnt)))));
        __Vdlyvset__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cpht_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cpht_ext__DOT__Memory__v0 
            = (0x1ffU & (IData)((vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__reqLatch_pc 
                                 >> 2U)));
    }
    if (vlSelf->SimTop__DOT__core__DOT__backend__DOT___wbu_io_wb_rfWen) {
        __Vdlyvval__SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__backend__DOT___wbu_io_wb_rfData;
        __Vdlyvset__SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_rfDest;
    }
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__flush 
        = ((~ (IData)(vlSelf->reset)) & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT____Vcellinp__s3__io_flush) 
                                         | ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___T_1)) 
                                            & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__flush))));
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardDataReg 
        = ((~ (IData)(vlSelf->reset)) & ((~ ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___T_56) 
                                             | (~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid)))) 
                                         & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardData) 
                                            | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardDataReg))));
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardDataReg 
        = ((~ (IData)(vlSelf->reset)) & ((~ ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___T_56) 
                                             | (~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid)))) 
                                         & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardData) 
                                            | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardDataReg))));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_data_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMeta) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_data_valid));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_data_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMeta) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_data_valid));
    if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wen) 
         & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetState) 
            | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask) 
               >> 3U)))) {
        __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wdataword;
        __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__setIdx;
    }
    if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wen) 
         & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetState) 
            | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask) 
               >> 2U)))) {
        __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wdataword;
        __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__setIdx;
    }
    if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wen) 
         & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetState) 
            | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask) 
               >> 1U)))) {
        __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wdataword;
        __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__setIdx;
    }
    if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wen) 
         & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetState) 
            | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask)))) {
        __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wdataword;
        __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__setIdx;
    }
    __Vdly__SimTop__DOT__core__DOT__frontend__DOT__valid 
        = ((~ (IData)(vlSelf->reset)) & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT____Vcellinp__s3__io_flush)) 
                                         & ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___T_7) 
                                            | ((~ ((IData)(vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_ready_T_1) 
                                                   & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT___idu_io_out_0_valid))) 
                                               & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid)))));
    if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid) 
         & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask) 
            >> 3U))) {
        __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__arbiter__DOT__casez_tmp_1;
        __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_bits_setIdx;
    }
    if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid) 
         & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask) 
            >> 2U))) {
        __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__arbiter__DOT__casez_tmp_1;
        __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_bits_setIdx;
    }
    if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid) 
         & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask) 
            >> 1U))) {
        __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__arbiter__DOT__casez_tmp_1;
        __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_bits_setIdx;
    }
    if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid) 
         & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))) {
        __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__arbiter__DOT__casez_tmp_1;
        __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_bits_setIdx;
    }
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMetaReg 
        = ((~ (IData)(vlSelf->reset)) & ((~ ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___T_56) 
                                             | (~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid)))) 
                                         & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMeta) 
                                            | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMetaReg))));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMetaReg 
        = ((~ (IData)(vlSelf->reset)) & ((~ ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___T_56) 
                                             | (~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid)))) 
                                         & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMeta) 
                                            | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMetaReg))));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid 
        = ((~ (IData)(vlSelf->reset)) & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_in_bits_T) 
                                         | ((~ ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_in_ready) 
                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_valid))) 
                                            & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid 
        = ((~ (IData)(vlSelf->reset)) & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT____Vcellinp__s3__io_flush)) 
                                         & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_in_bits_T) 
                                            | ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_valid)) 
                                               & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid)))));
    vlSelf->SimTop__DOT__bridge_2__DOT__awAck = ((~ (IData)(vlSelf->reset)) 
                                                 & ((~ (IData)(vlSelf->SimTop__DOT__bridge_2__DOT___wSend_T_5)) 
                                                    & ((IData)(vlSelf->SimTop__DOT__bridge_2__DOT___wSend_T) 
                                                       | (IData)(vlSelf->SimTop__DOT__bridge_2__DOT__awAck))));
    vlSelf->SimTop__DOT__bridge_3__DOT__awAck = ((~ (IData)(vlSelf->reset)) 
                                                 & ((~ (IData)(vlSelf->SimTop__DOT__bridge_3__DOT___wSend_T_5)) 
                                                    & ((IData)(vlSelf->SimTop__DOT__bridge_3__DOT___wSend_T) 
                                                       | (IData)(vlSelf->SimTop__DOT__bridge_3__DOT__awAck))));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid 
        = ((~ (IData)(vlSelf->reset)) & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT____Vcellinp__s3__io_flush)) 
                                         & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_in_bits_T) 
                                            | ((~ ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_in_ready) 
                                                   & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_valid))) 
                                               & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid)))));
    if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_valid) 
         & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask) 
            >> 3U))) {
        __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_bits_data_data;
        __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_bits_setIdx;
    }
    if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_valid) 
         & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask) 
            >> 2U))) {
        __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_bits_data_data;
        __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_bits_setIdx;
    }
    if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_valid) 
         & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask) 
            >> 1U))) {
        __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_bits_data_data;
        __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_bits_setIdx;
    }
    if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_valid) 
         & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask))) {
        __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_bits_data_data;
        __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_bits_setIdx;
    }
    if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wen) 
         & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetState) 
            | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask) 
               >> 3U)))) {
        __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wdataword;
        __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__setIdx;
    }
    if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wen) 
         & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetState) 
            | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask) 
               >> 2U)))) {
        __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wdataword;
        __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__setIdx;
    }
    if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wen) 
         & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetState) 
            | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask) 
               >> 1U)))) {
        __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wdataword;
        __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__setIdx;
    }
    if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wen) 
         & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetState) 
            | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask)))) {
        __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wdataword;
        __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__setIdx;
    }
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__afterFirstRead 
        = ((~ (IData)(vlSelf->reset)) & ((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
                                         & (((((((5U 
                                                  != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
                                                 & (6U 
                                                    != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))) 
                                                & (8U 
                                                   != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))) 
                                               & (1U 
                                                  != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))) 
                                              & (2U 
                                                 == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))) 
                                             & (IData)(vlSelf->SimTop__DOT___bridge_2_io_in_resp_valid)) 
                                            | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__afterFirstRead))));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid_1 
        = ((~ (IData)(vlSelf->reset)) & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT____Vcellinp__s3__io_flush)) 
                                         & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_in_bits_T) 
                                            | ((~ ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hit)
                                                    ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___io_isFinish_T_3)
                                                    : 
                                                   ((7U 
                                                     == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
                                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___io_isFinish_T_3) 
                                                       | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__alreadyOutFire))))) 
                                               & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid_1)))));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid_1 
        = ((~ (IData)(vlSelf->reset)) & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_in_bits_T) 
                                         | ((~ (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hit) 
                                                 | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write))
                                                 ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_out_valid)
                                                 : 
                                                ((7U 
                                                  == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
                                                 & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_out_valid) 
                                                    | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__alreadyOutFire))))) 
                                            & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid_1))));
    if (((IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_bpuUpdate_valid) 
         & (0x5cU == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))) {
        __Vdlyvval__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ras_ext__DOT__Memory__v0 
            = (4ULL + vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc);
        __Vdlyvset__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ras_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ras_ext__DOT__Memory__v0 
            = (0xfU & ((IData)(1U) + (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__sp_value)));
    }
    if (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__wen) {
        if (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___resetState) {
            __Vdlyvval__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0[0U] = 0U;
            __Vdlyvval__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0[1U] = 0U;
            __Vdlyvval__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0[2U] = 0U;
            __Vdlyvval__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0[3U] = 0U;
            __Vdlyvdim0__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0 
                = (0x1ffU & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___resetSet));
        } else {
            __Vdlyvval__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0[0U] 
                = (IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_bpuUpdate_actualTarget);
            __Vdlyvval__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0[1U] 
                = (IData)((vlSelf->SimTop__DOT__core__DOT___backend_io_bpuUpdate_actualTarget 
                           >> 0x20U));
            __Vdlyvval__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0[2U] 
                = (((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                             >> 0xbU)) << 2U) | (3U 
                                                 & ((- (IData)(
                                                               (0x5eU 
                                                                == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))) 
                                                    | (((0x5aU 
                                                         == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)) 
                                                        << 1U) 
                                                       | ((0x5cU 
                                                           == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)) 
                                                          | (0x58U 
                                                             == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))))));
            __Vdlyvval__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0[3U] 
                = (((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                             >> 0xbU)) >> 0x1eU) | 
                   ((IData)(((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                              >> 0xbU) >> 0x20U)) << 2U));
            __Vdlyvdim0__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0 
                = (0x1ffU & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                     >> 2U)));
        }
        __Vdlyvset__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0 = 1U;
    }
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT___GEN 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__realRen;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT___GEN 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__realRen;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT___GEN 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__realRen;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT___GEN 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__realRen;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT___GEN_0 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___readArb_io_out_bits_setIdx;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT___GEN_0 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___readArb_io_out_bits_setIdx;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT___GEN_0 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___readArb_io_out_bits_setIdx;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT___GEN_0 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___readArb_io_out_bits_setIdx;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT___GEN 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__realRen;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT___GEN_0 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___readArb_io_out_bits_setIdx;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__reqLatch_valid 
        = vlSelf->SimTop__DOT__core__DOT___backend_io_bpuUpdate_valid;
    if (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___T_1) {
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__rasTarget 
            = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ras_ext__DOT__Memory
            [vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__sp_value];
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__pcLatch 
            = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__npc;
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__lphtsTaken 
            = (1U & (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__lphts_ext__DOT__Memory
                     [((0x1ff0U & ((IData)((vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__npc 
                                            >> 2U)) 
                                   << 4U)) | vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__bhr_ext__DOT__Memory
                       [(0x1ffU & (IData)((vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__npc 
                                           >> 2U)))])] 
                     >> 1U));
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__gphtsTaken 
            = (1U & (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__gphts_ext__DOT__Memory
                     [((0x7fc0U & ((IData)((vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__npc 
                                            >> 2U)) 
                                   << 6U)) | vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ghr_ext__DOT__Memory
                       [0U])] >> 1U));
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cphtGlobal 
            = (1U & (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cpht_ext__DOT__Memory
                     [(0x1ffU & (IData)((vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__npc 
                                         >> 2U)))] 
                     >> 1U));
    }
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT___GEN 
        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__realRen;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT___GEN_0 
        = (0x1ffU & (IData)((vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__npc 
                             >> 2U)));
    if (vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_data_push) {
        vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_data_arburst 
            = vlSelf->SimTop__DOT___arbiter_Arbiter_ar_bits_burst;
        vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_data_arlen 
            = (0xfU & (IData)(vlSelf->SimTop__DOT___arbiter_Arbiter_ar_bits_len));
        vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_data_araddr 
            = vlSelf->SimTop__DOT__arbiter__DOT__casez_tmp_0;
    } else if (vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_pop) {
        vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_data_arburst 
            = (3U & (IData)((vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_queue_datas 
                             >> 0xbU)));
        vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_data_arlen 
            = (0xfU & (IData)((vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_queue_datas 
                               >> 4U)));
        vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_data_araddr 
            = (IData)((vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_queue_datas 
                       >> 0xdU));
    } else if (((~ (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_data_arlen_last)) 
                & (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_valid))) {
        vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_data_araddr 
            = vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_data_araddr_next;
    }
    if (vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_data_push) {
        vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_data_awburst 
            = vlSelf->SimTop__DOT___arbiter_Arbiter_aw_bits_burst;
        vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_data_awlen 
            = (0xfU & (IData)(vlSelf->SimTop__DOT___arbiter_Arbiter_aw_bits_len));
        vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_data_awaddr 
            = vlSelf->SimTop__DOT___arbiter_Arbiter_aw_bits_addr;
    } else if (vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_pop) {
        vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_data_awburst 
            = (3U & (IData)((vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_queue_datas 
                             >> 0xbU)));
        vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_data_awlen 
            = (0xfU & (IData)((vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_queue_datas 
                               >> 4U)));
        vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_data_awaddr 
            = (IData)((vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_queue_datas 
                       >> 0xdU));
    } else if (((~ (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_wlast)) 
                & (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_en))) {
        vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_data_awaddr 
            = vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_data_awaddr_next;
    }
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__io_csr_REG_regs_0 
        = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btbHit_REG 
        = (1U & ((~ (IData)(vlSelf->reset)) & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___resetState)) 
                                               & (~ (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__wen)))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__rdataLatch 
        = vlSelf->SimTop__DOT__core__DOT___io_dmem_cache_io_in_resp_bits_data;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cnt 
        = ((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___cpht_ext_R0_data))
            ? vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__gphts_ext__DOT__Memory
           [((0x7fc0U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                  >> 2U)) << 6U)) | 
             vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ghr_ext__DOT__Memory
             [0U])] : vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__lphts_ext__DOT__Memory
           [((0x1ff0U & ((IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                  >> 2U)) << 4U)) | 
             vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__bhr_ext__DOT__Memory
             [(0x1ffU & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                 >> 2U)))])]);
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__addrLatch 
        = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT___GEN 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__realRen;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT___GEN 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__realRen;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT___GEN_0 
        = (0xfU & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA 
                           >> 5U)));
    if (vlSelf->SimTop__DOT__bridge__DOT__ram_w_go) {
        if ((0U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__write_state))) {
            if (vlSelf->SimTop__DOT___bridge_3_io_out_aw_valid) {
                vlSelf->SimTop__DOT__bridge__DOT__ram_w_wstrb 
                    = vlSelf->SimTop__DOT___bridge_3_io_out_w_bits_strb;
                vlSelf->SimTop__DOT__bridge__DOT__ram_w_wdata 
                    = vlSelf->SimTop__DOT___bridge_3_io_out_w_bits_data;
                vlSelf->SimTop__DOT__bridge__DOT__ram_w_wlast 
                    = vlSelf->SimTop__DOT___bridge_3_io_out_w_bits_last;
            } else {
                vlSelf->SimTop__DOT__bridge__DOT__ram_w_wstrb = 0xffU;
                vlSelf->SimTop__DOT__bridge__DOT__ram_w_wdata 
                    = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_mem_req_bits_data;
                vlSelf->SimTop__DOT__bridge__DOT__ram_w_wlast 
                    = vlSelf->SimTop__DOT___bridge_2_io_out_w_bits_last;
            }
        } else if ((3U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__write_state))) {
            vlSelf->SimTop__DOT__bridge__DOT__ram_w_wstrb 
                = vlSelf->SimTop__DOT___bridge_3_io_out_w_bits_strb;
            vlSelf->SimTop__DOT__bridge__DOT__ram_w_wdata 
                = vlSelf->SimTop__DOT___bridge_3_io_out_w_bits_data;
            vlSelf->SimTop__DOT__bridge__DOT__ram_w_wlast 
                = vlSelf->SimTop__DOT___bridge_3_io_out_w_bits_last;
        } else {
            vlSelf->SimTop__DOT__bridge__DOT__ram_w_wstrb = 0xffU;
            vlSelf->SimTop__DOT__bridge__DOT__ram_w_wdata 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_mem_req_bits_data;
            vlSelf->SimTop__DOT__bridge__DOT__ram_w_wlast 
                = vlSelf->SimTop__DOT___bridge_2_io_out_w_bits_last;
        }
    }
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__io_csr_REG_regs_1 
        = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mtvec;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__io_csr_REG_regs_3 
        = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mcause;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__io_csr_REG_regs_2 
        = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mepc;
    vlSelf->SimTop__DOT__io_commit_REG = vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid_1;
    if ((1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state2))) {
        if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__REG_1) {
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataWay_2_data 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_2_data;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataWay_3_data 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_3_data;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataWay_0_data 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_0_data;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataWay_1_data 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_1_data;
        } else {
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataWay_2_data 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_1_2_data;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataWay_3_data 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_1_3_data;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataWay_0_data 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_1_0_data;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataWay_1_data 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_1_1_data;
        }
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_last 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_last;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_isForwardData 
            = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardDataReg) 
               | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardData));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_forwardData_data_data 
            = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardData)
                ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_bits_data_data
                : vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardDataReg_data_data);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_2_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_2_tag;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_1_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_1_tag;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_3_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_3_tag;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_0_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_0_tag;
        if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__REG) {
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_datas_3_data 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_3_data;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_datas_2_data 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_2_data;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_datas_0_data 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_0_data;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_datas_1_data 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_1_data;
        } else {
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_datas_3_data 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_3_data;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_datas_2_data 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_2_data;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_datas_0_data 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_0_data;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_datas_1_data 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_1_data;
        }
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_hit 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_hit;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_mmio 
            = ((3U == (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
                       >> 0x1cU)) | (0xaU == (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
                                              >> 0x1cU)));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_3_dirty 
            = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T)
                ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_dirty)
                : ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG)
                    ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_dirty)
                    : (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_dirty)));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_2_dirty 
            = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T)
                ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_dirty)
                : ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG)
                    ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_dirty)
                    : (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_dirty)));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_1_dirty 
            = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T)
                ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_dirty)
                : ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG)
                    ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_dirty)
                    : (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_dirty)));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_0_dirty 
            = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T)
                ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_dirty)
                : ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG)
                    ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_dirty)
                    : (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_dirty)));
    }
    vlSelf->SimTop__DOT__bridge__DOT__ram_r_rvalid 
        = ((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->ram_ren));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT___GEN_0 
        = (0xfU & (IData)((vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc 
                           >> 5U)));
    if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__mmio)
          ? (6U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))
          : (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readingFirst))) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__inRdataRegDemand 
            = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__mmio)
                ? vlSelf->SimTop__DOT___bridge_3_io_in_resp_bits_data
                : vlSelf->SimTop__DOT___bridge_2_io_in_resp_bits_data);
    }
    if ((1U & (~ ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT___T_1)) 
                  | (0U != (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value)))))) {
        vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockIdx 
            = (5U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state));
    }
    vlSelf->SimTop__DOT__io_instr_REG = vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_instr;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__reqLatch_fuCtrl 
        = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl;
    vlSelf->SimTop__DOT__bridge__DOT__ram_r_rcur = __Vdly__SimTop__DOT__bridge__DOT__ram_r_rcur;
    if (vlSelf->reset) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_1 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_2 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_4 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_3 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_5 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s1__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_5 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_3 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_2 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_1 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_6 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_4 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_1 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_2 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_4 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_3 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_5 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s1__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_5 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_2 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_3 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_6 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_1 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_4 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__c_1 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__c_1 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__c_4 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__c_3 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__c_2 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__c_2 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__c_1 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__c_3 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__c_2 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__c_1 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__victimWaymask_lfsr = 0x1234567887654321ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__victimWaymask_lfsr = 0x1234567887654321ULL;
        __Vdly__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___resetState = 1U;
        __Vdly__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___resetSet = 0U;
        __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__respToL1Last_c_value = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__respToL1Last_c_value 
            = __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__respToL1Last_c_value;
        __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__respToL1Last_c_value = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__respToL1Last_c_value 
            = __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__respToL1Last_c_value;
        __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetState = 1U;
        __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet 
            = __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet;
        __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetState = 1U;
        __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet = 0U;
    } else {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_1 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_1);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_2 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_2);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_4 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_4);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_3 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_3);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_5 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_5);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s1__DOT__c 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s1__DOT__c);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_5 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_5);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_3 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_3);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_2 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_2);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_1 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_1);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_6 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_6);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_4 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_4);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_1 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_1);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_2 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_2);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_4 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_4);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_3 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_3);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_5 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_5);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s1__DOT__c 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s1__DOT__c);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_5 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_5);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_2 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_2);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_3 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_3);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_6 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_6);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_1 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_1);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_4 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_4);
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu__DOT__c 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu__DOT__c);
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__c 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__c);
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__c_1 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__c_1);
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__c 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__c);
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__c 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__c);
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__c 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__backend__DOT__c);
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__c_1 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__backend__DOT__c_1);
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__c_4 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__backend__DOT__c_4);
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__c_3 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__backend__DOT__c_3);
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__c_2 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__backend__DOT__c_2);
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__c_2 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__c_2);
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__c_1 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__c_1);
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__c 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__c);
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__c_3 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__frontend__DOT__c_3);
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__c_2 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__frontend__DOT__c_2);
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__c_1 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__frontend__DOT__c_1);
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__c 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__frontend__DOT__c);
        vlSelf->SimTop__DOT__core__DOT__c = (1ULL + vlSelf->SimTop__DOT__core__DOT__c);
        vlSelf->SimTop__DOT__c = (1ULL + vlSelf->SimTop__DOT__c);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__victimWaymask_lfsr 
            = ((0ULL == vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__victimWaymask_lfsr)
                ? 1ULL : (((QData)((IData)((1U & VL_REDXOR_4(
                                                             (0xfULL 
                                                              & vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__victimWaymask_lfsr))))) 
                           << 0x3fU) | (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__victimWaymask_lfsr 
                                        >> 1U)));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__victimWaymask_lfsr 
            = ((0ULL == vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__victimWaymask_lfsr)
                ? 1ULL : (((QData)((IData)((1U & VL_REDXOR_4(
                                                             (0xfULL 
                                                              & vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__victimWaymask_lfsr))))) 
                           << 0x3fU) | (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__victimWaymask_lfsr 
                                        >> 1U)));
        if (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___resetState) {
            __Vdly__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___resetState 
                = (1U & (~ ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___resetState) 
                            & (0x1ffU == (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___resetSet)))));
            __Vdly__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___resetSet 
                = (0x1ffU & ((IData)(1U) + (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___resetSet)));
        } else {
            __Vdly__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___resetState = 0U;
        }
        if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___respToL1Last_T_6) {
            __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__respToL1Last_c_value 
                = (3U & ((IData)(1U) + (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__respToL1Last_c_value)));
        }
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__respToL1Last_c_value 
            = __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__respToL1Last_c_value;
        if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___respToL1Last_T_5) {
            __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__respToL1Last_c_value 
                = (3U & ((IData)(1U) + (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__respToL1Last_c_value)));
        }
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__respToL1Last_c_value 
            = __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__respToL1Last_c_value;
        if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetState) {
            __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetState 
                = (1U & (~ ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetState) 
                            & (0xfU == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet)))));
            __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet 
                = (0xfU & ((IData)(1U) + (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet)));
        } else {
            __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetState = 0U;
        }
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet 
            = __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet;
        if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetState) {
            __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetState 
                = (1U & (~ ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetState) 
                            & (0xfU == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet)))));
            __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet 
                = (0xfU & ((IData)(1U) + (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet)));
        } else {
            __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetState = 0U;
        }
    }
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet 
        = __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet;
    if (__Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory[__Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0] 
            = __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    }
    if (__Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory[__Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0] 
            = __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    }
    if (__Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory[__Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0] 
            = __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    }
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetState 
        = __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetState;
    if (__Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory[__Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0] 
            = __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    }
    if (__Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory[__Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0] 
            = __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    }
    if (__Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory[__Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0] 
            = __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    }
    if (__Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory[__Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0] 
            = __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    }
    if (__Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory[__Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0] 
            = __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    }
    if (__Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory[__Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0] 
            = __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    }
    if (__Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory[__Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0] 
            = __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    }
    if (__Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory[__Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0] 
            = __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    }
    if (__Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory[__Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0] 
            = __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    }
    if (__Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory[__Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0] 
            = __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    }
    if (__Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory[__Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0] 
            = __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    }
    if (__Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory[__Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0] 
            = __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    }
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetState 
        = __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetState;
    if (__Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory[__Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0] 
            = __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    }
    if (vlSelf->reset) {
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__busy = 0U;
        __Vdly__SimTop__DOT__core__DOT__ringBufferTail = 0U;
        __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state2 = 0U;
        __Vdly__SimTop__DOT__arbiter__DOT__write_state = 0U;
        __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state2 = 0U;
        __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value 
            = __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value;
        __Vdly__SimTop__DOT__core__DOT__mmioXbar__DOT__state = 0U;
        __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value 
            = __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value;
        __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeL2BeatCnt_value = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeL2BeatCnt_value 
            = __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeL2BeatCnt_value;
        __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state = 0U;
        __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value = 0U;
        __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__alreadyOutFire = 0U;
        __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__releaseLast_c_value = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__releaseLast_c_value 
            = __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__releaseLast_c_value;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value 
            = __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__alreadyOutFire 
            = __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__alreadyOutFire;
        __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state = 0U;
        __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__needFlush = 0U;
        __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__writeBeatCnt_value = 0U;
        __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__alreadyOutFire = 0U;
        __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__releaseLast_c_value = 0U;
    } else {
        if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT____Vcellinp__s3__io_flush) {
            vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__busy = 0U;
            __Vdly__SimTop__DOT__core__DOT__ringBufferTail = 0U;
        } else {
            vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__busy 
                = (0xfffffffeU & ((0xfffffffeU & (vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__busy 
                                                  & ((~ 
                                                      (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT___wbu_io_wb_rfWen) 
                                                        & (~ 
                                                           (((0U 
                                                              != (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_rfDest)) 
                                                             & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_rfDest) 
                                                                == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_rfDest))) 
                                                            & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__forwardRfWen))))
                                                        ? (IData)(
                                                                  (0x3fffffffffffffffULL 
                                                                   & ((1ULL 
                                                                       << (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_rfDest)) 
                                                                      >> 1U)))
                                                        : 0U)) 
                                                     << 1U))) 
                                  | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_in_bits_T)
                                       ? (IData)((0x3fffffffffffffffULL 
                                                  & ((1ULL 
                                                      << (IData)(vlSelf->SimTop__DOT__core__DOT__casez_tmp_10)) 
                                                     >> 1U)))
                                       : 0U) << 1U)));
            if (vlSelf->SimTop__DOT__core__DOT___dequeueSize_T) {
                __Vdly__SimTop__DOT__core__DOT__ringBufferTail 
                    = (7U & ((IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail) 
                             + (IData)(vlSelf->SimTop__DOT__core__DOT___dequeueSize_T)));
            }
        }
        if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_21) {
            if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___dataArray_io_r_1_req_ready) 
                 & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataReadBus_req_valid))) {
                __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state2 = 1U;
            }
        } else if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_23) {
            __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state2 = 2U;
        } else if (((2U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state2)) 
                    & (((IData)(vlSelf->SimTop__DOT___bridge_1_io_in_req_ready) 
                        & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_mem_req_valid)) 
                       | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hitReadBurst) 
                          & (IData)(vlSelf->SimTop__DOT__core__DOT___frontend_io_imem_resp_ready))))) {
            __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state2 = 0U;
        }
        if (vlSelf->SimTop__DOT__arbiter__DOT___T_10) {
            if (vlSelf->SimTop__DOT___bridge_3_io_out_aw_valid) {
                __Vdly__SimTop__DOT__arbiter__DOT__write_state = 3U;
            } else if (vlSelf->SimTop__DOT___bridge_2_io_out_aw_valid) {
                __Vdly__SimTop__DOT__arbiter__DOT__write_state = 2U;
            }
        } else if ((3U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__write_state))) {
            if (vlSelf->SimTop__DOT___arbiter_MMIO_b_valid) {
                __Vdly__SimTop__DOT__arbiter__DOT__write_state = 0U;
            }
        } else if (((2U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__write_state)) 
                    & (IData)(vlSelf->SimTop__DOT___arbiter_LoadStore_b_valid))) {
            __Vdly__SimTop__DOT__arbiter__DOT__write_state = 0U;
        }
        if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_21) {
            if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___dataArray_io_r_1_req_ready) 
                 & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataReadBus_req_valid))) {
                __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state2 = 1U;
            }
        } else if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_23) {
            __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state2 = 2U;
        } else if (((2U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state2)) 
                    & (((IData)(vlSelf->SimTop__DOT___bridge_2_io_in_req_ready) 
                        & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_mem_req_valid)) 
                       | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hitReadBurst)))) {
            __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state2 = 0U;
        }
        if ((0U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))) {
            if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hitReadBurst) {
                __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value 
                    = ((3U == (3U & (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                                     >> 3U))) ? 0U : 
                       (3U & ((IData)(1U) + (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                                             >> 3U))));
            }
        } else if ((1U & (~ ((5U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
                             | (6U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)))))) {
            if ((8U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))) {
                if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__respToL1Fire) {
                    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value 
                        = (3U & ((IData)(1U) + (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value)));
                }
            } else if ((1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))) {
                if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_46) {
                    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value 
                        = (3U & (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                                 >> 3U));
                }
            } else if (((2U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
                        & (IData)(vlSelf->SimTop__DOT___bridge_2_io_in_resp_valid))) {
                __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value 
                    = (3U & ((IData)(1U) + (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value)));
            }
        }
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value 
            = __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value;
        if (vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___T) {
            if (vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___T_1) {
                if (vlSelf->SimTop__DOT___core_io_mmio_req_bits_write) {
                    if ((((IData)(vlSelf->SimTop__DOT___core_io_mmio_req_bits_last) 
                          & (IData)(vlSelf->SimTop__DOT___core_io_mmio_req_bits_write)) 
                         | ((IData)(vlSelf->SimTop__DOT___core_io_mmio_req_bits_write) 
                            & (1U == (IData)(vlSelf->SimTop__DOT___bridge_3_io_out_aw_bits_len))))) {
                        __Vdly__SimTop__DOT__core__DOT__mmioXbar__DOT__state = 2U;
                    }
                } else {
                    __Vdly__SimTop__DOT__core__DOT__mmioXbar__DOT__state = 1U;
                }
            }
        } else if ((1U == (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__state))) {
            if ((((IData)(vlSelf->SimTop__DOT___bridge_3_io_in_resp_valid) 
                  & (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_rlast)) 
                 & (~ (IData)(vlSelf->SimTop__DOT__bridge_3__DOT__wen)))) {
                __Vdly__SimTop__DOT__core__DOT__mmioXbar__DOT__state = 0U;
            }
        } else if (((2U == (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__state)) 
                    & (IData)(vlSelf->SimTop__DOT___bridge_3_io_in_resp_valid))) {
            __Vdly__SimTop__DOT__core__DOT__mmioXbar__DOT__state = 0U;
        }
        if ((0U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state))) {
            if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_29) {
                __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value 
                    = ((3U == (3U & (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                                     >> 3U))) ? 0U : 
                       (3U & ((IData)(1U) + (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                                             >> 3U))));
            }
        } else if ((1U & (~ ((5U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
                             | (6U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)))))) {
            if ((8U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state))) {
                if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__respToL1Fire) {
                    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value 
                        = (3U & ((IData)(1U) + (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value)));
                }
            } else if ((1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state))) {
                if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_46) {
                    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value 
                        = (3U & (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                                 >> 3U));
                }
            } else if (((2U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
                        & (IData)(vlSelf->SimTop__DOT___bridge_1_io_in_resp_valid))) {
                __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value 
                    = (3U & ((IData)(1U) + (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value)));
            }
        }
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value 
            = __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value;
        if ((1U & ((((((0U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
                       | (5U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))) 
                      | (6U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))) 
                     | (8U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))) 
                    | (1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))) 
                   | (~ ((((2U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
                           & (IData)(vlSelf->SimTop__DOT___bridge_2_io_in_resp_valid)) 
                          & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write)) 
                         & (1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_len))))))) {
            if ((((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_out_valid) 
                  & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write)) 
                 & (1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_len)))) {
                __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeL2BeatCnt_value 
                    = (3U & ((IData)(1U) + (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeL2BeatCnt_value)));
            }
        } else {
            __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeL2BeatCnt_value = 0U;
        }
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeL2BeatCnt_value 
            = __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeL2BeatCnt_value;
        if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___io_dataReadRespToL1_T) {
            if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hitReadBurst) {
                __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state = 8U;
            } else if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_30) {
                __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state 
                    = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__mmio)
                        ? 5U : (1U | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___meta_T_10) 
                                      << 1U)));
            }
        } else if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_mmio_req_valid) {
            if (((IData)(vlSelf->SimTop__DOT__core__DOT___mmioXbar_io_in_1_req_ready) 
                 & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_mmio_req_valid))) {
                __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state = 6U;
            }
        } else if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_40) {
            if (((IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inflightSrc) 
                 & (IData)(vlSelf->SimTop__DOT___bridge_3_io_in_resp_valid))) {
                __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state = 7U;
            }
        } else if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___io_dataReadRespToL1_T_2) {
            if ((((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___io_dataReadRespToL1_T_2) 
                  & (3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__releaseLast_c_value))) 
                 | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__respToL1Fire) 
                    & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___GEN)))) {
                __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state = 0U;
            }
        } else if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_45) {
            if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_46) {
                __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state = 2U;
            }
        } else if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___io_out_valid_T_7) {
            if (((IData)(vlSelf->SimTop__DOT___bridge_2_io_in_resp_valid) 
                 & (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_rlast))) {
                __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state = 7U;
            }
        } else if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_51) {
            if (((3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value)) 
                 & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_46))) {
                __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state = 4U;
            }
        } else if ((4U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))) {
            if (vlSelf->SimTop__DOT___bridge_2_io_in_resp_valid) {
                __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state = 1U;
            }
        } else if (((7U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_out_valid) 
                       | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__alreadyOutFire)))) {
            __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state = 0U;
        }
        if ((1U & (~ (((((((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___io_dataReadRespToL1_T) 
                           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_mmio_req_valid)) 
                          | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_40)) 
                         | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___io_dataReadRespToL1_T_2)) 
                        | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_45)) 
                       | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___io_out_valid_T_7)) 
                      | (~ ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_51) 
                            & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_46))))))) {
            __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value 
                = (3U & ((IData)(1U) + (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value)));
        }
        __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__alreadyOutFire 
            = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___io_dataReadRespToL1_T)) 
               & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_out_valid) 
                  | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__alreadyOutFire)));
        if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___io_dataReadRespToL1_T_2) {
            __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__releaseLast_c_value 
                = (3U & ((IData)(1U) + (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__releaseLast_c_value)));
        }
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__releaseLast_c_value 
            = __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__releaseLast_c_value;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value 
            = __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__alreadyOutFire 
            = __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__alreadyOutFire;
        if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___io_dataReadRespToL1_T) {
            if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_29) {
                __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state = 8U;
            } else if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_32) {
                __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state 
                    = (1U | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__mmio) 
                             << 2U));
            }
        } else if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_mmio_req_valid) {
            if (((IData)(vlSelf->SimTop__DOT__core__DOT___mmioXbar_io_in_0_req_ready) 
                 & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_mmio_req_valid))) {
                __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state = 6U;
            }
        } else if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_40) {
            if (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inflightSrc)) 
                 & (IData)(vlSelf->SimTop__DOT___bridge_3_io_in_resp_valid))) {
                __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state = 7U;
            }
        } else if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___io_dataReadRespToL1_T_2) {
            if ((((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___io_dataReadRespToL1_T_2) 
                  & (3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__releaseLast_c_value))) 
                 | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__respToL1Fire) 
                    & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___GEN)))) {
                __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state = 0U;
            }
        } else if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_45) {
            if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_46) {
                __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state = 2U;
            }
        } else if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___io_out_valid_T_7) {
            if (((IData)(vlSelf->SimTop__DOT___bridge_1_io_in_resp_valid) 
                 & (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_rlast))) {
                __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state = 7U;
            }
        } else if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_51) {
            if (((3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__writeBeatCnt_value)) 
                 & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_46))) {
                __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state = 4U;
            }
        } else if ((4U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state))) {
            if (vlSelf->SimTop__DOT___bridge_1_io_in_resp_valid) {
                __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state = 1U;
            }
        } else if (((7U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
                    & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___io_isFinish_T_3) 
                        | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__needFlush)) 
                       | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__alreadyOutFire)))) {
            __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state = 0U;
        }
        __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__needFlush 
            = ((~ ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___io_isFinish_T_3) 
                   & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__needFlush))) 
               & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT____Vcellinp__s3__io_flush) 
                   & (0U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state))) 
                  | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__needFlush)));
        if ((1U & (~ (((((((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___io_dataReadRespToL1_T) 
                           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_mmio_req_valid)) 
                          | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_40)) 
                         | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___io_dataReadRespToL1_T_2)) 
                        | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_45)) 
                       | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___io_out_valid_T_7)) 
                      | (~ ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_51) 
                            & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_46))))))) {
            __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__writeBeatCnt_value 
                = (3U & ((IData)(1U) + (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__writeBeatCnt_value)));
        }
        __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__alreadyOutFire 
            = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___io_dataReadRespToL1_T)) 
               & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___io_isFinish_T_3) 
                  | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__alreadyOutFire)));
        if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___io_dataReadRespToL1_T_2) {
            __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__releaseLast_c_value 
                = (3U & ((IData)(1U) + (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__releaseLast_c_value)));
        }
    }
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__needFlush 
        = __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__needFlush;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__releaseLast_c_value 
        = __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__releaseLast_c_value;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__writeBeatCnt_value 
        = __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__writeBeatCnt_value;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__alreadyOutFire 
        = __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__alreadyOutFire;
    if (((IData)(vlSelf->SimTop__DOT___bridge_1_io_in_req_ready) 
         & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_mem_req_valid))) {
        vlSelf->SimTop__DOT__bridge_1__DOT__wen = (1U 
                                                   != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state));
    }
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___resetSet 
        = __Vdly__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___resetSet;
    if (__Vdlyvset__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0) {
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory[__Vdlyvdim0__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0][0U] 
            = __Vdlyvval__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0[0U];
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory[__Vdlyvdim0__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0][1U] 
            = __Vdlyvval__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0[1U];
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory[__Vdlyvdim0__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0][2U] 
            = __Vdlyvval__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0[2U];
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory[__Vdlyvdim0__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0][3U] 
            = __Vdlyvval__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0[3U];
    }
    if (vlSelf->reset) {
        __Vdly__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__sp_value = 0U;
        __Vdly__SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus = 0xa00001800ULL;
        __Vdly__SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode = 3U;
    } else {
        if (vlSelf->SimTop__DOT__core__DOT___backend_io_bpuUpdate_valid) {
            if ((0x5cU == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))) {
                __Vdly__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__sp_value 
                    = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___T_10;
            } else if ((0x5eU == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))) {
                __Vdly__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__sp_value 
                    = (0xfU & ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__sp_value) 
                               - (IData)(1U)));
            }
        }
        if (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__raiseExceptionIntr) {
            __Vdly__SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus 
                = ((0xffffffffffffe000ULL & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus) 
                   | (QData)((IData)((((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode) 
                                       << 0xbU) | (
                                                   (0x700U 
                                                    & ((IData)(
                                                               (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus 
                                                                >> 8U)) 
                                                       << 8U)) 
                                                   | ((0x80U 
                                                       & ((IData)(
                                                                  (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus 
                                                                   >> 3U)) 
                                                          << 7U)) 
                                                      | ((0x70U 
                                                          & ((IData)(
                                                                     (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus 
                                                                      >> 4U)) 
                                                             << 4U)) 
                                                         | (7U 
                                                            & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus)))))))));
            __Vdly__SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode = 3U;
        } else if ((((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___fuValids_3_T_3) 
                     & (0x302U == (0xfffU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))) 
                    & (0U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))) {
            __Vdly__SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus 
                = ((0xffffffffffffe000ULL & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus) 
                   | (QData)((IData)((0x80U | ((0x700U 
                                                & ((IData)(
                                                           (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus 
                                                            >> 8U)) 
                                                   << 8U)) 
                                               | ((0x70U 
                                                   & ((IData)(
                                                              (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus 
                                                               >> 4U)) 
                                                      << 4U)) 
                                                  | ((8U 
                                                      & ((IData)(
                                                                 (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus 
                                                                  >> 7U)) 
                                                         << 3U)) 
                                                     | (7U 
                                                        & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus)))))))));
            __Vdly__SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode 
                = (3U & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus 
                                 >> 0xbU)));
        } else if (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___T_10) 
                    & (0x300U == (0xfffU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB))))) {
            __Vdly__SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus 
                = (((QData)((IData)((3U == (3U & (IData)(
                                                         (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___wdata_T_22 
                                                          >> 0xdU)))))) 
                    << 0x3fU) | (0x7fffffffffffffffULL 
                                 & vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___wdata_T_22));
        }
    }
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode 
        = __Vdly__SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode;
    if (((IData)(vlSelf->SimTop__DOT___bridge_2_io_in_req_ready) 
         & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_mem_req_valid))) {
        vlSelf->SimTop__DOT__bridge_2__DOT__wen = (1U 
                                                   != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state));
    }
    if (__Vdlyvset__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ras_ext__DOT__Memory__v0) {
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ras_ext__DOT__Memory[__Vdlyvdim0__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ras_ext__DOT__Memory__v0] 
            = __Vdlyvval__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ras_ext__DOT__Memory__v0;
    }
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__sp_value 
        = __Vdly__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__sp_value;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus 
        = __Vdly__SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus;
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_last 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_last;
    }
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_last 
        = __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_last;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_last 
        = __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_last;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardDataReg 
        = __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardDataReg;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___resetState 
        = __Vdly__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___resetState;
    if (__Vdlyvset__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__gphts_ext__DOT__Memory__v0) {
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__gphts_ext__DOT__Memory[__Vdlyvdim0__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__gphts_ext__DOT__Memory__v0] 
            = __Vdlyvval__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__gphts_ext__DOT__Memory__v0;
    }
    if (__Vdlyvset__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__lphts_ext__DOT__Memory__v0) {
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__lphts_ext__DOT__Memory[__Vdlyvdim0__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__lphts_ext__DOT__Memory__v0] 
            = __Vdlyvval__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__lphts_ext__DOT__Memory__v0;
    }
    if (__Vdlyvset__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__bhr_ext__DOT__Memory__v0) {
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__bhr_ext__DOT__Memory[__Vdlyvdim0__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__bhr_ext__DOT__Memory__v0] 
            = __Vdlyvval__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__bhr_ext__DOT__Memory__v0;
    }
    if (__Vdlyvset__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ghr_ext__DOT__Memory__v0) {
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ghr_ext__DOT__Memory[0U] 
            = __Vdlyvval__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ghr_ext__DOT__Memory__v0;
    }
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state2 
        = __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state2;
    if (vlSelf->reset) {
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__rdata_r_0[0U] = 0U;
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__rdata_r_0[1U] = 0U;
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__rdata_r_0[2U] = 0U;
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__rdata_r_0[3U] = 0U;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__state = 0U;
        vlSelf->SimTop__DOT__bridge__DOT__ram_w_wvalid = 0U;
        vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_valid = 0U;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__satp = 0ULL;
        vlSelf->SimTop__DOT__bridge__DOT__ram_w_b_valid = 0U;
        vlSelf->SimTop__DOT__arbiter__DOT__read_state = 0U;
        __Vdly__SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value = 0U;
    } else {
        if (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__rdata_REG) {
            vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__rdata_r_0[0U] 
                = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___array_0_ext_R0_data[0U];
            vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__rdata_r_0[1U] 
                = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___array_0_ext_R0_data[1U];
            vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__rdata_r_0[2U] 
                = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___array_0_ext_R0_data[2U];
            vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__rdata_r_0[3U] 
                = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___array_0_ext_R0_data[3U];
        }
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__state 
            = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__casez_tmp;
        if (vlSelf->SimTop__DOT__bridge__DOT__ram_w_go) {
            vlSelf->SimTop__DOT__bridge__DOT__ram_w_wvalid = 1U;
        } else if (vlSelf->SimTop__DOT__bridge__DOT__ram_w_en) {
            vlSelf->SimTop__DOT__bridge__DOT__ram_w_wvalid = 0U;
        }
        if (vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_push) {
            vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_valid = 1U;
        } else if (vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_pop) {
            vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_valid 
                = vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_queue_valid;
        }
        if (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___T_10) 
             & (0x180U == (0xfffU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB))))) {
            vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__satp 
                = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___wdata_T_22;
        }
        if (vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_pop) {
            vlSelf->SimTop__DOT__bridge__DOT__ram_w_b_valid = 1U;
        } else if (vlSelf->SimTop__DOT__bridge__DOT__ram_w_b_pop) {
            vlSelf->SimTop__DOT__bridge__DOT__ram_w_b_valid 
                = vlSelf->SimTop__DOT__bridge__DOT__ram_w_b_queue_valid;
        }
        vlSelf->SimTop__DOT__arbiter__DOT__read_state 
            = vlSelf->SimTop__DOT__arbiter__DOT__casez_tmp_2;
        if (vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT___T_1) {
            __Vdly__SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value 
                = (7U & ((IData)(1U) + (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value)));
        }
    }
    vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value 
        = __Vdly__SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value;
    if (__Vdlyvset__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cpht_ext__DOT__Memory__v0) {
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cpht_ext__DOT__Memory[__Vdlyvdim0__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cpht_ext__DOT__Memory__v0] 
            = __Vdlyvval__SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cpht_ext__DOT__Memory__v0;
    }
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cphtCnt 
        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___cpht_ext_R0_data;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__reqLatch_actualTaken 
        = vlSelf->SimTop__DOT__core__DOT___backend_io_bpuUpdate_actualTaken;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__reqLatch_pc 
        = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_valid 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_valid 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid;
    if (((IData)(vlSelf->SimTop__DOT___bridge_3_io_in_req_ready) 
         & (IData)(vlSelf->SimTop__DOT___core_io_mmio_req_valid))) {
        vlSelf->SimTop__DOT__bridge_3__DOT__wen = vlSelf->SimTop__DOT___core_io_mmio_req_bits_write;
    }
    if (vlSelf->ram_ren) {
        vlSelf->SimTop__DOT__bridge__DOT__ram_r_rlast 
            = vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_data_arlen_last;
    }
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state 
        = __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___T_10 
        = (0xfU & ((IData)(1U) + (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__sp_value)));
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
    vlSelf->io_csr_regs_0 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__io_csr_REG_regs_0;
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardData) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardDataReg_data_data 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_bits_data_data;
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_forwardData_waymask 
            = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardData)
                ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask)
                : (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardDataReg_waymask));
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardData) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardDataReg_waymask 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask;
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_strb 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_strb;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_size 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_size;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_data 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_data;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_len 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_len;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_write;
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMeta) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_data_dirty 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_dirty;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_data_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_tag;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_waymask 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask;
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask;
    }
    if (vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_valid) {
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_commits_0 
            = vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_bits_commits_0;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_commits_1 
            = vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_bits_commits_1;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_commits_3 
            = vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_bits_commits_3;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_rfWen 
            = ((~ (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___csr_io_wenFix) 
                    & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___fuValids_3_T_3)) 
                   | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___fuValids_1_T_3) 
                      & (IData)(vlSelf->__VdfgTmp_h1413d0ee__0)))) 
               & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_rfWen));
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_redirect_valid 
            = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___csr_io_redirect_valid)
                ? (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___csr_io_redirect_valid)
                : (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___alu_io_redirect_valid));
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_fuType 
            = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuType;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_commits_2 
            = ((8U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                ? (((QData)((IData)((- (IData)((1U 
                                                & (IData)(
                                                          (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT__res 
                                                           >> 0x1fU))))))) 
                    << 0x20U) | (QData)((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT__res)))
                : vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT__res);
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_intrNO 
            = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT____VdfgTmp_h9b851110__0)
                ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___GEN_0
                : 0ULL);
    }
    if (vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_exceptionVec_2 
            = vlSelf->SimTop__DOT__core__DOT__casez_tmp_2;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_exceptionVec_15 = 0U;
    }
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT____VdfgTmp_h9b851110__0 
        = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_exceptionVec_15;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__rdata_REG 
        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__realRen;
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_3_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_3_tag;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_1_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_1_tag;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_0_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_0_tag;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_2_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_2_tag;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_hit 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_hit;
    }
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__miss 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_hit)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid_1));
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
    vlSelf->ram_raddr = vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_data_araddr;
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
    if (vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_queue_push) {
        vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_queue_datas 
            = (((QData)((IData)(vlSelf->SimTop__DOT__arbiter__DOT__casez_tmp_0)) 
                << 0xdU) | (QData)((IData)((((IData)(vlSelf->SimTop__DOT___arbiter_Arbiter_ar_bits_burst) 
                                             << 0xbU) 
                                            | (((IData)(vlSelf->SimTop__DOT___arbiter_Arbiter_ar_bits_size) 
                                                << 8U) 
                                               | (0xffU 
                                                  & ((IData)(vlSelf->SimTop__DOT___arbiter_Arbiter_ar_bits_len) 
                                                     << 4U)))))));
    }
    __VdfgTmp_h2cf7bf34__0 = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory
        [vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT___GEN_0];
    __VdfgTmp_hbcfe3547__0 = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory
        [vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT___GEN_0];
    __VdfgTmp_hfc93f2e6__0 = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory
        [vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT___GEN_0];
    __VdfgTmp_hfad992ff__0 = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory
        [vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT___GEN_0];
    if (vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
            = vlSelf->SimTop__DOT__core__DOT__casez_tmp_11;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
            = (((IData)(vlSelf->SimTop__DOT__core__DOT__casez_tmp_3)
                 ? vlSelf->SimTop__DOT__core__DOT__casez_tmp_0
                 : 0ULL) | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcAForwardNextCycle)
                              ? vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_forward_wb_rfData
                              : 0ULL) | ((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcAForwardNextCycle)) 
                                           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcAForward))
                                           ? vlSelf->SimTop__DOT__core__DOT__backend__DOT___wbu_io_wb_rfData
                                           : 0ULL) 
                                         | (((IData)(vlSelf->SimTop__DOT__core__DOT__casez_tmp_3) 
                                             | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcAForwardNextCycle) 
                                                | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcAForward) 
                                                   | (0U 
                                                      == (IData)(vlSelf->SimTop__DOT__core__DOT__casez_tmp_7)))))
                                             ? 0ULL
                                             : vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
                                            [vlSelf->SimTop__DOT__core__DOT__casez_tmp_7]))));
    }
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____VdfgTmp_ha05fe7d2__0[0U] 
        = (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA);
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____VdfgTmp_ha05fe7d2__0[1U] 
        = (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                   >> 0x20U));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____VdfgTmp_ha05fe7d2__0[2U] 
        = (1U & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                         >> 0x3fU)));
    vlSelf->ram_wdata = vlSelf->SimTop__DOT__bridge__DOT__ram_w_wdata;
    vlSelf->io_csr_regs_1 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__io_csr_REG_regs_1;
    vlSelf->io_csr_regs_3 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__io_csr_REG_regs_3;
    vlSelf->ram_waddr = vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_data_awaddr;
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
    if (vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_queue_push) {
        vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_queue_datas 
            = (((QData)((IData)(vlSelf->SimTop__DOT___arbiter_Arbiter_aw_bits_addr)) 
                << 0xdU) | (QData)((IData)((((IData)(vlSelf->SimTop__DOT___arbiter_Arbiter_aw_bits_burst) 
                                             << 0xbU) 
                                            | (((IData)(vlSelf->SimTop__DOT___arbiter_Arbiter_aw_bits_size) 
                                                << 8U) 
                                               | (0xffU 
                                                  & ((IData)(vlSelf->SimTop__DOT___arbiter_Arbiter_aw_bits_len) 
                                                     << 4U)))))));
    }
    vlSelf->io_csr_regs_2 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__io_csr_REG_regs_2;
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_b_pop = vlSelf->SimTop__DOT__bridge__DOT__ram_w_b_valid;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__miss 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_hit)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid_1));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hit 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_hit) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid_1));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__mmio 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_mmio) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid_1));
    vlSelf->io_commit = vlSelf->SimTop__DOT__io_commit_REG;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid_1 
        = ((~ (IData)(vlSelf->reset)) & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT____Vcellinp__s3__io_flush)) 
                                         & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_valid)));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_21 
        = (0U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state2));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_23 
        = (1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state2));
    __VdfgTmp_h31171448__0 = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory
        [vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT___GEN_0];
    __VdfgTmp_hf569bd27__0 = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory
        [vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT___GEN_0];
    __VdfgTmp_hfccc782a__0 = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory
        [vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT___GEN_0];
    __VdfgTmp_h88d05141__0 = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory
        [vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT___GEN_0];
    SimTop__DOT__arbiter__DOT____VdfgTmp_h8b98c332__0 
        = ((~ (IData)((3U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__read_state)))) 
           & (2U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__read_state)));
    SimTop__DOT__arbiter__DOT____VdfgTmp_h0dc8e83f__0 
        = ((~ (IData)((3U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__read_state)))) 
           & (2U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__read_state)));
    vlSelf->io_instr = vlSelf->SimTop__DOT__io_instr_REG;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___T_2 
        = ((~ ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__reqLatch_fuCtrl) 
               >> 3U)) & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__reqLatch_valid));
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
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_size 
            = (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl));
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
    }
    if (vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_valid) {
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_pc 
            = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_rfDest 
            = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_rfDest;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_instr 
            = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_instr;
    }
    vlSelf->SimTop__DOT__io_pc_REG = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT____Vcellinp__s3__io_flush)
                                       ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_redirect_target
                                       : vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_pnpc);
    if (vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_valid) {
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_pnpc 
            = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pnpc;
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
            = (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_len = 1U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_write 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_out_bits_req_write;
    }
    vlSelf->io_pc = vlSelf->SimTop__DOT__io_pc_REG;
    vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_data_arlen_last 
        = ((IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_data_arlen) 
           == (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_rcur));
    if (vlSelf->reset) {
        vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inflightSrc = 0U;
    } else if (((0U == (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__state)) 
                & (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___T_1))) {
        vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inflightSrc 
            = vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_chosen;
    }
    vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__state 
        = __Vdly__SimTop__DOT__core__DOT__mmioXbar__DOT__state;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_mmio_req_valid 
        = (5U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state));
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
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h4bf9a0ff__0 
        = ((0U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
           | ((8U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
              & (2U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state2))));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_mem_req_valid 
        = ((1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
           | ((3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
              & (2U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state2))));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT___GEN_0 
        = (0xffffffU & (SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT___GEN 
                        | ((5U == (7U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__addrLatch)))
                            ? (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__rdataLatch 
                                       >> 0x28U)) : 0U)));
    vlSelf->SimTop__DOT___bridge_2_io_out_w_bits_last 
        = ((3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value)) 
           & (1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)));
    vlSelf->SimTop__DOT__arbiter__DOT__write_state 
        = __Vdly__SimTop__DOT__arbiter__DOT__write_state;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_30 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__miss) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__mmio));
    if (vlSelf->reset) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_0_data = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_1_data = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_2_data = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_3_data = 0ULL;
        vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_queue_valid = 0U;
        vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_valid = 0U;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mcause = 0ULL;
        vlSelf->SimTop__DOT__bridge__DOT__ram_w_b_queue_valid = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_1_0_data = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_1_1_data = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_1_2_data = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_1_3_data = 0ULL;
    } else {
        if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__REG) {
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_0_data 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_0_data;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_1_data 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_1_data;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_2_data 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_2_data;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_3_data 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_3_data;
        }
        if (vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_queue_push) {
            vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_queue_valid = 1U;
        } else if (vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_queue_pop) {
            vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_queue_valid = 0U;
        }
        if (vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_push) {
            vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_valid = 1U;
        } else if (vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_pop) {
            vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_valid 
                = vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_queue_valid;
        }
        if (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__raiseExceptionIntr) {
            vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mcause 
                = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___GEN_0;
        } else if (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___T_10) 
                    & (0x342U == (0xfffU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB))))) {
            vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mcause 
                = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___wdata_T_22;
        }
        if (vlSelf->SimTop__DOT__bridge__DOT__ram_w_b_queue_push) {
            vlSelf->SimTop__DOT__bridge__DOT__ram_w_b_queue_valid = 1U;
        } else if (vlSelf->SimTop__DOT__bridge__DOT__ram_w_b_queue_pop) {
            vlSelf->SimTop__DOT__bridge__DOT__ram_w_b_queue_valid = 0U;
        }
        if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__REG_1) {
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_1_0_data 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_0_data;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_1_1_data 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_1_data;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_1_2_data 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_2_data;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_1_3_data 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_3_data;
        }
    }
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
    if (vlSelf->reset) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_tag = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_valid = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_dirty = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_tag = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_valid = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_dirty = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_tag = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_valid = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_dirty = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_tag = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_valid = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_dirty = 0U;
    } else if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_tag;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_valid 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_valid;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_dirty 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_dirty;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_tag;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_valid 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_valid;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_dirty 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_dirty;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_tag;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_valid 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_valid;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_dirty 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_dirty;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_tag;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_valid 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_valid;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_dirty 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_dirty;
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT___GEN) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_dirty 
            = (1U & __VdfgTmp_hbcfe3547__0);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_dirty 
            = (1U & __VdfgTmp_hfc93f2e6__0);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_dirty 
            = (1U & __VdfgTmp_hfad992ff__0);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_dirty 
            = (1U & __VdfgTmp_h2cf7bf34__0);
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
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_valid 
            = (1U & (__VdfgTmp_h2cf7bf34__0 >> 1U));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_valid 
            = (1U & (__VdfgTmp_hbcfe3547__0 >> 1U));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_valid 
            = (1U & (__VdfgTmp_hfc93f2e6__0 >> 1U));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_valid 
            = (1U & (__VdfgTmp_hfad992ff__0 >> 1U));
    } else {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_dirty = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_dirty = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_dirty = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_dirty = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_tag = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_tag = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_tag = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_tag = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_valid = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_valid = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_valid = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_valid = 0U;
    }
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__newCnt 
        = (3U & ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__reqLatch_actualTaken)
                  ? ((IData)(1U) + (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cnt))
                  : ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cnt) 
                     - (IData)(1U))));
    SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__wen 
        = (((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__reqLatch_actualTaken) 
            & (3U != (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cnt))) 
           | ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__reqLatch_actualTaken)) 
              & (0U != (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cnt))));
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___bhr_ext_R1_data 
        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__bhr_ext__DOT__Memory
        [(0x1ffU & (IData)((vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__reqLatch_pc 
                            >> 2U)))];
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___cpht_ext_R2_data 
        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cpht_ext__DOT__Memory
        [(0x1ffU & (IData)((vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__reqLatch_pc 
                            >> 2U)))];
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_mmio 
            = ((3U == (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr 
                       >> 0x1cU)) | (0xaU == (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr 
                                              >> 0x1cU)));
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_3_dirty 
            = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T)
                ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_dirty)
                : ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__REG)
                    ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_dirty)
                    : (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_3_dirty)));
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_0_dirty 
            = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T)
                ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_dirty)
                : ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__REG)
                    ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_dirty)
                    : (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_0_dirty)));
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_1_dirty 
            = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T)
                ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_dirty)
                : ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__REG)
                    ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_dirty)
                    : (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_1_dirty)));
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_2_dirty 
            = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T)
                ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_dirty)
                : ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__REG)
                    ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_dirty)
                    : (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_2_dirty)));
    }
    if (vlSelf->reset) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_0_tag = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_0_valid = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_0_dirty = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_1_tag = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_1_valid = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_1_dirty = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_2_tag = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_2_valid = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_2_dirty = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_3_tag = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_3_valid = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_3_dirty = 0U;
    } else if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__REG) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_0_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_tag;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_0_valid 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_valid;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_0_dirty 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_dirty;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_1_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_tag;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_1_valid 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_valid;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_1_dirty 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_dirty;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_2_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_tag;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_2_valid 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_valid;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_2_dirty 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_dirty;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_3_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_tag;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_3_valid 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_valid;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_3_dirty 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_dirty;
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT___GEN) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_dirty 
            = (1U & __VdfgTmp_hf569bd27__0);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_dirty 
            = (1U & __VdfgTmp_hfccc782a__0);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_dirty 
            = (1U & __VdfgTmp_h88d05141__0);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_dirty 
            = (1U & __VdfgTmp_h31171448__0);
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
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_valid 
            = (1U & (__VdfgTmp_h31171448__0 >> 1U));
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_valid 
            = (1U & (__VdfgTmp_hf569bd27__0 >> 1U));
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_valid 
            = (1U & (__VdfgTmp_hfccc782a__0 >> 1U));
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_valid 
            = (1U & (__VdfgTmp_h88d05141__0 >> 1U));
    } else {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_dirty = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_dirty = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_dirty = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_dirty = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_tag = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_tag = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_tag = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_tag = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_valid = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_valid = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_valid = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_valid = 0U;
    }
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hitReadBurst 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hit) 
           & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write)) 
              & (1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_len))));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hitWrite 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hit) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write));
    vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___T 
        = (0U == (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__state));
    SimTop__DOT___bridge_2_io_out_w_valid = ((1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
                                             & ((~ (IData)(vlSelf->SimTop__DOT__bridge_2__DOT__wAck)) 
                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_mem_req_valid)));
    vlSelf->SimTop__DOT___bridge_2_io_out_aw_valid 
        = ((1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
           & ((~ (IData)(vlSelf->SimTop__DOT__bridge_2__DOT__awAck)) 
              & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_mem_req_valid)));
    vlSelf->SimTop__DOT___bridge_2_io_out_ar_valid 
        = ((1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_mem_req_valid));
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
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT___GEN_1 
        = (0xffffU & (SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT___GEN_0 
                      | ((6U == (7U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__addrLatch)))
                          ? (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__rdataLatch 
                                     >> 0x30U)) : 0U)));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__REG 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_valid)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_metaReadBus_req_valid));
    vlSelf->ram_ren = vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_valid;
    vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_pop = 
        ((IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_valid) 
         & (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_data_arlen_last));
    if (vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_rfWen 
            = vlSelf->SimTop__DOT__core__DOT__casez_tmp_9;
    }
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__forwardRfWen 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_rfWen) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid));
    vlSelf->SimTop__DOT__arbiter__DOT___T_10 = (0U 
                                                == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__write_state));
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_b_queue_pop 
        = ((IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_b_queue_valid) 
           & (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_b_valid));
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_allow_out 
        = ((~ (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_b_queue_valid)) 
           & (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_valid));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT___wbu_io_wb_rfWen 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid_1) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_rfWen));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__REG_1 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___dataArray_io_r_1_req_ready) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataReadBus_req_valid));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___metaArray_io_r_0_req_ready) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_metaReadBus_req_valid));
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_size 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_size;
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMeta) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_data_dirty = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_waymask 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_data_tag 
            = (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
               >> 9U);
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr;
    }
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
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_bits_setIdx 
        = ((0x3cU & (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                     >> 3U)) | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value));
    if (vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuType 
            = ((4U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))
                ? ((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))
                    ? ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))
                        ? (IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_fuType)
                        : (IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_fuType))
                    : ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))
                        ? (IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_fuType)
                        : (IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_fuType)))
                : ((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))
                    ? ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))
                        ? (IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_fuType)
                        : (IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_fuType))
                    : ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))
                        ? (IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_fuType)
                        : (IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_fuType))));
    }
    SimTop__DOT__core__DOT__backend__DOT__isu__DOT____VdfgTmp_haffb9743__0 
        = (1U & (~ ((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuType)) 
                    & (1U != (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuType)))));
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___GEN_0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___T_2) 
           & ((~ ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___cpht_ext_R2_data) 
                  >> 1U)) & (IData)(SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__wen)));
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___GEN 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___T_2) 
           & (((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___cpht_ext_R2_data) 
               >> 1U) & (IData)(SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__wen)));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA 
        = (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
           + vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA);
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__REG 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___metaArray_io_r_0_req_ready) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_metaReadBus_req_valid));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__respToL1Fire 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hitReadBurst) 
           & (2U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state2)));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___respToL1Last_T_5 
        = ((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h4bf9a0ff__0) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hitReadBurst));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h11e01b09__0 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hitReadBurst)) 
           & (0U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)));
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
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_en = ((IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_wvalid) 
                                                  & ((~ (IData)(vlSelf->reset)) 
                                                     & (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_allow_out)));
    SimTop__DOT___bridge_m_wready = (1U & ((~ (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_wvalid)) 
                                           | (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_allow_out)));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataReadBus_req_valid 
        = (((3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
            | (8U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))) 
           & (0U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state2)));
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT____Vcellinp__ghr_ext__W0_data 
        = ((((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___GEN)
              ? (0x1fU & vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ghr_ext__DOT__Memory
                 [0U]) : 0U) << 1U) | (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__reqLatch_actualTaken));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___GEN 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___respToL1Last_T_5) 
           & (3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__respToL1Last_c_value)));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_in_ready 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__miss)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h11e01b09__0));
    if (vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_rfDest 
            = vlSelf->SimTop__DOT__core__DOT__casez_tmp_10;
        if ((4U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))) {
            if ((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))) {
                if ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))) {
                    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_instr 
                        = vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_cf_instr;
                    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pnpc 
                        = vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_cf_pnpc;
                    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl 
                        = vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_fuCtrl;
                } else {
                    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_instr 
                        = vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_cf_instr;
                    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pnpc 
                        = vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_cf_pnpc;
                    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl 
                        = vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_fuCtrl;
                }
            } else if ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))) {
                vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_instr 
                    = vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_cf_instr;
                vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pnpc 
                    = vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_cf_pnpc;
                vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl 
                    = vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_fuCtrl;
            } else {
                vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_instr 
                    = vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_cf_instr;
                vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pnpc 
                    = vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_cf_pnpc;
                vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl 
                    = vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_fuCtrl;
            }
        } else if ((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))) {
            if ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))) {
                vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_instr 
                    = vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_cf_instr;
                vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pnpc 
                    = vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_cf_pnpc;
                vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl 
                    = vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_fuCtrl;
            } else {
                vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_instr 
                    = vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_cf_instr;
                vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pnpc 
                    = vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_cf_pnpc;
                vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl 
                    = vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_fuCtrl;
            }
        } else if ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))) {
            vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_instr 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_cf_instr;
            vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pnpc 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_cf_pnpc;
            vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_fuCtrl;
        } else {
            vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_instr 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_instr;
            vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pnpc 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_pnpc;
            vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_fuCtrl;
        }
    }
    vlSelf->SimTop__DOT__core__DOT__ringBufferTail 
        = __Vdly__SimTop__DOT__core__DOT__ringBufferTail;
    if (vlSelf->reset) {
        vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_queue_valid = 0U;
    } else if (vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_queue_push) {
        vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_queue_valid = 1U;
    } else if (vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_queue_pop) {
        vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_queue_valid = 0U;
    }
    vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_queue_pop 
        = ((IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_queue_valid) 
           & (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_a_pop));
    vlSelf->ram_wen = ((IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_wstrb) 
                       & (- (IData)((IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_en))));
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_pop = 
        ((IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_en) 
         & (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_wlast));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_mem_req_bits_data 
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
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___meta_T_10 
        = (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask) 
            & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_0_dirty)) 
           | ((((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask) 
                >> 1U) & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_1_dirty)) 
              | ((((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask) 
                   >> 2U) & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_2_dirty)) 
                 | (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask) 
                     >> 3U) & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_3_dirty)))));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_in_bits_T 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_in_ready));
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
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT____VdfgTmp_hf1adea95__0 
        = (1U & (~ ((~ (IData)((0U != (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))))) 
                    | (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA)) 
                        & (1U == (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))) 
                       | (((2U == (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))) 
                           & (0U == (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA)))) 
                          | ((3U == (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))) 
                             & (0U == (7U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA)))))))));
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_queue_pop 
        = ((IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_queue_valid) 
           & (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_w_a_pop));
    vlSelf->SimTop__DOT__bridge__DOT__ram_w_b_queue_push = 0U;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h2e99ea12__0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hit)
            ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataRead
            : vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__inRdataRegDemand);
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_mem_req_bits_addr 
        = ((1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))
            ? (0xfffffff8U & vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr)
            : ((SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___meta_T_24 
                << 9U) | (0x1e0U & vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr)));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__metaHitWriteBus_x5 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___meta_T_10)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hitWrite));
    SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_in_ready 
        = (1U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid)) 
                 | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_in_bits_T)));
    if (vlSelf->reset) {
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_instr = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_pc = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_pnpc = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_exceptionVec_2 = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_srcAType = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_srcBType = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_fuType = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_fuCtrl = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcA = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcB = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfWen = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfDest = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_data_imm = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_cf_instr = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_cf_pc = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_cf_pnpc = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_cf_exceptionVec_2 = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_srcAType = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_srcBType = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_fuType = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_fuCtrl = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_rfSrcA = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_rfSrcB = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_rfWen = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_rfDest = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_data_imm = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_cf_instr = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_cf_pc = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_cf_pnpc = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_cf_exceptionVec_2 = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_srcAType = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_srcBType = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_fuType = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_fuCtrl = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_rfSrcA = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_rfSrcB = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_rfWen = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_rfDest = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_data_imm = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_cf_instr = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_cf_pc = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_cf_pnpc = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_cf_exceptionVec_2 = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_srcAType = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_srcBType = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_fuType = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_fuCtrl = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_rfSrcA = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_rfSrcB = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_rfWen = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_rfDest = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_data_imm = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_cf_instr = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_cf_pc = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_cf_pnpc = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_cf_exceptionVec_2 = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_srcAType = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_srcBType = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_fuType = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_fuCtrl = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_rfSrcA = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_rfSrcB = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_rfWen = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_rfDest = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_data_imm = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_cf_instr = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_cf_pc = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_cf_pnpc = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_cf_exceptionVec_2 = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_srcAType = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_srcBType = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_fuType = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_fuCtrl = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_rfSrcA = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_rfSrcB = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_rfWen = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_rfDest = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_data_imm = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_cf_instr = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_cf_pc = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_cf_pnpc = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_cf_exceptionVec_2 = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_srcAType = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_srcBType = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_fuType = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_fuCtrl = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_rfSrcA = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_rfSrcB = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_rfWen = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_rfDest = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_data_imm = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_cf_instr = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_cf_pc = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_cf_pnpc = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_cf_exceptionVec_2 = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_srcAType = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_srcBType = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_fuType = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_fuCtrl = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_rfSrcA = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_rfSrcB = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_rfWen = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_rfDest = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_data_imm = 0ULL;
        __Vdly__SimTop__DOT__core__DOT__ringBufferHead = 0U;
    } else {
        if (vlSelf->SimTop__DOT__core__DOT__wen) {
            if (((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid) 
                 & (0U == (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferHead)))) {
                if (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid) {
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_instr 
                        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_pc 
                        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_pc;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_pnpc 
                        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_pnpc;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_exceptionVec_2 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_cf_exceptionVec_2;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_srcAType 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_srcAType;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_srcBType 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_srcBType;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_fuType 
                        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_1;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_fuCtrl 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_fuCtrl;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcA 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfSrcA;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcB 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfSrcB;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfWen 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfWen;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfDest 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfDest;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_data_imm 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_data_imm;
                } else {
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_instr = 0ULL;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_pc = 0ULL;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_pnpc = 0ULL;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_exceptionVec_2 = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_srcAType = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_srcBType = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_fuType = 3U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_fuCtrl = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcA = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcB = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfWen = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfDest = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_data_imm = 0ULL;
                }
            }
            if (((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid) 
                 & (1U == (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferHead)))) {
                if (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid) {
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_cf_instr 
                        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_cf_pc 
                        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_pc;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_cf_pnpc 
                        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_pnpc;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_cf_exceptionVec_2 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_cf_exceptionVec_2;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_srcAType 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_srcAType;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_srcBType 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_srcBType;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_fuType 
                        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_1;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_fuCtrl 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_fuCtrl;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_rfSrcA 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfSrcA;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_rfSrcB 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfSrcB;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_rfWen 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfWen;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_rfDest 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfDest;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_data_imm 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_data_imm;
                } else {
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_cf_instr = 0ULL;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_cf_pc = 0ULL;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_cf_pnpc = 0ULL;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_cf_exceptionVec_2 = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_srcAType = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_srcBType = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_fuType = 3U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_fuCtrl = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_rfSrcA = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_rfSrcB = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_rfWen = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_rfDest = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_data_imm = 0ULL;
                }
            }
            if (((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid) 
                 & (2U == (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferHead)))) {
                if (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid) {
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_cf_instr 
                        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_cf_pc 
                        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_pc;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_cf_pnpc 
                        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_pnpc;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_cf_exceptionVec_2 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_cf_exceptionVec_2;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_srcAType 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_srcAType;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_srcBType 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_srcBType;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_fuType 
                        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_1;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_fuCtrl 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_fuCtrl;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_rfSrcA 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfSrcA;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_rfSrcB 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfSrcB;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_rfWen 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfWen;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_rfDest 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfDest;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_data_imm 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_data_imm;
                } else {
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_cf_instr = 0ULL;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_cf_pc = 0ULL;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_cf_pnpc = 0ULL;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_cf_exceptionVec_2 = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_srcAType = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_srcBType = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_fuType = 3U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_fuCtrl = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_rfSrcA = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_rfSrcB = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_rfWen = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_rfDest = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_data_imm = 0ULL;
                }
            }
            if (((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid) 
                 & (3U == (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferHead)))) {
                if (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid) {
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_cf_instr 
                        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_cf_pc 
                        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_pc;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_cf_pnpc 
                        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_pnpc;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_cf_exceptionVec_2 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_cf_exceptionVec_2;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_srcAType 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_srcAType;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_srcBType 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_srcBType;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_fuType 
                        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_1;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_fuCtrl 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_fuCtrl;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_rfSrcA 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfSrcA;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_rfSrcB 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfSrcB;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_rfWen 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfWen;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_rfDest 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfDest;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_data_imm 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_data_imm;
                } else {
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_cf_instr = 0ULL;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_cf_pc = 0ULL;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_cf_pnpc = 0ULL;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_cf_exceptionVec_2 = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_srcAType = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_srcBType = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_fuType = 3U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_fuCtrl = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_rfSrcA = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_rfSrcB = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_rfWen = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_rfDest = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_data_imm = 0ULL;
                }
            }
            if (((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid) 
                 & (4U == (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferHead)))) {
                if (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid) {
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_cf_instr 
                        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_cf_pc 
                        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_pc;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_cf_pnpc 
                        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_pnpc;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_cf_exceptionVec_2 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_cf_exceptionVec_2;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_srcAType 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_srcAType;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_srcBType 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_srcBType;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_fuType 
                        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_1;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_fuCtrl 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_fuCtrl;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_rfSrcA 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfSrcA;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_rfSrcB 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfSrcB;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_rfWen 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfWen;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_rfDest 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfDest;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_data_imm 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_data_imm;
                } else {
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_cf_instr = 0ULL;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_cf_pc = 0ULL;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_cf_pnpc = 0ULL;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_cf_exceptionVec_2 = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_srcAType = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_srcBType = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_fuType = 3U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_fuCtrl = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_rfSrcA = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_rfSrcB = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_rfWen = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_rfDest = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_data_imm = 0ULL;
                }
            }
            if (((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid) 
                 & (5U == (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferHead)))) {
                if (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid) {
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_cf_instr 
                        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_cf_pc 
                        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_pc;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_cf_pnpc 
                        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_pnpc;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_cf_exceptionVec_2 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_cf_exceptionVec_2;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_srcAType 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_srcAType;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_srcBType 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_srcBType;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_fuType 
                        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_1;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_fuCtrl 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_fuCtrl;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_rfSrcA 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfSrcA;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_rfSrcB 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfSrcB;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_rfWen 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfWen;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_rfDest 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfDest;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_data_imm 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_data_imm;
                } else {
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_cf_instr = 0ULL;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_cf_pc = 0ULL;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_cf_pnpc = 0ULL;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_cf_exceptionVec_2 = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_srcAType = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_srcBType = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_fuType = 3U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_fuCtrl = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_rfSrcA = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_rfSrcB = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_rfWen = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_rfDest = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_data_imm = 0ULL;
                }
            }
            if (((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid) 
                 & (6U == (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferHead)))) {
                if (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid) {
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_cf_instr 
                        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_cf_pc 
                        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_pc;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_cf_pnpc 
                        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_pnpc;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_cf_exceptionVec_2 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_cf_exceptionVec_2;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_srcAType 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_srcAType;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_srcBType 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_srcBType;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_fuType 
                        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_1;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_fuCtrl 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_fuCtrl;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_rfSrcA 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfSrcA;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_rfSrcB 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfSrcB;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_rfWen 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfWen;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_rfDest 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfDest;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_data_imm 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_data_imm;
                } else {
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_cf_instr = 0ULL;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_cf_pc = 0ULL;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_cf_pnpc = 0ULL;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_cf_exceptionVec_2 = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_srcAType = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_srcBType = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_fuType = 3U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_fuCtrl = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_rfSrcA = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_rfSrcB = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_rfWen = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_rfDest = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_data_imm = 0ULL;
                }
            }
            if (((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid) 
                 & (7U == (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferHead)))) {
                if (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid) {
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_cf_instr 
                        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_cf_pc 
                        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_pc;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_cf_pnpc 
                        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_pnpc;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_cf_exceptionVec_2 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_cf_exceptionVec_2;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_srcAType 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_srcAType;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_srcBType 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_srcBType;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_fuType 
                        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_1;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_fuCtrl 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_fuCtrl;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_rfSrcA 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfSrcA;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_rfSrcB 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfSrcB;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_rfWen 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfWen;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_rfDest 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfDest;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_data_imm 
                        = vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_data_imm;
                } else {
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_cf_instr = 0ULL;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_cf_pc = 0ULL;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_cf_pnpc = 0ULL;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_cf_exceptionVec_2 = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_srcAType = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_srcBType = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_fuType = 3U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_fuCtrl = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_rfSrcA = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_rfSrcB = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_rfWen = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_rfDest = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_data_imm = 0ULL;
                }
            }
        }
        if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT____Vcellinp__s3__io_flush) {
            __Vdly__SimTop__DOT__core__DOT__ringBufferHead = 0U;
        } else if (vlSelf->SimTop__DOT__core__DOT__wen) {
            __Vdly__SimTop__DOT__core__DOT__ringBufferHead 
                = (7U & ((IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferHead) 
                         + (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid)));
        }
    }
    vlSelf->SimTop__DOT__core__DOT__ringBufferHead 
        = __Vdly__SimTop__DOT__core__DOT__ringBufferHead;
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid 
        = __Vdly__SimTop__DOT__core__DOT__frontend__DOT__valid;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_dirty 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__metaHitWriteBus_x5) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_tag 
        = (0x7fffffU & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__metaHitWriteBus_x5)
                         ? SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___meta_T_24
                         : (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                            >> 9U)));
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetState) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__setIdx 
            = (0xfU & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wdataword = 0U;
    } else {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__setIdx 
            = (0xfU & (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                       >> 5U));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wdataword 
            = (2U | ((vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_tag 
                      << 2U) | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_dirty)));
    }
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___T_56 
        = ((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_in_ready) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid));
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
    vlSelf->SimTop__DOT__core__DOT___ringBufferAllowin_T_1 
        = (7U & ((IData)(1U) + (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferHead)));
    vlSelf->SimTop__DOT__core__DOT___backend_io_in_0_valid_T 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferHead) 
           != (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail));
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT___idu_io_out_0_valid 
        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid;
    vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_ready_T_1 
        = (1U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid)) 
                 | (((7U & ((IData)(1U) + (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferHead))) 
                     != (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail)) 
                    & ((7U & ((IData)(2U) + (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferHead))) 
                       != (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail)))));
    if (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___T_7) {
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_pc 
            = (((QData)((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[3U])) 
                << 0x20U) | (QData)((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[2U])));
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_pnpc 
            = (((QData)((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[1U])) 
                << 0x20U) | (QData)((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[0U])));
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
            = ((((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid) 
                 & (1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_len)))
                 ? vlSelf->SimTop__DOT__arbiter__DOT__casez_tmp_1
                 : (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hitReadBurst) 
                     & (8U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)))
                     ? (((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                          ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__dataWay_0_data
                          : 0ULL) | (((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                       ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__dataWay_1_data
                                       : 0ULL) | ((
                                                   (4U 
                                                    & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                                    ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__dataWay_2_data
                                                    : 0ULL) 
                                                  | ((8U 
                                                      & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                                      ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__dataWay_3_data
                                                      : 0ULL))))
                     : ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hit)
                         ? (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_isForwardData) 
                             & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_forwardData_waymask) 
                                == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask)))
                             ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_forwardData_data_data
                             : (((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                  ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_0_data
                                  : 0ULL) | (((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                               ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_1_data
                                               : 0ULL) 
                                             | (((4U 
                                                  & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                                  ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_2_data
                                                  : 0ULL) 
                                                | ((8U 
                                                    & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                                    ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_3_data
                                                    : 0ULL)))))
                         : vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__inRdataRegDemand))) 
               >> (0x38U & (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[2U] 
                            << 3U)));
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_size = 2U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr 
            = (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc);
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_isForwardData 
            = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardDataReg) 
               | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardData));
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_forwardData_data_data 
            = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardData)
                ? vlSelf->SimTop__DOT__arbiter__DOT__casez_tmp_1
                : vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardDataReg_data_data);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_len 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_len;
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_len = 1U;
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_forwardData_waymask 
            = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardData)
                ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask)
                : (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardDataReg_waymask));
        if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__REG) {
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_0_data 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_0_data;
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_1_data 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_1_data;
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_2_data 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_2_data;
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_3_data 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_3_data;
        } else {
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_0_data 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__r_0_data;
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_1_data 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__r_1_data;
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_2_data 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__r_2_data;
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_3_data 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__r_3_data;
        }
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[0U] 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_user[0U];
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[1U] 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_user[1U];
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[2U] 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_user[2U];
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[3U] 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_user[3U];
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_user[0U] 
            = (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__npc);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_user[1U] 
            = (IData)((vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__npc 
                       >> 0x20U));
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_user[2U] 
            = (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_user[3U] 
            = (IData)((vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc 
                       >> 0x20U));
    }
    if ((4U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))) {
        if ((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))) {
            if ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))) {
                vlSelf->SimTop__DOT__core__DOT__casez_tmp_10 
                    = vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_rfDest;
                vlSelf->SimTop__DOT__core__DOT__casez_tmp_7 
                    = vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_rfSrcA;
            } else {
                vlSelf->SimTop__DOT__core__DOT__casez_tmp_10 
                    = vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_rfDest;
                vlSelf->SimTop__DOT__core__DOT__casez_tmp_7 
                    = vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_rfSrcA;
            }
        } else if ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))) {
            vlSelf->SimTop__DOT__core__DOT__casez_tmp_10 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_rfDest;
            vlSelf->SimTop__DOT__core__DOT__casez_tmp_7 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_rfSrcA;
        } else {
            vlSelf->SimTop__DOT__core__DOT__casez_tmp_10 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_rfDest;
            vlSelf->SimTop__DOT__core__DOT__casez_tmp_7 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_rfSrcA;
        }
    } else if ((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))) {
        if ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))) {
            vlSelf->SimTop__DOT__core__DOT__casez_tmp_10 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_rfDest;
            vlSelf->SimTop__DOT__core__DOT__casez_tmp_7 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_rfSrcA;
        } else {
            vlSelf->SimTop__DOT__core__DOT__casez_tmp_10 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_rfDest;
            vlSelf->SimTop__DOT__core__DOT__casez_tmp_7 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_rfSrcA;
        }
    } else if ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))) {
        vlSelf->SimTop__DOT__core__DOT__casez_tmp_10 
            = vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_rfDest;
        vlSelf->SimTop__DOT__core__DOT__casez_tmp_7 
            = vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_rfSrcA;
    } else {
        vlSelf->SimTop__DOT__core__DOT__casez_tmp_10 
            = vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfDest;
        vlSelf->SimTop__DOT__core__DOT__casez_tmp_7 
            = vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcA;
    }
    SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcADependEX 
        = ((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__casez_tmp_7)) 
           & (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_rfDest) 
               == (IData)(vlSelf->SimTop__DOT__core__DOT__casez_tmp_7)) 
              & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__forwardRfWen)));
    vlSelf->SimTop__DOT__core__DOT__wen = ((IData)(vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_ready_T_1) 
                                           & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid));
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT___idu_io_in_0_ready 
        = (1U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid)) 
                 | ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid) 
                    & (IData)(vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_ready_T_1))));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hit 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_hit) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid_1));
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
    if ((1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state2))) {
        if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__REG_1) {
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__dataWay_0_data 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_0_data;
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__dataWay_1_data 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_1_data;
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__dataWay_2_data 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_2_data;
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__dataWay_3_data 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_3_data;
        } else {
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__dataWay_0_data 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__r_1_0_data;
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__dataWay_1_data 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__r_1_1_data;
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__dataWay_2_data 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__r_1_2_data;
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__dataWay_3_data 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__r_1_3_data;
        }
    }
    if (vlSelf->reset) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__r_1_0_data = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__r_1_1_data = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__r_1_2_data = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__r_1_3_data = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__r_0_data = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__r_1_data = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__r_2_data = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__r_3_data = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc = 0x80000000ULL;
    } else {
        if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__REG_1) {
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__r_1_0_data 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_0_data;
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__r_1_1_data 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_1_data;
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__r_1_2_data 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_2_data;
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__r_1_3_data 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_3_data;
        }
        if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__REG) {
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__r_0_data 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_0_data;
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__r_1_data 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_1_data;
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__r_2_data 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_2_data;
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__r_3_data 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_3_data;
        }
        if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT____Vcellinp__s3__io_flush) 
             | (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___T_1))) {
            vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc 
                = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT____Vcellinp__s3__io_flush)
                    ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_redirect_target
                    : ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___bpu_io_out_valid)
                        ? vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___bpu_io_out_target
                        : vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__snpc));
        }
    }
    if (vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_valid) {
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_redirect_target 
            = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___csr_io_redirect_valid)
                ? ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__resetSatp)
                    ? (4ULL + vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc)
                    : ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__raiseExceptionIntr)
                        ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mtvec
                        : vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mepc))
                : vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___alu_io_redirect_target);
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
    if (vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
            = vlSelf->SimTop__DOT__core__DOT__casez_tmp_0;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB 
            = (((IData)(vlSelf->SimTop__DOT__core__DOT__casez_tmp_4)
                 ? vlSelf->SimTop__DOT__core__DOT__casez_tmp_11
                 : 0ULL) | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBForwardNextCycle)
                              ? vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_forward_wb_rfData
                              : 0ULL) | ((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBForwardNextCycle)) 
                                           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBForward))
                                           ? vlSelf->SimTop__DOT__core__DOT__backend__DOT___wbu_io_wb_rfData
                                           : 0ULL) 
                                         | (((IData)(vlSelf->SimTop__DOT__core__DOT__casez_tmp_4) 
                                             | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBForwardNextCycle) 
                                                | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBForward) 
                                                   | (0U 
                                                      == (IData)(vlSelf->SimTop__DOT__core__DOT__casez_tmp_8)))))
                                             ? 0ULL
                                             : vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
                                            [vlSelf->SimTop__DOT__core__DOT__casez_tmp_8]))));
    }
    if ((4U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))) {
        if ((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))) {
            if ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))) {
                vlSelf->SimTop__DOT__core__DOT__casez_tmp_0 
                    = vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_cf_pc;
                vlSelf->SimTop__DOT__core__DOT__casez_tmp_11 
                    = vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_data_imm;
                vlSelf->SimTop__DOT__core__DOT__casez_tmp_8 
                    = vlSelf->SimTop__DOT__core__DOT__dataBuffer_7_ctrl_rfSrcB;
            } else {
                vlSelf->SimTop__DOT__core__DOT__casez_tmp_0 
                    = vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_cf_pc;
                vlSelf->SimTop__DOT__core__DOT__casez_tmp_11 
                    = vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_data_imm;
                vlSelf->SimTop__DOT__core__DOT__casez_tmp_8 
                    = vlSelf->SimTop__DOT__core__DOT__dataBuffer_6_ctrl_rfSrcB;
            }
        } else if ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))) {
            vlSelf->SimTop__DOT__core__DOT__casez_tmp_0 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_cf_pc;
            vlSelf->SimTop__DOT__core__DOT__casez_tmp_11 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_data_imm;
            vlSelf->SimTop__DOT__core__DOT__casez_tmp_8 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_5_ctrl_rfSrcB;
        } else {
            vlSelf->SimTop__DOT__core__DOT__casez_tmp_0 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_cf_pc;
            vlSelf->SimTop__DOT__core__DOT__casez_tmp_11 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_data_imm;
            vlSelf->SimTop__DOT__core__DOT__casez_tmp_8 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_4_ctrl_rfSrcB;
        }
    } else if ((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))) {
        if ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))) {
            vlSelf->SimTop__DOT__core__DOT__casez_tmp_0 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_cf_pc;
            vlSelf->SimTop__DOT__core__DOT__casez_tmp_11 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_data_imm;
            vlSelf->SimTop__DOT__core__DOT__casez_tmp_8 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_3_ctrl_rfSrcB;
        } else {
            vlSelf->SimTop__DOT__core__DOT__casez_tmp_0 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_cf_pc;
            vlSelf->SimTop__DOT__core__DOT__casez_tmp_11 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_data_imm;
            vlSelf->SimTop__DOT__core__DOT__casez_tmp_8 
                = vlSelf->SimTop__DOT__core__DOT__dataBuffer_2_ctrl_rfSrcB;
        }
    } else if ((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail))) {
        vlSelf->SimTop__DOT__core__DOT__casez_tmp_0 
            = vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_cf_pc;
        vlSelf->SimTop__DOT__core__DOT__casez_tmp_11 
            = vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_data_imm;
        vlSelf->SimTop__DOT__core__DOT__casez_tmp_8 
            = vlSelf->SimTop__DOT__core__DOT__dataBuffer_1_ctrl_rfSrcB;
    } else {
        vlSelf->SimTop__DOT__core__DOT__casez_tmp_0 
            = vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_pc;
        vlSelf->SimTop__DOT__core__DOT__casez_tmp_11 
            = vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_data_imm;
        vlSelf->SimTop__DOT__core__DOT__casez_tmp_8 
            = vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcB;
    }
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hb4464a68__0 
        = ((1U == (0x1fU & (IData)((vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                    >> 7U)))) | (5U 
                                                 == 
                                                 (0x1fU 
                                                  & (IData)(
                                                            (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                             >> 7U)))));
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h6950318e__0 
        = ((0x73U == (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr)) 
           | (0x100073U == (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr)));
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_3 
        = ((0x37U == (0x7fU & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr))) 
           | (0x17U == (0x7fU & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr))));
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN 
        = ((0x380U & ((IData)((vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                               >> 0xcU)) << 7U)) | 
           (0x7fU & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr)));
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__afterFirstRead 
        = ((~ (IData)(vlSelf->reset)) & ((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
                                         & (((((((5U 
                                                  != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
                                                 & (6U 
                                                    != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state))) 
                                                & (8U 
                                                   != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state))) 
                                               & (1U 
                                                  != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state))) 
                                              & (2U 
                                                 == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state))) 
                                             & (IData)(vlSelf->SimTop__DOT___bridge_1_io_in_resp_valid)) 
                                            | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__afterFirstRead))));
    if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__mmio)
          ? (6U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state))
          : (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__afterFirstRead)) 
              & (IData)(vlSelf->SimTop__DOT___bridge_1_io_in_resp_valid)) 
             & (2U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state))))) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__inRdataRegDemand 
            = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__mmio)
                ? vlSelf->SimTop__DOT___bridge_3_io_in_resp_bits_data
                : vlSelf->SimTop__DOT__arbiter__DOT__casez_tmp_1);
    }
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardDataReg 
        = __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardDataReg;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state2 
        = __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state2;
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_he8138d0e__0 
        = ((IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h6950318e__0) 
           | (0x30200073U == (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr)));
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
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__afterFirstRead 
        = __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__afterFirstRead;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__mmio 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_mmio) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid_1));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state 
        = __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state;
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardData) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardDataReg_data_data 
            = vlSelf->SimTop__DOT__arbiter__DOT__casez_tmp_1;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardDataReg_waymask 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask;
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask;
    }
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hitReadBurst 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hit) 
           & (1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_len)));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_21 
        = (0U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state2));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_23 
        = (1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state2));
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hb9814aef__0 
        = ((IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_he8138d0e__0) 
           | ((0x10500073U == (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr)) 
              | ((0xf3U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                 | ((0x173U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                    | ((0x1f3U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                       | ((0x2f3U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                          | (0x373U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))))))));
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
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_mmio_req_valid 
        = (5U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state));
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
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____VdfgTmp_h3e9ad4b0__0 
        = ((8U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
           & (2U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state2)));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_mem_req_valid 
        = ((1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
           | ((3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
              & (2U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state2))));
    vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_chosen 
        = ((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value))
            ? (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockIdx)
            : (5U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)));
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
    vlSelf->SimTop__DOT___bridge_1_io_out_ar_valid 
        = ((1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_mem_req_valid));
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
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__REG_1 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___dataArray_io_r_1_req_ready) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataReadBus_req_valid));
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
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__REG 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_metaReadBus_req_valid));
    vlSelf->SimTop__DOT___core_io_mmio_req_valid = 
        ((IData)(SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_valid) 
         & (0U == (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__state)));
    vlSelf->SimTop__DOT___bridge_3_io_out_w_bits_last 
        = ((IData)(vlSelf->SimTop__DOT___core_io_mmio_req_bits_last) 
           & (IData)(vlSelf->SimTop__DOT___core_io_mmio_req_bits_write));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataReadBus_req_valid 
        = (((3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
            | (8U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state))) 
           & (0U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state2)));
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
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT____Vcellinp__s3__io_flush 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid_1) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_redirect_valid));
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__npc 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT____Vcellinp__s3__io_flush)
            ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_redirect_target
            : ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___bpu_io_out_valid)
                ? vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___bpu_io_out_target
                : (4ULL + vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc)));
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
    vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfSrcB 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_srcBType)
            ? 0U : (0x1fU & (IData)((vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                     >> 0x14U))));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_mem_req_bits_addr 
        = ((1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state))
            ? (0xfffffff8U & vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr)
            : (((((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                   ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_0_tag
                   : 0U) | (((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                              ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_1_tag
                              : 0U) | (((4U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                         ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_2_tag
                                         : 0U) | ((8U 
                                                   & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                                   ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_3_tag
                                                   : 0U)))) 
                << 9U) | (0x1e0U & vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr)));
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__snpc 
        = (4ULL + vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc);
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_32 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT____Vcellinp__s3__io_flush)) 
           & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__miss) 
              | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__mmio)));
    vlSelf->SimTop__DOT__core__DOT___frontend_io_imem_resp_ready 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT___idu_io_in_0_ready) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT____Vcellinp__s3__io_flush));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT____Vcellinp__csr__io_instrValid 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT____Vcellinp__s3__io_flush)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid));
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
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_mem_req_bits_addr;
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
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_mem_req_bits_addr;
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
                    ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_mem_req_bits_addr
                    : vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_mem_req_bits_addr);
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
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_mem_req_bits_addr;
        } else {
            vlSelf->SimTop__DOT__arbiter__DOT__casez_tmp_1 = 0ULL;
            vlSelf->SimTop__DOT__arbiter__DOT__casez_tmp_0 
                = ((2U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__read_state))
                    ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_mem_req_bits_addr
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
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_in_ready 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT___frontend_io_imem_resp_ready) 
           & ((~ ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hitReadBurst) 
                  | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__miss))) 
              & (0U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state))));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_29 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hitReadBurst) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT___frontend_io_imem_resp_ready));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___alu_io_out_valid 
        = ((0U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuType)) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT____Vcellinp__csr__io_instrValid));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___fuValids_3_T_3 
        = ((3U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuType)) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT____Vcellinp__csr__io_instrValid));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___fuValids_1_T_3 
        = ((1U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuType)) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT____Vcellinp__csr__io_instrValid));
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
    vlSelf->SimTop__DOT__core__DOT___backend_io_bpuUpdate_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___alu_io_out_valid) 
           & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl) 
              >> 4U));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_out_bits_req_write 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___fuValids_1_T_3) 
           & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl) 
              >> 3U));
    vlSelf->SimTop__DOT__bridge_3__DOT___wSend_T_5 
        = (((IData)(vlSelf->SimTop__DOT__bridge_3__DOT___wSend_T) 
            & ((IData)(vlSelf->SimTop__DOT__bridge_3__DOT___wSend_T_1) 
               & (IData)(vlSelf->SimTop__DOT___bridge_3_io_out_w_bits_last))) 
           | ((IData)(vlSelf->SimTop__DOT__bridge_3__DOT__awAck) 
              & (IData)(vlSelf->SimTop__DOT__bridge_3__DOT__wAck)));
    SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_ready_T_1 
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
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_mem_req_valid));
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
    SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_in_ready 
        = (1U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid)) 
                 | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_in_bits_T)));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___GEN 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___respToL1Last_T_6) 
           & (3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__respToL1Last_c_value)));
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
    vlSelf->SimTop__DOT__core__DOT___mmioXbar_io_in_1_req_ready 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_chosen) 
           & (IData)(SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_ready_T_1));
    vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___T_1 
        = ((IData)(SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_ready_T_1) 
           & (IData)(SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_valid));
    vlSelf->SimTop__DOT__core__DOT___mmioXbar_io_in_0_req_ready 
        = ((~ ((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value)) 
               & (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockIdx))) 
           & (IData)(SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_ready_T_1));
    vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT___T_1 
        = ((IData)(SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_ready_T_1) 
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
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_mem_req_valid));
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
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___T_56 
        = ((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_in_ready) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_metaReadBus_req_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT___idu_io_in_0_ready) 
           & (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_in_ready));
    vlSelf->__VdfgTmp_h1413d0ee__0 = ((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT___lsu_io_ioLoadAddrMisaligned) 
                                      | (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT___lsu_io_ioStoreAddrMisaligned));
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
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__metaWriteArb__io_in_1_valid 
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
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__metaHitWriteBus_x5) 
           | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefillWriteBus_x18) 
              & ((~ (IData)(vlSelf->SimTop__DOT__bridge_2__DOT__wen)) 
                 & (IData)(vlSelf->SimTop__DOT__bridge__DOT__ram_r_rlast))));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___dataArray_io_r_1_req_ready 
        = (1U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_metaReadBus_req_valid)) 
                 & (~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid))));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__realRen 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid)) 
           & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_metaReadBus_req_valid) 
              | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataReadBus_req_valid)));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___readArb_io_out_bits_setIdx 
        = (0x3fU & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_metaReadBus_req_valid)
                     ? (IData)((vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc 
                                >> 3U)) : ((0x3cU & 
                                            (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                                             >> 3U)) 
                                           | ((8U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state))
                                               ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value)
                                               : (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__writeBeatCnt_value)))));
    vlSelf->SimTop__DOT__core__DOT___backend_io_dmem_req_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___fuValids_1_T_3) 
           & ((~ (IData)(vlSelf->__VdfgTmp_h1413d0ee__0)) 
              & (0U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__state))));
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
    if (__Vdlyvset__SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory__v0) {
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory[__Vdlyvdim0__SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory__v0] 
            = __Vdlyvval__SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory__v0;
    }
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___io_isFinish_T_3 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT___frontend_io_imem_resp_ready) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_out_valid));
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___T_7 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT___idu_io_in_0_ready) 
           & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT____Vcellinp__s3__io_flush)) 
              & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hitReadBurst) 
                  & (((0U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
                      & (IData)(vlSelf->SimTop__DOT__core__DOT___frontend_io_imem_resp_ready)) 
                     | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____VdfgTmp_h3e9ad4b0__0))) 
                 | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_out_valid))));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wen 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetState) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__metaWriteArb__io_in_1_valid));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMeta 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid) 
           & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__metaWriteArb__io_in_1_valid) 
              & ((0xfU & (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                          >> 5U)) == (0xfU & (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr 
                                              >> 5U)))));
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMeta) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_tag 
            = (0x7fffffU & (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                            >> 9U));
        SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_waymask 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask;
    } else {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_tag 
            = (0x7fffffU & vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_data_tag);
        SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_waymask 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_waymask;
    }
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
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardData 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid) 
           & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_valid) 
              & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_bits_setIdx) 
                 == (0x3fU & (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
                              >> 3U)))));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wen 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetState) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_valid));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMeta 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid) 
           & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_valid) 
              & ((0xfU & (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                          >> 5U)) == (0xfU & (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
                                              >> 5U)))));
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMeta) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_dirty 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_dirty;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_tag;
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_waymask 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask;
    } else {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_dirty 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_data_dirty;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_data_tag;
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_waymask 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_waymask;
    }
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_metaReadBus_req_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_dmem_req_valid) 
           & (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_in_ready));
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___cpht_ext_R0_data 
        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cpht_ext__DOT__Memory
        [(0x1ffU & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                            >> 2U)))];
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____VdfgTmp_ha1970278__0 
        = ((3U == (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_instr)))
            ? (4ULL + vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc)
            : (2ULL + vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc));
    SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBDependEX 
        = ((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__casez_tmp_8)) 
           & (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_rfDest) 
               == (IData)(vlSelf->SimTop__DOT__core__DOT__casez_tmp_8)) 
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
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___exceptionNO_T_26 
        = (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___fuValids_3_T_3) 
            & ((1U == (0xfffU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB))) 
               & (0U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_exceptionVec_15));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__xorRes 
        = (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
           ^ vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB);
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT____VdfgTmp_h46ed3be2__0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___fuValids_3_T_3) 
           & ((0U == (0xfffU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB))) 
              & (0U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))));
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
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__adderRes[0U] 
        = __Vtemp_h7cf2ec35__0[0U];
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__adderRes[1U] 
        = __Vtemp_h7cf2ec35__0[1U];
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__adderRes[2U] 
        = (1U & __Vtemp_h7cf2ec35__0[2U]);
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
        vlSelf->SimTop__DOT__core__DOT___backend_io_bpuUpdate_actualTarget 
            = (((QData)((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__adderRes[1U])) 
                << 0x20U) | (QData)((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__adderRes[0U])));
    } else {
        SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__div__io_in_bits_0 
            = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA;
        SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__div__io_in_bits_1 
            = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB;
        vlSelf->SimTop__DOT__core__DOT___backend_io_bpuUpdate_actualTarget 
            = (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
               + vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm);
    }
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__realRen 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wen)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_metaReadBus_req_valid));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___metaArray_io_r_0_req_ready 
        = (1U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetState)) 
                 & (~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wen))));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_dirty 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMeta)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_data_dirty));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMeta) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_data_valid));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__pickForwardMeta 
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
                    ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_mem_req_bits_data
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
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___metaArray_io_r_0_req_ready 
        = (1U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetState)) 
                 & (~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wen))));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMeta) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_data_valid));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__pickForwardMeta 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMetaReg) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMeta));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___dataArray_io_r_1_req_ready 
        = (1U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_metaReadBus_req_valid)) 
                 & (~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_valid))));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__realRen 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wen)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_metaReadBus_req_valid));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__realRen 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_valid)) 
           & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_metaReadBus_req_valid) 
              | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataReadBus_req_valid)));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___readArb_io_out_bits_setIdx 
        = (0x3fU & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_metaReadBus_req_valid)
                     ? (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA 
                                >> 3U)) : ((0x3cU & 
                                            (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                                             >> 3U)) 
                                           | ((8U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))
                                               ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value)
                                               : (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value)))));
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
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__slt 
        = (1U & ((~ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__adderRes[2U]) 
                 ^ (IData)((SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__xorRes 
                            >> 0x3fU))));
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___metaArray_io_r_0_req_ready));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__pickForwardMeta) 
           & ((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_waymask) 
              >> 3U));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__pickForwardMeta) 
           & (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_waymask));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__pickForwardMeta) 
           & ((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_waymask) 
              >> 1U));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__pickForwardMeta) 
           & ((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_waymask) 
              >> 2U));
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
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_valid)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___metaArray_io_r_0_req_ready));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__pickForwardMeta) 
           & ((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_waymask) 
              >> 3U));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__pickForwardMeta) 
           & (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_waymask));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__pickForwardMeta) 
           & ((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_waymask) 
              >> 1U));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__pickForwardMeta) 
           & ((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_waymask) 
              >> 2U));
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
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___wen_T_4 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___fuValids_3_T_3) 
           & ((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)) 
              & ((0x180U != (0xfffU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB))) 
                 | ((0U == (0xfU & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___wdata_T_22 
                                            >> 0x3cU)))) 
                    | (8U == (0xfU & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___wdata_T_22 
                                              >> 0x3cU))))))));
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
                                                      SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__adderRes[2U]))))
                                : ((2U == (0xfU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                                    ? (QData)((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__slt))
                                    : ((1U == (0xfU 
                                               & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                                        ? (SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__shsrcA 
                                           << (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__shamt))
                                        : (((QData)((IData)(
                                                            SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__adderRes[1U])) 
                                            << 0x20U) 
                                           | (QData)((IData)(
                                                             SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__adderRes[0U])))))))))));
    vlSelf->SimTop__DOT__core__DOT___backend_io_bpuUpdate_actualTaken 
        = (1U & (((IData)(((0U == (6U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))) 
                           & (0ULL == SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__xorRes))) 
                  | ((IData)(((4U == (6U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))) 
                              & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__slt))) 
                     | (IData)(((6U == (6U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))) 
                                & (~ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__adderRes[2U]))))) 
                 ^ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)));
    SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_out_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT___idu_io_in_0_ready) 
           & (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0));
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_3_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_tag;
        SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_valid 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_valid;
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
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_0_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_tag;
        SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_valid 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_valid;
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
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_1_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_tag;
        SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_valid 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_valid;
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
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_2_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_tag;
        SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_valid 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_valid;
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
    SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_out_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_dmem_req_valid) 
           & (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0));
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_3_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_tag;
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_valid 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_valid;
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
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_0_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_tag;
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_valid 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_valid;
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
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_tag;
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_valid 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_valid;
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
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_tag;
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_valid 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_valid;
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
    vlSelf->SimTop__DOT__core__DOT___dequeueSize_T 
        = (((~ (IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_in_0_valid_T)) 
            | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_in_bits_T)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_in_0_valid_T));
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
    vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_bits_commits_0 
        = ((0x10U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
            ? SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____VdfgTmp_ha1970278__0
            : ((0x20U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                ? (((QData)((IData)((- (IData)((1U 
                                                & (IData)(
                                                          (SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT___GEN_0 
                                                           >> 0x1fU))))))) 
                    << 0x20U) | (QData)((IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT___GEN_0)))
                : SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT___GEN_0));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___alu_io_redirect_target 
        = ((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_bpuUpdate_actualTaken) 
                  | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl) 
                     >> 3U))) ? vlSelf->SimTop__DOT__core__DOT___backend_io_bpuUpdate_actualTarget
            : SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____VdfgTmp_ha1970278__0);
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_in_bits_T 
        = ((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_out_valid) 
           & (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_in_ready));
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___T_1 
        = ((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT___idu_io_in_0_ready)) 
             | ((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_in_ready) 
                & (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_out_valid))) 
            & (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT___idu_io_in_0_ready));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT____VdfgTmp_h174809bf__0 
        = (1U & ((~ (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_valid)) 
                 | (0U != (7U & (~ (((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_valid) 
                                     << 2U) | (((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_valid) 
                                                << 1U) 
                                               | (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_valid))))))));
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
    vlSelf->SimTop__DOT__core__DOT___io_dmem_cache_io_in_req_ready 
        = (((~ (IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_dmem_req_valid)) 
            | ((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_in_ready) 
               & (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_out_valid))) 
           & (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT____VdfgTmp_h174809bf__0 
        = (1U & ((~ (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_valid)) 
                 | (0U != (7U & (~ (((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_valid) 
                                     << 2U) | (((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_valid) 
                                                << 1U) 
                                               | (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_valid))))))));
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
    vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_forward_wb_rfData 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___alu_io_out_valid)
            ? vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_bits_commits_0
            : vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_bits_commits_1);
    vlSelf->SimTop__DOT__core__DOT___backend_io_bpuUpdate_isMissPredict 
        = (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl) 
            >> 4U) & (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___alu_io_redirect_target 
                      != vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pnpc));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_hit 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid) 
           & (0U != (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__hitVec)));
    __Vtableidx5 = (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__partialLoad) 
                     << 5U) | (((IData)(SimTop__DOT__core__DOT___io_dmem_cache_io_in_resp_valid) 
                                << 4U) | (((IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_dmem_req_valid) 
                                           << 3U) | 
                                          (((IData)(vlSelf->SimTop__DOT__core__DOT___io_dmem_cache_io_in_req_ready) 
                                            << 2U) 
                                           | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__state)))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__casez_tmp 
        = VSimTop__ConstPool__TABLE_h74edd434_0[__Vtableidx5];
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_hit 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid) 
           & (0U != (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__hitVec)));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___GEN_0 
        = (((QData)((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT____VdfgTmp_h9b851110__0)) 
            << 0x3fU) | (QData)((IData)(((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT____VdfgTmp_h9b851110__0)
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
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___alu_io_redirect_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_bpuUpdate_valid) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_bpuUpdate_isMissPredict));
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__wen 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___resetState) 
           | ((IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_bpuUpdate_isMissPredict) 
              & (IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_bpuUpdate_valid)));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask 
        = (0xfU & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_hit)
                    ? (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__hitVec)
                    : ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT____VdfgTmp_h174809bf__0)
                        ? ((IData)(1U) << ((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_valid)
                                            ? ((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_valid)
                                                ? (2U 
                                                   | (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_valid))
                                                : 1U)
                                            : 0U)) : 
                       ((IData)(1U) << (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__victimWaymask_lfsr))))));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask 
        = (0xfU & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_hit)
                    ? (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__hitVec)
                    : ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT____VdfgTmp_h174809bf__0)
                        ? ((IData)(1U) << ((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_valid)
                                            ? ((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_valid)
                                                ? (2U 
                                                   | (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_valid))
                                                : 1U)
                                            : 0U)) : 
                       ((IData)(1U) << (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__victimWaymask_lfsr))))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__raiseExceptionIntr 
        = (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___csr_io_wenFix) 
            | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT____VdfgTmp_h9b851110__0)) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__exu__DOT____Vcellinp__csr__io_instrValid));
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__realRen 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__wen)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___T_1));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___csr_io_redirect_valid 
        = (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___fuValids_3_T_3) 
            & (0U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))) 
           | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__raiseExceptionIntr) 
              | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__resetSatp)));
}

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
    VSimTop___024root____Vdpiimwrap_SimTop__DOT__core__DOT__io_dmem_cache__DOT__statistic_hm__DOT__statistic_cache_TOP(
                                                                                (&(vlSymsp->__Vscope_SimTop__core__io_imem_cache__s3__statistic_cache)), 
                                                                                "/home/marinatoo/ysyx-workbench/npc/playground/resources/Statistic.sv", 0x13U, 1U, 
                                                                                (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hit) 
                                                                                << 1U) 
                                                                                | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__miss)));
    VSimTop___024root____Vdpiimwrap_SimTop__DOT__core__DOT__io_dmem_cache__DOT__statistic_hm__DOT__statistic_cache_TOP(
                                                                                (&(vlSymsp->__Vscope_SimTop__core__io_dmem_cache__s3__statistic_cache)), 
                                                                                "/home/marinatoo/ysyx-workbench/npc/playground/resources/Statistic.sv", 0x13U, 2U, 
                                                                                (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hit) 
                                                                                << 1U) 
                                                                                | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__miss)));
    VSimTop___024root____Vdpiimwrap_SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__statistic_bp__DOT__statistic_bp_TOP(
                                                                                (&(vlSymsp->__Vscope_SimTop__core__backend__exu__alu__statistic_bp)), 
                                                                                "/home/marinatoo/ysyx-workbench/npc/playground/resources/Statistic.sv", 0x2aU, 
                                                                                (1U 
                                                                                & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl) 
                                                                                >> 4U)), 
                                                                                (1U 
                                                                                & (~ (IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_bpuUpdate_isMissPredict))));
}
