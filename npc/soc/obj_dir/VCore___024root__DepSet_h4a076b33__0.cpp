// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VCore.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VCore__Syms.h"
#include "VCore___024root.h"

extern "C" void statistic_cache(int id, int stat);

VL_INLINE_OPT void VCore___024root____Vdpiimwrap_Core__DOT__io_dmem_cache__DOT__s3__DOT__statistic_cache__DOT__statistic_cache_TOP(const VerilatedScope* __Vscopep, const char* __Vfilenamep, IData/*31:0*/ __Vlineno, IData/*31:0*/ id, IData/*31:0*/ stat) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCore___024root____Vdpiimwrap_Core__DOT__io_dmem_cache__DOT__s3__DOT__statistic_cache__DOT__statistic_cache_TOP\n"); );
    // Body
    int id__Vcvt;
    for (size_t id__Vidx = 0; id__Vidx < 1; ++id__Vidx) id__Vcvt = id;
    int stat__Vcvt;
    for (size_t stat__Vidx = 0; stat__Vidx < 1; ++stat__Vidx) stat__Vcvt = stat;
    Verilated::dpiContext(__Vscopep, __Vfilenamep, __Vlineno);
    statistic_cache(id__Vcvt, stat__Vcvt);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VCore___024root___dump_triggers__ico(VCore___024root* vlSelf);
#endif  // VL_DEBUG

void VCore___024root___eval_triggers__ico(VCore___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VCore__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCore___024root___eval_triggers__ico\n"); );
    // Body
    vlSelf->__VicoTriggered.at(0U) = (0U == vlSelf->__VicoIterCount);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VCore___024root___dump_triggers__ico(vlSelf);
    }
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VCore___024root___dump_triggers__act(VCore___024root* vlSelf);
#endif  // VL_DEBUG

void VCore___024root___eval_triggers__act(VCore___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VCore__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCore___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.at(0U) = ((IData)(vlSelf->clock) 
                                      & (~ (IData)(vlSelf->__Vtrigrprev__TOP__clock)));
    vlSelf->__VactTriggered.at(1U) = ((~ (IData)(vlSelf->clock)) 
                                      & (IData)(vlSelf->__Vtrigrprev__TOP__clock));
    vlSelf->__Vtrigrprev__TOP__clock = vlSelf->clock;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VCore___024root___dump_triggers__act(vlSelf);
    }
#endif
}

extern const VlUnpacked<CData/*1:0*/, 64> VCore__ConstPool__TABLE_h74edd434_0;

VL_INLINE_OPT void VCore___024root___nba_sequent__TOP__0(VCore___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VCore__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCore___024root___nba_sequent__TOP__0\n"); );
    // Init
    CData/*0:0*/ Core__DOT___io_dmem_cache_io_in_resp_valid;
    Core__DOT___io_dmem_cache_io_in_resp_valid = 0;
    VlWide<4>/*118:0*/ Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___rdata_T_2_0;
    VL_ZERO_W(119, Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___rdata_T_2_0);
    SData/*9:0*/ Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN;
    Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN = 0;
    SData/*15:0*/ Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_0;
    Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_0 = 0;
    IData/*16:0*/ Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1;
    Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1 = 0;
    CData/*0:0*/ Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_2;
    Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_2 = 0;
    CData/*0:0*/ Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_3;
    Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_3 = 0;
    CData/*0:0*/ Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h63b42b8d__0;
    Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h63b42b8d__0 = 0;
    CData/*0:0*/ Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h816b404f__0;
    Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h816b404f__0 = 0;
    CData/*0:0*/ Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h909cd0cd__0;
    Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h909cd0cd__0 = 0;
    CData/*0:0*/ Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hf7d9d40b__0;
    Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hf7d9d40b__0 = 0;
    CData/*0:0*/ Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h7537d0a5__0;
    Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h7537d0a5__0 = 0;
    CData/*0:0*/ Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h6c2051ce__0;
    Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h6c2051ce__0 = 0;
    CData/*0:0*/ Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hd44cc6ec__0;
    Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hd44cc6ec__0 = 0;
    CData/*0:0*/ Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h4b87b442__0;
    Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h4b87b442__0 = 0;
    CData/*0:0*/ Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hb3d1940f__0;
    Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hb3d1940f__0 = 0;
    CData/*0:0*/ Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h2bc0261a__0;
    Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h2bc0261a__0 = 0;
    CData/*0:0*/ Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h6950318e__0;
    Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h6950318e__0 = 0;
    CData/*0:0*/ Core__DOT__backend__DOT__isu__DOT__srcADependEX;
    Core__DOT__backend__DOT__isu__DOT__srcADependEX = 0;
    CData/*0:0*/ Core__DOT__backend__DOT__isu__DOT__srcBDependEX;
    Core__DOT__backend__DOT__isu__DOT__srcBDependEX = 0;
    CData/*0:0*/ Core__DOT__backend__DOT__isu__DOT____VdfgTmp_haffb9743__0;
    Core__DOT__backend__DOT__isu__DOT____VdfgTmp_haffb9743__0 = 0;
    CData/*0:0*/ Core__DOT__backend__DOT__exu__DOT____Vcellinp__csr__io_instrValid;
    Core__DOT__backend__DOT__exu__DOT____Vcellinp__csr__io_instrValid = 0;
    VlWide<3>/*64:0*/ Core__DOT__backend__DOT__exu__DOT__alu__DOT__adderRes;
    VL_ZERO_W(65, Core__DOT__backend__DOT__exu__DOT__alu__DOT__adderRes);
    QData/*63:0*/ Core__DOT__backend__DOT__exu__DOT__alu__DOT__xorRes;
    Core__DOT__backend__DOT__exu__DOT__alu__DOT__xorRes = 0;
    CData/*0:0*/ Core__DOT__backend__DOT__exu__DOT__alu__DOT__slt;
    Core__DOT__backend__DOT__exu__DOT__alu__DOT__slt = 0;
    QData/*63:0*/ Core__DOT__backend__DOT__exu__DOT__alu__DOT__shsrcA;
    Core__DOT__backend__DOT__exu__DOT__alu__DOT__shsrcA = 0;
    CData/*5:0*/ Core__DOT__backend__DOT__exu__DOT__alu__DOT__shamt;
    Core__DOT__backend__DOT__exu__DOT__alu__DOT__shamt = 0;
    QData/*63:0*/ Core__DOT__backend__DOT__exu__DOT__alu__DOT___GEN_0;
    Core__DOT__backend__DOT__exu__DOT__alu__DOT___GEN_0 = 0;
    CData/*0:0*/ Core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT____VdfgTmp_hf1adea95__0;
    Core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT____VdfgTmp_hf1adea95__0 = 0;
    VlWide<5>/*129:0*/ Core__DOT__backend__DOT__exu__DOT__mdu__DOT___mul_io_out_bits;
    VL_ZERO_W(130, Core__DOT__backend__DOT__exu__DOT__mdu__DOT___mul_io_out_bits);
    CData/*0:0*/ Core__DOT__backend__DOT__exu__DOT__mdu__DOT__isDivSign;
    Core__DOT__backend__DOT__exu__DOT__mdu__DOT__isDivSign = 0;
    VlWide<3>/*64:0*/ Core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_1;
    VL_ZERO_W(65, Core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_1);
    VlWide<3>/*64:0*/ Core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_0;
    VL_ZERO_W(65, Core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_0);
    QData/*63:0*/ Core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__div__io_in_bits_1;
    Core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__div__io_in_bits_1 = 0;
    QData/*63:0*/ Core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__div__io_in_bits_0;
    Core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__div__io_in_bits_0 = 0;
    VlWide<3>/*64:0*/ Core__DOT__backend__DOT__exu__DOT__mdu__DOT____VdfgTmp_ha05fe7d2__0;
    VL_ZERO_W(65, Core__DOT__backend__DOT__exu__DOT__mdu__DOT____VdfgTmp_ha05fe7d2__0);
    CData/*0:0*/ Core__DOT__backend__DOT__exu__DOT__csr__DOT___wen_T_4;
    Core__DOT__backend__DOT__exu__DOT__csr__DOT___wen_T_4 = 0;
    CData/*0:0*/ Core__DOT__backend__DOT__exu__DOT__csr__DOT__isIllegalAccess;
    Core__DOT__backend__DOT__exu__DOT__csr__DOT__isIllegalAccess = 0;
    CData/*0:0*/ Core__DOT__backend__DOT__exu__DOT__csr__DOT____VdfgTmp_h46ed3be2__0;
    Core__DOT__backend__DOT__exu__DOT__csr__DOT____VdfgTmp_h46ed3be2__0 = 0;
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
    IData/*23:0*/ Core__DOT__io_dmem_cache__DOT__s3__DOT___meta_T_31;
    Core__DOT__io_dmem_cache__DOT__s3__DOT___meta_T_31 = 0;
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
    IData/*27:0*/ __VdfgTmp_h77423028__0;
    __VdfgTmp_h77423028__0 = 0;
    IData/*27:0*/ __VdfgTmp_h18086492__0;
    __VdfgTmp_h18086492__0 = 0;
    IData/*27:0*/ __VdfgTmp_hf3753aaf__0;
    __VdfgTmp_hf3753aaf__0 = 0;
    IData/*27:0*/ __VdfgTmp_h9e3fd158__0;
    __VdfgTmp_h9e3fd158__0 = 0;
    IData/*27:0*/ __VdfgTmp_h6e43b033__0;
    __VdfgTmp_h6e43b033__0 = 0;
    IData/*27:0*/ __VdfgTmp_h46e44227__0;
    __VdfgTmp_h46e44227__0 = 0;
    IData/*27:0*/ __VdfgTmp_h40edbe26__0;
    __VdfgTmp_h40edbe26__0 = 0;
    IData/*27:0*/ __VdfgTmp_hfa614af2__0;
    __VdfgTmp_hfa614af2__0 = 0;
    CData/*5:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    CData/*0:0*/ __Vdly__Core__DOT__frontend__DOT__valid;
    __Vdly__Core__DOT__frontend__DOT__valid = 0;
    CData/*3:0*/ __Vdly__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__sp_value;
    __Vdly__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__sp_value = 0;
    CData/*0:0*/ __Vdly__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___T;
    __Vdly__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___T = 0;
    SData/*8:0*/ __Vdly__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___resetSet;
    __Vdly__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___resetSet = 0;
    SData/*8:0*/ __Vdlyvdim0__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0;
    __Vdlyvdim0__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0 = 0;
    VlWide<4>/*118:0*/ __Vdlyvval__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0;
    VL_ZERO_W(119, __Vdlyvval__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0);
    CData/*0:0*/ __Vdlyvset__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0;
    __Vdlyvset__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0 = 0;
    SData/*8:0*/ __Vdlyvdim0__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__pht_ext__DOT__Memory__v0;
    __Vdlyvdim0__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__pht_ext__DOT__Memory__v0 = 0;
    CData/*1:0*/ __Vdlyvval__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__pht_ext__DOT__Memory__v0;
    __Vdlyvval__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__pht_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__pht_ext__DOT__Memory__v0;
    __Vdlyvset__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__pht_ext__DOT__Memory__v0 = 0;
    CData/*3:0*/ __Vdlyvdim0__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ras_ext__DOT__Memory__v0;
    __Vdlyvdim0__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ras_ext__DOT__Memory__v0 = 0;
    QData/*63:0*/ __Vdlyvval__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ras_ext__DOT__Memory__v0;
    __Vdlyvval__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ras_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ras_ext__DOT__Memory__v0;
    __Vdlyvset__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ras_ext__DOT__Memory__v0 = 0;
    CData/*1:0*/ __Vdly__Core__DOT__mmioXbar__DOT__state;
    __Vdly__Core__DOT__mmioXbar__DOT__state = 0;
    CData/*2:0*/ __Vdly__Core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value;
    __Vdly__Core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value = 0;
    CData/*4:0*/ __Vdlyvdim0__Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory__v0;
    __Vdlyvdim0__Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory__v0 = 0;
    QData/*63:0*/ __Vdlyvval__Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory__v0;
    __Vdlyvval__Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory__v0;
    __Vdlyvset__Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory__v0 = 0;
    QData/*63:0*/ __Vdly__Core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus;
    __Vdly__Core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus = 0;
    CData/*1:0*/ __Vdly__Core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode;
    __Vdly__Core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode = 0;
    CData/*0:0*/ __Vdly__Core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_last;
    __Vdly__Core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_last = 0;
    CData/*0:0*/ __Vdly__Core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardDataReg;
    __Vdly__Core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardDataReg = 0;
    CData/*1:0*/ __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__writeL2BeatCnt_value;
    __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__writeL2BeatCnt_value = 0;
    CData/*3:0*/ __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__state;
    __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__state = 0;
    CData/*1:0*/ __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value;
    __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value = 0;
    CData/*0:0*/ __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__alreadyOutFire;
    __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__alreadyOutFire = 0;
    CData/*1:0*/ __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__releaseLast_c_value;
    __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__releaseLast_c_value = 0;
    CData/*1:0*/ __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value;
    __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value = 0;
    CData/*0:0*/ __Vdly__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T;
    __Vdly__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T = 0;
    CData/*2:0*/ __Vdly__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet;
    __Vdly__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet = 0;
    CData/*2:0*/ __Vdlyvdim0__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    __Vdlyvdim0__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0;
    IData/*27:0*/ __Vdlyvval__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    __Vdlyvval__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    __Vdlyvset__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    __Vdlyvdim0__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0;
    IData/*27:0*/ __Vdlyvval__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    __Vdlyvval__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    __Vdlyvset__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    __Vdlyvdim0__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0;
    IData/*27:0*/ __Vdlyvval__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    __Vdlyvval__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    __Vdlyvset__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    __Vdlyvdim0__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0;
    IData/*27:0*/ __Vdlyvval__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    __Vdlyvval__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    __Vdlyvset__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0;
    CData/*4:0*/ __Vdlyvdim0__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    __Vdlyvdim0__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0;
    QData/*63:0*/ __Vdlyvval__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    __Vdlyvval__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    __Vdlyvset__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0;
    CData/*4:0*/ __Vdlyvdim0__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    __Vdlyvdim0__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0;
    QData/*63:0*/ __Vdlyvval__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    __Vdlyvval__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    __Vdlyvset__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0;
    CData/*4:0*/ __Vdlyvdim0__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    __Vdlyvdim0__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0;
    QData/*63:0*/ __Vdlyvval__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    __Vdlyvval__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    __Vdlyvset__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0;
    CData/*4:0*/ __Vdlyvdim0__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    __Vdlyvdim0__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0;
    QData/*63:0*/ __Vdlyvval__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    __Vdlyvval__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    __Vdlyvset__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdly__Core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_last;
    __Vdly__Core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_last = 0;
    CData/*0:0*/ __Vdly__Core__DOT__io_imem_cache__DOT__s2__DOT__isForwardDataReg;
    __Vdly__Core__DOT__io_imem_cache__DOT__s2__DOT__isForwardDataReg = 0;
    CData/*3:0*/ __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__state;
    __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__state = 0;
    CData/*0:0*/ __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__needFlush;
    __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__needFlush = 0;
    CData/*1:0*/ __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__writeBeatCnt_value;
    __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__writeBeatCnt_value = 0;
    CData/*0:0*/ __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__alreadyOutFire;
    __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__alreadyOutFire = 0;
    CData/*1:0*/ __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__releaseLast_c_value;
    __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__releaseLast_c_value = 0;
    CData/*1:0*/ __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value;
    __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value = 0;
    CData/*0:0*/ __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__afterFirstRead;
    __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__afterFirstRead = 0;
    CData/*0:0*/ __Vdly__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T;
    __Vdly__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T = 0;
    CData/*2:0*/ __Vdly__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet;
    __Vdly__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet = 0;
    CData/*2:0*/ __Vdlyvdim0__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    __Vdlyvdim0__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0;
    IData/*27:0*/ __Vdlyvval__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    __Vdlyvval__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    __Vdlyvset__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    __Vdlyvdim0__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0;
    IData/*27:0*/ __Vdlyvval__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    __Vdlyvval__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    __Vdlyvset__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    __Vdlyvdim0__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0;
    IData/*27:0*/ __Vdlyvval__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    __Vdlyvval__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    __Vdlyvset__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    __Vdlyvdim0__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0;
    IData/*27:0*/ __Vdlyvval__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    __Vdlyvval__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    __Vdlyvset__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0;
    CData/*4:0*/ __Vdlyvdim0__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    __Vdlyvdim0__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0;
    QData/*63:0*/ __Vdlyvval__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    __Vdlyvval__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    __Vdlyvset__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0;
    CData/*4:0*/ __Vdlyvdim0__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    __Vdlyvdim0__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0;
    QData/*63:0*/ __Vdlyvval__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    __Vdlyvval__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    __Vdlyvset__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0;
    CData/*4:0*/ __Vdlyvdim0__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    __Vdlyvdim0__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0;
    QData/*63:0*/ __Vdlyvval__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    __Vdlyvval__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    __Vdlyvset__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0;
    CData/*4:0*/ __Vdlyvdim0__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    __Vdlyvdim0__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0;
    QData/*63:0*/ __Vdlyvval__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    __Vdlyvval__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    __Vdlyvset__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0;
    VlWide<4>/*127:0*/ __Vtemp_h10fad237__0;
    VlWide<3>/*95:0*/ __Vtemp_h50db586b__2;
    VlWide<3>/*95:0*/ __Vtemp_hf5d8af38__0;
    VlWide<3>/*95:0*/ __Vtemp_h7762a95f__0;
    VlWide<3>/*95:0*/ __Vtemp_h08f963bd__0;
    VlWide<3>/*95:0*/ __Vtemp_h094ee093__0;
    VlWide<5>/*159:0*/ __Vtemp_hc2171ec7__0;
    VlWide<5>/*159:0*/ __Vtemp_hf768f374__0;
    VlWide<5>/*159:0*/ __Vtemp_h93a645b6__0;
    // Body
    __Vdly__Core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_last 
        = vlSelf->Core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_last;
    __Vdly__Core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_last 
        = vlSelf->Core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_last;
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___T) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] SRAMTemplate: ",
                   64,vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__c);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___T) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"Resetting...\n");
    }
    __Vdly__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___resetSet 
        = vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___resetSet;
    __Vdly__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___T 
        = vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___T;
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] SRAMTemplate_3: ",
                   64,vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__c);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"Resetting...\n");
    }
    __Vdly__Core__DOT__mmioXbar__DOT__state = vlSelf->Core__DOT__mmioXbar__DOT__state;
    if (VL_UNLIKELY((((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__mmio)) 
                     & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__hit)))) {
        VL_WRITEF("[%0t] %%Error: SRRIPCacheStage3_1.sv:273: Assertion failed in %NCore.io_imem_cache.s3: Assertion failed: MMIO request should not hit in cache\n    at SRRIP.scala:198 assert(!(mmio && hit), \"MMIO request should not hit in cache\")\n\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/SRRIPCacheStage3_1.sv", 273, "");
        VL_WRITEF("[%0t] %%Error: SRRIPCacheStage3_1.sv:275: Assertion failed in %NCore.io_imem_cache.s3\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/SRRIPCacheStage3_1.sv", 275, "");
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] SRAMTemplate_1: ",
                   64,vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__c);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"Resetting...\n");
    }
    __Vdly__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet 
        = vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet;
    __Vdly__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet 
        = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet;
    __Vdly__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T 
        = vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T;
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->Core__DOT___io_dmem_cache_io_in_req_ready) 
                            & (IData)(vlSelf->Core__DOT___backend_io_dmem_req_valid)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->Core__DOT__io_dmem_cache__DOT__s1__DOT__c);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->Core__DOT___io_dmem_cache_io_in_req_ready) 
                            & (IData)(vlSelf->Core__DOT___backend_io_dmem_req_valid)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[L1$] Cache stage 1, addr in: %x, user: bed, id: bed\n",
                   32,(IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA));
    }
    __Vdly__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T 
        = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T;
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT___T_1) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->Core__DOT__io_imem_cache__DOT__s1__DOT__c);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT___T_1) 
                           & (~ (IData)(vlSelf->reset)))))) {
        __Vtemp_h10fad237__0[0U] = (IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT__npc);
        __Vtemp_h10fad237__0[1U] = (IData)((vlSelf->Core__DOT__frontend__DOT__ifu__DOT__npc 
                                            >> 0x20U));
        __Vtemp_h10fad237__0[2U] = (IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT__pc);
        __Vtemp_h10fad237__0[3U] = (IData)((vlSelf->Core__DOT__frontend__DOT__ifu__DOT__pc 
                                            >> 0x20U));
        VL_FWRITEF(0x80000002U,"[L1$] Cache stage 1, addr in: %x, user: %x, id: bed\n",
                   32,(IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT__pc),
                   128,__Vtemp_h10fad237__0.data());
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] Core: ",64,vlSelf->Core__DOT__c);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"DebugBusCrossbar1toN: in.req(%1#,1) outi.req(%1#,1) outd.req(%1#,1)\n",
                   1,vlSelf->io_debugBus_req_valid,
                   1,(IData)(vlSelf->io_debugBus_req_valid),
                   1,vlSelf->io_debugBus_req_valid);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] Core: ",64,vlSelf->Core__DOT__c_1);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"DebugBusCrossbar1toN: in.resp(%1#,%1#) outi.resp(%1#,%1#) outd.resp(%1#,%1#)\n",
                   1,vlSelf->io_debugBus_resp_valid,
                   1,(IData)(vlSelf->io_debugBus_resp_ready),
                   1,vlSelf->io_debugBus_req_valid,
                   1,(IData)(vlSelf->io_debugBus_resp_ready),
                   1,vlSelf->io_debugBus_req_valid,
                   1,(IData)(vlSelf->io_debugBus_resp_ready));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[DPQ] size 0 head %x tail %x enq %x deq %x\n",
                   1,vlSelf->Core__DOT__ringBufferHead,
                   1,(IData)(vlSelf->Core__DOT__ringBufferTail),
                   2,vlSelf->Core__DOT__frontend__DOT__valid,
                   2,(IData)(vlSelf->Core__DOT___dequeueSize_T));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] Core: ",64,vlSelf->Core__DOT__c_2);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"flush = %b, 0: frontend:(%1#,%1#), backend:(%1#,%1#); 1: frontend:(0,1), backend:(%1#,0)\n",
                   4,(0xfU & (- (IData)((IData)(vlSelf->io_difftest_redirect_valid)))),
                   1,(IData)(vlSelf->Core__DOT__frontend__DOT__valid),
                   1,vlSelf->Core__DOT___frontend_io_out_0_ready_T_1,
                   1,(IData)(vlSelf->Core__DOT___backend_io_in_0_valid_T),
                   1,(1U & ((~ (IData)(vlSelf->Core__DOT___backend_io_in_0_valid_T)) 
                            | (IData)(vlSelf->Core__DOT__backend__DOT___exu_io_in_bits_T))),
                   1,(((IData)(vlSelf->Core__DOT__ringBufferHead) 
                       != (1U & (~ (IData)(vlSelf->Core__DOT__ringBufferTail)))) 
                      & (IData)(vlSelf->Core__DOT___backend_io_in_0_valid_T)));
    }
    __Vdly__Core__DOT__io_imem_cache__DOT__s2__DOT__isForwardDataReg 
        = vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__isForwardDataReg;
    __Vdly__Core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardDataReg 
        = vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardDataReg;
    __Vdly__Core__DOT__frontend__DOT__valid = vlSelf->Core__DOT__frontend__DOT__valid;
    __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__afterFirstRead 
        = vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__afterFirstRead;
    __Vdly__Core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value 
        = vlSelf->Core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value;
    __Vdlyvset__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0U;
    __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__releaseLast_c_value 
        = vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__releaseLast_c_value;
    __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value 
        = vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value;
    __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__alreadyOutFire 
        = vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__alreadyOutFire;
    __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__releaseLast_c_value 
        = vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__releaseLast_c_value;
    __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__needFlush 
        = vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__needFlush;
    __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__writeBeatCnt_value 
        = vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__writeBeatCnt_value;
    __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__alreadyOutFire 
        = vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__alreadyOutFire;
    if (VL_UNLIKELY((1U & ((0U != (3U & (((3U & ((1U 
                                                  & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask)) 
                                                 + 
                                                 (1U 
                                                  & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 1U)))) 
                                          + (3U & (
                                                   (1U 
                                                    & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 2U)) 
                                                   + 
                                                   (1U 
                                                    & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 3U))))) 
                                         >> 1U))) & 
                           (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__c);
    }
    if (VL_UNLIKELY((1U & ((0U != (3U & (((3U & ((1U 
                                                  & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask)) 
                                                 + 
                                                 (1U 
                                                  & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 1U)))) 
                                          + (3U & (
                                                   (1U 
                                                    & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 2U)) 
                                                   + 
                                                   (1U 
                                                    & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 3U))))) 
                                         >> 1U))) & 
                           (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[ERROR] metaWay %x metat %x reqt %x\n",
                   1,vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_valid,
                   24,vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_0_tag,
                   24,(vlSelf->Core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
                       >> 8U));
    }
    if (VL_UNLIKELY((1U & ((0U != (3U & (((3U & ((1U 
                                                  & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask)) 
                                                 + 
                                                 (1U 
                                                  & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 1U)))) 
                                          + (3U & (
                                                   (1U 
                                                    & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 2U)) 
                                                   + 
                                                   (1U 
                                                    & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 3U))))) 
                                         >> 1U))) & 
                           (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__c_1);
    }
    if (VL_UNLIKELY((1U & ((0U != (3U & (((3U & ((1U 
                                                  & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask)) 
                                                 + 
                                                 (1U 
                                                  & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 1U)))) 
                                          + (3U & (
                                                   (1U 
                                                    & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 2U)) 
                                                   + 
                                                   (1U 
                                                    & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 3U))))) 
                                         >> 1U))) & 
                           (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[ERROR] metaWay %x metat %x reqt %x\n",
                   1,vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_valid,
                   24,vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_1_tag,
                   24,(vlSelf->Core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
                       >> 8U));
    }
    if (VL_UNLIKELY((1U & ((0U != (3U & (((3U & ((1U 
                                                  & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask)) 
                                                 + 
                                                 (1U 
                                                  & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 1U)))) 
                                          + (3U & (
                                                   (1U 
                                                    & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 2U)) 
                                                   + 
                                                   (1U 
                                                    & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 3U))))) 
                                         >> 1U))) & 
                           (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__c_2);
    }
    if (VL_UNLIKELY((1U & ((0U != (3U & (((3U & ((1U 
                                                  & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask)) 
                                                 + 
                                                 (1U 
                                                  & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 1U)))) 
                                          + (3U & (
                                                   (1U 
                                                    & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 2U)) 
                                                   + 
                                                   (1U 
                                                    & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 3U))))) 
                                         >> 1U))) & 
                           (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[ERROR] metaWay %x metat %x reqt %x\n",
                   1,vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_valid,
                   24,vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_2_tag,
                   24,(vlSelf->Core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
                       >> 8U));
    }
    if (VL_UNLIKELY((1U & ((0U != (3U & (((3U & ((1U 
                                                  & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask)) 
                                                 + 
                                                 (1U 
                                                  & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 1U)))) 
                                          + (3U & (
                                                   (1U 
                                                    & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 2U)) 
                                                   + 
                                                   (1U 
                                                    & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 3U))))) 
                                         >> 1U))) & 
                           (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__c_3);
    }
    if (VL_UNLIKELY((1U & ((0U != (3U & (((3U & ((1U 
                                                  & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask)) 
                                                 + 
                                                 (1U 
                                                  & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 1U)))) 
                                          + (3U & (
                                                   (1U 
                                                    & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 2U)) 
                                                   + 
                                                   (1U 
                                                    & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 3U))))) 
                                         >> 1U))) & 
                           (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[ERROR] metaWay %x metat %x reqt %x\n",
                   1,vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_valid,
                   24,vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_3_tag,
                   24,(vlSelf->Core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
                       >> 8U));
    }
    if (VL_UNLIKELY((1U & ((0U != (3U & (((3U & ((1U 
                                                  & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask)) 
                                                 + 
                                                 (1U 
                                                  & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 1U)))) 
                                          + (3U & (
                                                   (1U 
                                                    & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 2U)) 
                                                   + 
                                                   (1U 
                                                    & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 3U))))) 
                                         >> 1U))) & 
                           (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__c_4);
    }
    if (VL_UNLIKELY((1U & ((0U != (3U & (((3U & ((1U 
                                                  & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask)) 
                                                 + 
                                                 (1U 
                                                  & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 1U)))) 
                                          + (3U & (
                                                   (1U 
                                                    & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 2U)) 
                                                   + 
                                                   (1U 
                                                    & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 3U))))) 
                                         >> 1U))) & 
                           (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[ERROR] hit %b wmask %b hitvec %b\n",
                   1,vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_hit,
                   4,(IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_waymask),
                   4,vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__hitVec);
    }
    if (VL_UNLIKELY((((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__valid)) 
                     & (0U != (3U & (((3U & ((1U & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask)) 
                                             + (1U 
                                                & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                   >> 1U)))) 
                                      + (3U & ((1U 
                                                & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                   >> 2U)) 
                                               + (1U 
                                                  & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 3U))))) 
                                     >> 1U)))))) {
        VL_WRITEF("[%0t] %%Error: SRRIPCacheStage2.sv:261: Assertion failed in %NCore.io_dmem_cache.s2: Assertion failed\n    at SRRIP.scala:135 assert(!(io.in.valid && PopCount(waymask) > 1.U))\n\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/SRRIPCacheStage2.sv", 261, "");
        VL_WRITEF("[%0t] %%Error: SRRIPCacheStage2.sv:263: Assertion failed in %NCore.io_dmem_cache.s2\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/SRRIPCacheStage2.sv", 263, "");
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__c_5);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"Hit or Miss: %1#\n",
                   1,vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_hit);
    }
    if (VL_UNLIKELY((((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___WIRE)) 
                     & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__hit)))) {
        VL_WRITEF("[%0t] %%Error: SRRIPCacheStage3.sv:298: Assertion failed in %NCore.io_dmem_cache.s3: Assertion failed: MMIO request should not hit in cache\n    at SRRIP.scala:198 assert(!(mmio && hit), \"MMIO request should not hit in cache\")\n\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/SRRIPCacheStage3.sv", 298, "");
        VL_WRITEF("[%0t] %%Error: SRRIPCacheStage3.sv:300: Assertion failed in %NCore.io_dmem_cache.s3\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/SRRIPCacheStage3.sv", 300, "");
    }
    if (VL_UNLIKELY((((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__metaHitWriteBus_x5)) 
                     & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefillWriteBus_x18) 
                        & ((~ (IData)(vlSelf->io_dmem_resp_bits_write)) 
                           & (IData)(vlSelf->io_dmem_resp_bits_last)))))) {
        VL_WRITEF("[%0t] %%Error: SRRIPCacheStage3.sv:304: Assertion failed in %NCore.io_dmem_cache.s3: Assertion failed\n    at SRRIP.scala:430 assert(!(metaHitWriteBus.req.valid && metaRefillWriteBus.req.valid))\n\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/SRRIPCacheStage3.sv", 304, "");
        VL_WRITEF("[%0t] %%Error: SRRIPCacheStage3.sv:306: Assertion failed in %NCore.io_dmem_cache.s3\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/SRRIPCacheStage3.sv", 306, "");
    }
    if (VL_UNLIKELY((((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__hitWrite)) 
                     & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefillWriteBus_x18)))) {
        VL_WRITEF("[%0t] %%Error: SRRIPCacheStage3.sv:310: Assertion failed in %NCore.io_dmem_cache.s3: Assertion failed\n    at SRRIP.scala:431 assert(!(dataHitWriteBus.req.valid && dataRefillWriteBus.req.valid))\n\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/SRRIPCacheStage3.sv", 310, "");
        VL_WRITEF("[%0t] %%Error: SRRIPCacheStage3.sv:312: Assertion failed in %NCore.io_dmem_cache.s3\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/SRRIPCacheStage3.sv", 312, "");
    }
    __Vdlyvset__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0U;
    if (VL_UNLIKELY((1U & ((0U != (3U & (((3U & ((1U 
                                                  & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask)) 
                                                 + 
                                                 (1U 
                                                  & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 1U)))) 
                                          + (3U & (
                                                   (1U 
                                                    & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 2U)) 
                                                   + 
                                                   (1U 
                                                    & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 3U))))) 
                                         >> 1U))) & 
                           (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__c);
    }
    if (VL_UNLIKELY((1U & ((0U != (3U & (((3U & ((1U 
                                                  & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask)) 
                                                 + 
                                                 (1U 
                                                  & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 1U)))) 
                                          + (3U & (
                                                   (1U 
                                                    & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 2U)) 
                                                   + 
                                                   (1U 
                                                    & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 3U))))) 
                                         >> 1U))) & 
                           (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[ERROR] metaWay %x metat %x reqt %x\n",
                   1,vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_valid,
                   24,vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_0_tag,
                   24,(vlSelf->Core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr 
                       >> 8U));
    }
    if (VL_UNLIKELY((1U & ((0U != (3U & (((3U & ((1U 
                                                  & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask)) 
                                                 + 
                                                 (1U 
                                                  & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 1U)))) 
                                          + (3U & (
                                                   (1U 
                                                    & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 2U)) 
                                                   + 
                                                   (1U 
                                                    & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 3U))))) 
                                         >> 1U))) & 
                           (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__c_1);
    }
    if (VL_UNLIKELY((1U & ((0U != (3U & (((3U & ((1U 
                                                  & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask)) 
                                                 + 
                                                 (1U 
                                                  & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 1U)))) 
                                          + (3U & (
                                                   (1U 
                                                    & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 2U)) 
                                                   + 
                                                   (1U 
                                                    & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 3U))))) 
                                         >> 1U))) & 
                           (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[ERROR] metaWay %x metat %x reqt %x\n",
                   1,vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_valid,
                   24,vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_1_tag,
                   24,(vlSelf->Core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr 
                       >> 8U));
    }
    if (VL_UNLIKELY((1U & ((0U != (3U & (((3U & ((1U 
                                                  & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask)) 
                                                 + 
                                                 (1U 
                                                  & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 1U)))) 
                                          + (3U & (
                                                   (1U 
                                                    & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 2U)) 
                                                   + 
                                                   (1U 
                                                    & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 3U))))) 
                                         >> 1U))) & 
                           (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__c_2);
    }
    if (VL_UNLIKELY((1U & ((0U != (3U & (((3U & ((1U 
                                                  & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask)) 
                                                 + 
                                                 (1U 
                                                  & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 1U)))) 
                                          + (3U & (
                                                   (1U 
                                                    & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 2U)) 
                                                   + 
                                                   (1U 
                                                    & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 3U))))) 
                                         >> 1U))) & 
                           (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[ERROR] metaWay %x metat %x reqt %x\n",
                   1,vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_valid,
                   24,vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_2_tag,
                   24,(vlSelf->Core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr 
                       >> 8U));
    }
    if (VL_UNLIKELY((1U & ((0U != (3U & (((3U & ((1U 
                                                  & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask)) 
                                                 + 
                                                 (1U 
                                                  & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 1U)))) 
                                          + (3U & (
                                                   (1U 
                                                    & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 2U)) 
                                                   + 
                                                   (1U 
                                                    & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 3U))))) 
                                         >> 1U))) & 
                           (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__c_3);
    }
    if (VL_UNLIKELY((1U & ((0U != (3U & (((3U & ((1U 
                                                  & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask)) 
                                                 + 
                                                 (1U 
                                                  & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 1U)))) 
                                          + (3U & (
                                                   (1U 
                                                    & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 2U)) 
                                                   + 
                                                   (1U 
                                                    & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 3U))))) 
                                         >> 1U))) & 
                           (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[ERROR] metaWay %x metat %x reqt %x\n",
                   1,vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_valid,
                   24,vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_3_tag,
                   24,(vlSelf->Core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr 
                       >> 8U));
    }
    if (VL_UNLIKELY((1U & ((0U != (3U & (((3U & ((1U 
                                                  & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask)) 
                                                 + 
                                                 (1U 
                                                  & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 1U)))) 
                                          + (3U & (
                                                   (1U 
                                                    & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 2U)) 
                                                   + 
                                                   (1U 
                                                    & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 3U))))) 
                                         >> 1U))) & 
                           (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__c_4);
    }
    if (VL_UNLIKELY((1U & ((0U != (3U & (((3U & ((1U 
                                                  & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask)) 
                                                 + 
                                                 (1U 
                                                  & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 1U)))) 
                                          + (3U & (
                                                   (1U 
                                                    & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 2U)) 
                                                   + 
                                                   (1U 
                                                    & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 3U))))) 
                                         >> 1U))) & 
                           (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[ERROR] hit %b wmask %b hitvec %b\n",
                   1,vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_hit,
                   4,(IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_waymask),
                   4,vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__hitVec);
    }
    if (VL_UNLIKELY((((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__valid)) 
                     & (0U != (3U & (((3U & ((1U & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask)) 
                                             + (1U 
                                                & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                   >> 1U)))) 
                                      + (3U & ((1U 
                                                & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                   >> 2U)) 
                                               + (1U 
                                                  & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 3U))))) 
                                     >> 1U)))))) {
        VL_WRITEF("[%0t] %%Error: SRRIPCacheStage2_1.sv:257: Assertion failed in %NCore.io_imem_cache.s2: Assertion failed\n    at SRRIP.scala:135 assert(!(io.in.valid && PopCount(waymask) > 1.U))\n\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/SRRIPCacheStage2_1.sv", 257, "");
        VL_WRITEF("[%0t] %%Error: SRRIPCacheStage2_1.sv:259: Assertion failed in %NCore.io_imem_cache.s2\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/SRRIPCacheStage2_1.sv", 259, "");
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__c_5);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"Hit or Miss: %1#\n",
                   1,vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_hit);
    }
    __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__state 
        = vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state;
    __Vdlyvset__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0U;
    __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__state 
        = vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state;
    __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__writeL2BeatCnt_value 
        = vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__writeL2BeatCnt_value;
    __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value 
        = vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value;
    __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value 
        = vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value;
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT___T_1) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] IFU_embedded: ",
                   64,vlSelf->Core__DOT__frontend__DOT__ifu__DOT__c);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT___T_1) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[IFI] pc=%x redirect %x npc %x pc %x pnpc %x\n",
                   64,vlSelf->Core__DOT__frontend__DOT__ifu__DOT__pc,
                   1,(IData)(vlSelf->io_difftest_redirect_valid),
                   64,vlSelf->Core__DOT__frontend__DOT__ifu__DOT__npc,
                   64,vlSelf->Core__DOT__frontend__DOT__ifu__DOT__pc,
                   64,vlSelf->Core__DOT__frontend__DOT__ifu__DOT___bpu_io_out_target);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT___T_7) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] IFU_embedded: ",
                   64,vlSelf->Core__DOT__frontend__DOT__ifu__DOT__c_1);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT___T_7) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[IFO] pc=%x inst=%x npc=%x ipf 0\n",
                   64,(((QData)((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[2U]))),
                   64,((((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid) 
                         & (1U != (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_len)))
                         ? vlSelf->io_imem_resp_bits_data
                         : (((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__hitReadBurst) 
                             & (8U == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state)))
                             ? 0ULL : ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__hit)
                                        ? (((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_isForwardData) 
                                            & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_forwardData_waymask) 
                                               == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask)))
                                            ? vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_forwardData_data_data
                                            : (((1U 
                                                 & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                                 ? vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_0_data
                                                 : 0ULL) 
                                               | (((2U 
                                                    & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                                    ? vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_1_data
                                                    : 0ULL) 
                                                  | (((4U 
                                                       & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                                       ? vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_2_data
                                                       : 0ULL) 
                                                     | ((8U 
                                                         & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                                         ? vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_3_data
                                                         : 0ULL)))))
                                        : vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__inRdataRegDemand))) 
                       >> (0x38U & (vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[2U] 
                                    << 3U))),64,(((QData)((IData)(
                                                                  vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[1U])) 
                                                  << 0x20U) 
                                                 | (QData)((IData)(
                                                                   vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[0U]))));
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->io_difftest_redirect_valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] IFU_embedded: ",
                   64,vlSelf->Core__DOT__frontend__DOT__ifu__DOT__c_2);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->io_difftest_redirect_valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[Redirect] target 0x%x rtype 0\n",
                   64,vlSelf->io_difftest_redirect_target);
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSelf->reset)) 
                           & (~ (((3U == (3U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_cf_instr))) 
                                  | (~ (IData)((3U 
                                                == 
                                                (3U 
                                                 & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_cf_instr)))))) 
                                 | (~ (IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT___alu_io_out_valid)))))))) {
        VL_WRITEF("[%0t] %%Error: ALU.sv:104: Assertion failed in %NCore.backend.exu.alu: Assertion failed\n    at ALU.scala:131 assert(io.cfIn.instr(1, 0) === \"b11\".U || isRVC || !valid)\n\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/ALU.sv", 104, "");
        VL_WRITEF("[%0t] %%Error: ALU.sv:106: Assertion failed in %NCore.backend.exu.alu\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/ALU.sv", 106, "");
    }
    __Vdlyvset__Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory__v0 = 0U;
    __Vdly__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__sp_value 
        = vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__sp_value;
    __Vdlyvset__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ras_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__pht_ext__DOT__Memory__v0 = 0U;
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid) 
                            | (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__metaWriteArb__io_in_1_valid)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->Core__DOT__io_imem_cache__DOT__c);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid) 
                            | (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__metaWriteArb__io_in_1_valid)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[Cache Write meta%1# data%1#] setIdx %1# way %b v1(rrpv 2 tag %x) d0(data 0x%x)\n",
                   1,vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__metaWriteArb__io_in_1_valid,
                   1,(IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid),
                   3,(7U & (vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                            >> 5U)),4,(IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask),
                   24,(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                       >> 8U),64,vlSelf->io_imem_resp_bits_data);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___readArb_io_in_0_ready) 
                            & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___readArb_io_out_valid) 
                               & (~ (IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid)))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->Core__DOT__io_imem_cache__DOT__c_1);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___readArb_io_in_0_ready) 
                            & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___readArb_io_out_valid) 
                               & (~ (IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid)))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[Cache Read S1] {Req} setIdx %1# {Resp} v%1#(rrpv %x tag %x) d%1#(data0 %x data1 %x data2 %x data3 %x)\n",
                   3,(7U & (IData)((vlSelf->Core__DOT__frontend__DOT__ifu__DOT__pc 
                                    >> 5U))),1,((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__REG)
                                                 ? (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_valid)
                                                 : (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__r_0_valid)),
                   2,((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__REG)
                       ? (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_rrpv)
                       : (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__r_0_rrpv)),
                   24,((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__REG)
                        ? vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_tag
                        : vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__r_0_tag),
                   1,((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__REG)
                       ? (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_dirty)
                       : (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__r_0_dirty)),
                   64,((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__REG)
                        ? vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_0_data
                        : vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__r_0_data),
                   64,((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__REG)
                        ? vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_1_data
                        : vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__r_1_data),
                   64,((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__REG)
                        ? vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_2_data
                        : vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__r_2_data),
                   64,((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__REG)
                        ? vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_3_data
                        : vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__r_3_data));
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___T_24) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->Core__DOT__io_imem_cache__DOT__c_2);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___T_24) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[Cache Read S3(Refill)] {Req} setIdx %2# {Resp} (data0 %x data1 %x data2 %x data3 %x)\n",
                   5,((0x1cU & (vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                                >> 3U)) | ((8U == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state))
                                            ? (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value)
                                            : (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__writeBeatCnt_value))),
                   64,((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__REG_1)
                        ? vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_0_data
                        : vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__r_1_0_data),
                   64,((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__REG_1)
                        ? vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_1_data
                        : vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__r_1_1_data),
                   64,((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__REG_1)
                        ? vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_2_data
                        : vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__r_1_2_data),
                   64,((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__REG_1)
                        ? vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_3_data
                        : vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__r_1_3_data));
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->Core__DOT__frontend__DOT___idu_io_in_0_ready) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->Core__DOT__io_imem_cache__DOT__c_3);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->Core__DOT__frontend__DOT___idu_io_in_0_ready) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[icache.S1]: addr = 0x%x, len =   1, write = 0, strb = 0x00, data = 0x0000000000000000\n",
                   32,(IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT__pc));
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->Core__DOT__io_imem_cache__DOT__c_4);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[icache.S2]: addr = 0x%x, len = %3#, write = 0, strb = 0x00, data = 0x0000000000000000\n",
                   32,vlSelf->Core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr,
                   8,(IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_len));
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__valid_1) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->Core__DOT__io_imem_cache__DOT__c_5);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__valid_1) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[icache.S3]: addr = 0x%x, len = %3#, write = 0, strb = 0x00, data = 0x0000000000000000\n",
                   32,vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr,
                   8,(IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_len));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] Frontend_embedded: ",
                   64,vlSelf->Core__DOT__frontend__DOT__c);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"------------------------ Frontend ------------------------\n");
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] Frontend_embedded: ",
                   64,vlSelf->Core__DOT__frontend__DOT__c_1);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"flush = %b, {{{ [ifu]<%x--=%x0>[idu]<%x0== }}}\n",
                   4,(0xfU & (- (IData)((IData)(vlSelf->io_difftest_redirect_valid)))),
                   1,((~ (IData)(vlSelf->io_difftest_redirect_valid)) 
                      & (((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__hitReadBurst) 
                          & ((0U == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
                             & (IData)(vlSelf->Core__DOT___frontend_io_imem_resp_ready))) 
                         | (IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_out_valid))),
                   1,(IData)(vlSelf->Core__DOT__frontend__DOT___idu_io_in_0_ready),
                   1,vlSelf->Core__DOT__frontend__DOT__valid);
    }
    if (VL_UNLIKELY((1U & (((~ (IData)(vlSelf->io_difftest_redirect_valid)) 
                            & (((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__hitReadBurst) 
                                & ((0U == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
                                   & (IData)(vlSelf->Core__DOT___frontend_io_imem_resp_ready))) 
                               | (IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_out_valid))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] Frontend_embedded: ",
                   64,vlSelf->Core__DOT__frontend__DOT__c_2);
    }
    if (VL_UNLIKELY((1U & (((~ (IData)(vlSelf->io_difftest_redirect_valid)) 
                            & (((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__hitReadBurst) 
                                & ((0U == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
                                   & (IData)(vlSelf->Core__DOT___frontend_io_imem_resp_ready))) 
                               | (IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_out_valid))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"IFU: pc = 0x%x, instr = 0x%x\n",
                   64,(((QData)((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[2U]))),
                   64,((((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid) 
                         & (1U != (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_len)))
                         ? vlSelf->io_imem_resp_bits_data
                         : (((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__hitReadBurst) 
                             & (8U == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state)))
                             ? 0ULL : ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__hit)
                                        ? (((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_isForwardData) 
                                            & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_forwardData_waymask) 
                                               == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask)))
                                            ? vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_forwardData_data_data
                                            : (((1U 
                                                 & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                                 ? vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_0_data
                                                 : 0ULL) 
                                               | (((2U 
                                                    & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                                    ? vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_1_data
                                                    : 0ULL) 
                                                  | (((4U 
                                                       & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                                       ? vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_2_data
                                                       : 0ULL) 
                                                     | ((8U 
                                                         & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                                         ? vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_3_data
                                                         : 0ULL)))))
                                        : vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__inRdataRegDemand))) 
                       >> (0x38U & (vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[2U] 
                                    << 3U))));
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->Core__DOT__frontend__DOT__valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] Frontend_embedded: ",
                   64,vlSelf->Core__DOT__frontend__DOT__c_3);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->Core__DOT__frontend__DOT__valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"IDU1: pc = 0x%x, instr = 0x%x, pnpc = 0x%x\n",
                   64,vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_pc,
                   64,vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr,
                   64,vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_pnpc);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->Core__DOT__backend__DOT__valid_1) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] WBU: ",64,vlSelf->Core__DOT__backend__DOT__wbu__DOT__c);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->Core__DOT__backend__DOT__valid_1) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[COMMIT] pc = 0x%x inst %x wen %x wdst %x wdata %x mmio 0 intrNO 0000000000000000\n",
                   64,vlSelf->Core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_pc,
                   64,vlSelf->Core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_instr,
                   1,(IData)(vlSelf->Core__DOT__backend__DOT___wbu_io_wb_rfWen),
                   5,vlSelf->Core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_rfDest,
                   64,vlSelf->Core__DOT__backend__DOT___wbu_io_wb_rfData);
    }
    __Vdly__Core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus 
        = vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus;
    __Vdly__Core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode 
        = vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode;
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT____Vcellinp__btb__io_w_req_valid) 
                            | (IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT___csr_io_redirect_valid)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] EXU: ",64,vlSelf->Core__DOT__backend__DOT__exu__DOT__c);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT____Vcellinp__btb__io_w_req_valid) 
                            | (IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT___csr_io_redirect_valid)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[REDIRECT] flush: %1# csr (%b,%x) alu (%b,%x)\n",
                   1,vlSelf->io_difftest_redirect_valid,
                   1,(IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT___csr_io_redirect_valid),
                   64,((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__resetSatp)
                        ? (4ULL + vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc)
                        : ((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__raiseExceptionIntr)
                            ? vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__mtvec
                            : vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__mepc)),
                   1,(IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT____Vcellinp__btb__io_w_req_valid),
                   64,((IData)(vlSelf->Core__DOT___backend_io_bpuUpdate_isMissPredict)
                        ? vlSelf->Core__DOT___backend_io_bpuUpdate_actualTarget
                        : vlSelf->Core__DOT__backend__DOT__exu__DOT__alu__DOT____VdfgTmp_ha1970278__0));
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->Core__DOT__backend__DOT___exu_io_out_valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] EXU: ",64,vlSelf->Core__DOT__backend__DOT__exu__DOT__c_1);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->Core__DOT__backend__DOT___exu_io_out_valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[FIRE] FuType %x alu %x lsu %x mdu %x csr %x\n",
                   3,vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuType,
                   64,vlSelf->Core__DOT__backend__DOT___exu_io_out_bits_commits_0,
                   64,vlSelf->Core__DOT__backend__DOT___exu_io_out_bits_commits_1,
                   64,((8U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                        ? (((QData)((IData)((- (IData)(
                                                       (1U 
                                                        & (IData)(
                                                                  (vlSelf->Core__DOT__backend__DOT__exu__DOT__mdu__DOT__res 
                                                                   >> 0x1fU))))))) 
                            << 0x20U) | (QData)((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__mdu__DOT__res)))
                        : vlSelf->Core__DOT__backend__DOT__exu__DOT__mdu__DOT__res),
                   64,vlSelf->Core__DOT__backend__DOT___exu_io_out_bits_commits_3);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->Core__DOT__backend__DOT___exu_io_in_bits_T) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] ISU: ",64,vlSelf->Core__DOT__backend__DOT__isu__DOT__c);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->Core__DOT__backend__DOT___exu_io_in_bits_T) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[ISSUE] pc %x npc %x instr %x srcA %x srcB %x imm %x\n",
                   64,vlSelf->Core__DOT__dataBuffer_0_cf_pc,
                   64,vlSelf->Core__DOT__dataBuffer_0_cf_pnpc,
                   64,vlSelf->Core__DOT__dataBuffer_0_cf_instr,
                   64,(((IData)(vlSelf->Core__DOT__dataBuffer_0_ctrl_srcAType)
                         ? vlSelf->Core__DOT__dataBuffer_0_cf_pc
                         : 0ULL) | (((IData)(vlSelf->Core__DOT__backend__DOT__isu__DOT__srcAForwardNextCycle)
                                      ? vlSelf->Core__DOT__backend__DOT___exu_io_forward_wb_rfData
                                      : 0ULL) | (((
                                                   (~ (IData)(vlSelf->Core__DOT__backend__DOT__isu__DOT__srcAForwardNextCycle)) 
                                                   & (IData)(vlSelf->Core__DOT__backend__DOT__isu__DOT__srcAForward))
                                                   ? vlSelf->Core__DOT__backend__DOT___wbu_io_wb_rfData
                                                   : 0ULL) 
                                                 | (((IData)(vlSelf->Core__DOT__dataBuffer_0_ctrl_srcAType) 
                                                     | ((IData)(vlSelf->Core__DOT__backend__DOT__isu__DOT__srcAForwardNextCycle) 
                                                        | ((IData)(vlSelf->Core__DOT__backend__DOT__isu__DOT__srcAForward) 
                                                           | (0U 
                                                              == (IData)(vlSelf->Core__DOT__dataBuffer_0_ctrl_rfSrcA)))))
                                                     ? 0ULL
                                                     : 
                                                    vlSelf->Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
                                                    [vlSelf->Core__DOT__dataBuffer_0_ctrl_rfSrcA])))),
                   64,(((IData)(vlSelf->Core__DOT__dataBuffer_0_ctrl_srcBType)
                         ? vlSelf->Core__DOT__dataBuffer_0_data_imm
                         : 0ULL) | (((IData)(vlSelf->Core__DOT__backend__DOT__isu__DOT__srcBForwardNextCycle)
                                      ? vlSelf->Core__DOT__backend__DOT___exu_io_forward_wb_rfData
                                      : 0ULL) | (((
                                                   (~ (IData)(vlSelf->Core__DOT__backend__DOT__isu__DOT__srcBForwardNextCycle)) 
                                                   & (IData)(vlSelf->Core__DOT__backend__DOT__isu__DOT__srcBForward))
                                                   ? vlSelf->Core__DOT__backend__DOT___wbu_io_wb_rfData
                                                   : 0ULL) 
                                                 | (((IData)(vlSelf->Core__DOT__dataBuffer_0_ctrl_srcBType) 
                                                     | ((IData)(vlSelf->Core__DOT__backend__DOT__isu__DOT__srcBForwardNextCycle) 
                                                        | ((IData)(vlSelf->Core__DOT__backend__DOT__isu__DOT__srcBForward) 
                                                           | (0U 
                                                              == (IData)(vlSelf->Core__DOT__dataBuffer_0_ctrl_rfSrcB)))))
                                                     ? 0ULL
                                                     : 
                                                    vlSelf->Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
                                                    [vlSelf->Core__DOT__dataBuffer_0_ctrl_rfSrcB])))),
                   64,vlSelf->Core__DOT__dataBuffer_0_data_imm);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] Backend_inorder: ",
                   64,vlSelf->Core__DOT__backend__DOT__c);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"------------------------ Backend ------------------------\n");
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] Backend_inorder: ",
                   64,vlSelf->Core__DOT__backend__DOT__c_1);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"flush = %b, {{{ ==%x0>[isu]<%x---%x>[exu]<%x---1>[wbu] }}}\n",
                   2,(3U & ((- (IData)((IData)(vlSelf->io_difftest_redirect_valid))) 
                            >> 2U)),1,(1U & ((~ (IData)(vlSelf->Core__DOT___backend_io_in_0_valid_T)) 
                                             | (IData)(vlSelf->Core__DOT__backend__DOT___exu_io_in_bits_T))),
                   1,((IData)(vlSelf->Core__DOT___backend_io_in_0_valid_T) 
                      & (((~ (vlSelf->Core__DOT__backend__DOT__isu__DOT__busy 
                              >> (IData)(vlSelf->Core__DOT__dataBuffer_0_ctrl_rfSrcA))) 
                          | ((IData)(vlSelf->Core__DOT__backend__DOT__isu__DOT__srcAForwardNextCycle) 
                             | (IData)(vlSelf->Core__DOT__backend__DOT__isu__DOT__srcAForward))) 
                         & ((~ (vlSelf->Core__DOT__backend__DOT__isu__DOT__busy 
                                >> (IData)(vlSelf->Core__DOT__dataBuffer_0_ctrl_rfSrcB))) 
                            | ((IData)(vlSelf->Core__DOT__backend__DOT__isu__DOT__srcBForwardNextCycle) 
                               | (IData)(vlSelf->Core__DOT__backend__DOT__isu__DOT__srcBForward))))),
                   1,(1U & ((~ (IData)(vlSelf->Core__DOT__backend__DOT__valid)) 
                            | (IData)(vlSelf->Core__DOT__backend__DOT___exu_io_out_valid))),
                   1,(IData)(vlSelf->Core__DOT__backend__DOT___exu_io_out_valid));
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->Core__DOT___backend_io_in_0_valid_T) 
                            & (((~ (vlSelf->Core__DOT__backend__DOT__isu__DOT__busy 
                                    >> (IData)(vlSelf->Core__DOT__dataBuffer_0_ctrl_rfSrcA))) 
                                | ((IData)(vlSelf->Core__DOT__backend__DOT__isu__DOT__srcAForwardNextCycle) 
                                   | (IData)(vlSelf->Core__DOT__backend__DOT__isu__DOT__srcAForward))) 
                               & ((~ (vlSelf->Core__DOT__backend__DOT__isu__DOT__busy 
                                      >> (IData)(vlSelf->Core__DOT__dataBuffer_0_ctrl_rfSrcB))) 
                                  | ((IData)(vlSelf->Core__DOT__backend__DOT__isu__DOT__srcBForwardNextCycle) 
                                     | (IData)(vlSelf->Core__DOT__backend__DOT__isu__DOT__srcBForward))))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] Backend_inorder: ",
                   64,vlSelf->Core__DOT__backend__DOT__c_2);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->Core__DOT___backend_io_in_0_valid_T) 
                            & (((~ (vlSelf->Core__DOT__backend__DOT__isu__DOT__busy 
                                    >> (IData)(vlSelf->Core__DOT__dataBuffer_0_ctrl_rfSrcA))) 
                                | ((IData)(vlSelf->Core__DOT__backend__DOT__isu__DOT__srcAForwardNextCycle) 
                                   | (IData)(vlSelf->Core__DOT__backend__DOT__isu__DOT__srcAForward))) 
                               & ((~ (vlSelf->Core__DOT__backend__DOT__isu__DOT__busy 
                                      >> (IData)(vlSelf->Core__DOT__dataBuffer_0_ctrl_rfSrcB))) 
                                  | ((IData)(vlSelf->Core__DOT__backend__DOT__isu__DOT__srcBForwardNextCycle) 
                                     | (IData)(vlSelf->Core__DOT__backend__DOT__isu__DOT__srcBForward))))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"ISU: pc = 0x%x instr = 0x%x pnpc = 0x%x\n",
                   64,vlSelf->Core__DOT__dataBuffer_0_cf_pc,
                   64,vlSelf->Core__DOT__dataBuffer_0_cf_instr,
                   64,vlSelf->Core__DOT__dataBuffer_0_cf_pnpc);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->Core__DOT__backend__DOT__valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] Backend_inorder: ",
                   64,vlSelf->Core__DOT__backend__DOT__c_3);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->Core__DOT__backend__DOT__valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"EXU: pc = 0x%x instr = 0x%x pnpc = 0x%x\n",
                   64,vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc,
                   64,vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_cf_instr,
                   64,vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_cf_pnpc);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->Core__DOT__backend__DOT__valid_1) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] Backend_inorder: ",
                   64,vlSelf->Core__DOT__backend__DOT__c_4);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->Core__DOT__backend__DOT__valid_1) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"WBU: pc = 0x%x instr = 0x%x pnpc = 0x%x\n",
                   64,vlSelf->Core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_pc,
                   64,vlSelf->Core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_instr,
                   64,vlSelf->Core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_pnpc);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_valid) 
                            | (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_valid)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->Core__DOT__io_dmem_cache__DOT__c);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_valid) 
                            | (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_valid)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[Cache Write meta%1# data%1#] setIdx %1# way %b v1(rrpv %x tag %x) d%1#(data 0x%x)\n",
                   1,vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_valid,
                   1,(IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_valid),
                   3,(7U & (vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                            >> 5U)),4,(IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask),
                   2,(2U & ((~ (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__metaHitWriteBus_x5)) 
                            << 1U)),24,vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_tag,
                   1,(IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_dirty),
                   64,vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_bits_data_data);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___metaArray_io_r_0_req_ready) 
                            & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s1_io_metaReadBus_req_valid) 
                               & (~ (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_valid)))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->Core__DOT__io_dmem_cache__DOT__c_1);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___metaArray_io_r_0_req_ready) 
                            & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s1_io_metaReadBus_req_valid) 
                               & (~ (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_valid)))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[Cache Read S1] {Req} setIdx %1# {Resp} v%1#(rrpv %x tag %x) d%1#(data0 %x data1 %x data2 %x data3 %x)\n",
                   3,(7U & (IData)((vlSelf->Core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA 
                                    >> 5U))),1,((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG)
                                                 ? (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_valid)
                                                 : (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_valid)),
                   2,((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG)
                       ? (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_rrpv)
                       : (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_rrpv)),
                   24,((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG)
                        ? vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_tag
                        : vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_tag),
                   1,((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG)
                       ? (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_dirty)
                       : (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_dirty)),
                   64,((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__REG)
                        ? vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_0_data
                        : vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_0_data),
                   64,((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__REG)
                        ? vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_1_data
                        : vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_1_data),
                   64,((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__REG)
                        ? vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_2_data
                        : vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_2_data),
                   64,((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__REG)
                        ? vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_3_data
                        : vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_3_data));
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___T_22) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->Core__DOT__io_dmem_cache__DOT__c_2);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___T_22) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[Cache Read S3(Refill)] {Req} setIdx %2# {Resp} (data0 %x data1 %x data2 %x data3 %x)\n",
                   5,((0x1cU & (vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                                >> 3U)) | ((8U == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state))
                                            ? (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value)
                                            : (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value))),
                   64,((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__REG_1)
                        ? vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_0_data
                        : vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_1_0_data),
                   64,((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__REG_1)
                        ? vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_1_data
                        : vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_1_1_data),
                   64,((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__REG_1)
                        ? vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_2_data
                        : vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_1_2_data),
                   64,((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__REG_1)
                        ? vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_3_data
                        : vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_1_3_data));
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->Core__DOT___backend_io_dmem_req_valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->Core__DOT__io_dmem_cache__DOT__c_3);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->Core__DOT___backend_io_dmem_req_valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[dcache.S1]: addr = 0x%x, len =   1, write = %1#, strb = 0x%x, data = 0x%x\n",
                   32,(IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA),
                   1,vlSelf->Core__DOT__io_dmem_cache__DOT___s1_io_out_bits_req_write,
                   8,(0xffU & (((0xfU & ((3U & ((1U 
                                                 & (~ (IData)(
                                                              (0U 
                                                               != 
                                                               (3U 
                                                                & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))))) 
                                                | (- (IData)(
                                                             (1U 
                                                              == 
                                                              (3U 
                                                               & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))))))) 
                                         | (- (IData)(
                                                      (2U 
                                                       == 
                                                       (3U 
                                                        & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))))))) 
                                | (- (IData)((3U == 
                                              (3U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))))) 
                               << (7U & (IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA)))),
                   64,(((0U != (3U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                         ? 0ULL : (((QData)((IData)(
                                                    (0xffU 
                                                     & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))) 
                                    << 0x38U) | (((QData)((IData)(
                                                                  (0xffU 
                                                                   & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))) 
                                                  << 0x30U) 
                                                 | (((QData)((IData)(
                                                                     (0xffU 
                                                                      & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))) 
                                                     << 0x28U) 
                                                    | (((QData)((IData)(
                                                                        (0xffU 
                                                                         & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))) 
                                                        << 0x20U) 
                                                       | (((QData)((IData)(
                                                                           (0xffU 
                                                                            & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))) 
                                                           << 0x18U) 
                                                          | (((QData)((IData)(
                                                                              (0xffU 
                                                                               & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))) 
                                                              << 0x10U) 
                                                             | (((QData)((IData)(
                                                                                (0xffU 
                                                                                & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))) 
                                                                 << 8U) 
                                                                | (QData)((IData)(
                                                                                (0xffU 
                                                                                & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))))))))))) 
                       | (((1U == (3U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                            ? (((QData)((IData)((0xffffU 
                                                 & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))) 
                                << 0x30U) | (((QData)((IData)(
                                                              (0xffffU 
                                                               & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))) 
                                              << 0x20U) 
                                             | (((QData)((IData)(
                                                                 (0xffffU 
                                                                  & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))) 
                                                 << 0x10U) 
                                                | (QData)((IData)(
                                                                  (0xffffU 
                                                                   & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))))))
                            : 0ULL) | (((2U == (3U 
                                                & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                                         ? (((QData)((IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)) 
                                             << 0x20U) 
                                            | (QData)((IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))
                                         : 0ULL) | 
                                       ((3U == (3U 
                                                & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                                         ? vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB
                                         : 0ULL)))));
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->Core__DOT__io_dmem_cache__DOT__c_4);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[dcache.S2]: addr = 0x%x, len = %3#, write = %1#, strb = 0x%x, data = 0x%x\n",
                   32,vlSelf->Core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr,
                   8,(IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_len),
                   1,vlSelf->Core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_write,
                   8,(IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_strb),
                   64,vlSelf->Core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_data);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__valid_1) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->Core__DOT__io_dmem_cache__DOT__c_5);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__valid_1) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[dcache.S3]: addr = 0x%x, len = %3#, write = %1#, strb = 0x%x, data = 0x%x\n",
                   32,vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr,
                   8,(IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_len),
                   1,vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write,
                   8,(IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_strb),
                   64,vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_data);
    }
    __Vdly__Core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_last 
        = ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_in_bits_T) 
           | (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_last));
    __Vdly__Core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_last 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_in_bits_T) 
           | (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_last));
    vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__flush 
        = ((~ (IData)(vlSelf->reset)) & ((IData)(vlSelf->io_difftest_redirect_valid) 
                                         | ((~ (IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT___T_1)) 
                                            & (IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__flush))));
    vlSelf->Core__DOT__ringBufferTail = (1U & ((~ (IData)(vlSelf->reset)) 
                                               & ((~ (IData)(vlSelf->io_difftest_redirect_valid)) 
                                                  & ((IData)(vlSelf->Core__DOT___dequeueSize_T)
                                                      ? 
                                                     ((IData)(vlSelf->Core__DOT__ringBufferTail) 
                                                      + (IData)(vlSelf->Core__DOT___dequeueSize_T))
                                                      : (IData)(vlSelf->Core__DOT__ringBufferTail)))));
    vlSelf->Core__DOT__ringBufferHead = (1U & ((~ (IData)(vlSelf->reset)) 
                                               & ((~ (IData)(vlSelf->io_difftest_redirect_valid)) 
                                                  & ((IData)(vlSelf->Core__DOT__wen)
                                                      ? 
                                                     ((IData)(vlSelf->Core__DOT__ringBufferHead) 
                                                      + (IData)(vlSelf->Core__DOT__frontend__DOT__valid))
                                                      : (IData)(vlSelf->Core__DOT__ringBufferHead)))));
    __Vdly__Core__DOT__io_imem_cache__DOT__s2__DOT__isForwardDataReg 
        = ((~ (IData)(vlSelf->reset)) & ((~ ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT___T_71) 
                                             | (~ (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__valid)))) 
                                         & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__isForwardData) 
                                            | (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__isForwardDataReg))));
    __Vdly__Core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardDataReg 
        = ((~ (IData)(vlSelf->reset)) & ((~ ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___T_71) 
                                             | (~ (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__valid)))) 
                                         & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardData) 
                                            | (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardDataReg))));
    __Vdly__Core__DOT__frontend__DOT__valid = ((~ (IData)(vlSelf->reset)) 
                                               & ((~ (IData)(vlSelf->io_difftest_redirect_valid)) 
                                                  & ((IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT___T_7) 
                                                     | ((~ 
                                                         ((IData)(vlSelf->Core__DOT___frontend_io_out_0_ready_T_1) 
                                                          & (IData)(vlSelf->Core__DOT__frontend__DOT___idu_io_out_0_valid))) 
                                                        & (IData)(vlSelf->Core__DOT__frontend__DOT__valid)))));
    vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_data_valid 
        = ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMeta) 
           | (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_data_valid));
    vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_data_valid 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMeta) 
           | (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_data_valid));
    vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__afterFirstRead 
        = ((~ (IData)(vlSelf->reset)) & ((0U != (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
                                         & (((((((5U 
                                                  != (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
                                                 & (6U 
                                                    != (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state))) 
                                                & (8U 
                                                   != (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state))) 
                                               & (~ (IData)(vlSelf->io_dmem_req_valid))) 
                                              & (2U 
                                                 == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state))) 
                                             & (IData)(vlSelf->io_dmem_resp_valid)) 
                                            | (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__afterFirstRead))));
    if (((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T_6) 
         & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__combWaymask) 
            >> 3U))) {
        __Vdlyvval__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 
            = ((1U & ((~ ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_flushWaymask) 
                          >> 3U)) | ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T) 
                                     | ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask) 
                                        >> 3U)))) ? vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wdataword
                : (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_crtMaxRRPV));
        __Vdlyvset__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 
            = vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__setIdx;
    }
    if (((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T_6) 
         & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__combWaymask) 
            >> 2U))) {
        __Vdlyvval__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 
            = ((1U & ((~ ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_flushWaymask) 
                          >> 2U)) | ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T) 
                                     | ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask) 
                                        >> 2U)))) ? vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wdataword
                : (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_crtMaxRRPV));
        __Vdlyvset__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 
            = vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__setIdx;
    }
    if (((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T_6) 
         & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__combWaymask) 
            >> 1U))) {
        __Vdlyvval__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 
            = ((1U & ((~ ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_flushWaymask) 
                          >> 1U)) | ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T) 
                                     | ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask) 
                                        >> 1U)))) ? vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wdataword
                : (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_crtMaxRRPV));
        __Vdlyvset__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 
            = vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__setIdx;
    }
    if (((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T_6) 
         & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__combWaymask))) {
        __Vdlyvval__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 
            = ((1U & ((~ (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_flushWaymask)) 
                      | ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T) 
                         | (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))))
                ? vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wdataword
                : (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_crtMaxRRPV));
        __Vdlyvset__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 
            = vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__setIdx;
    }
    vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMetaReg 
        = ((~ (IData)(vlSelf->reset)) & ((~ (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT___T_2)) 
                                         & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMeta) 
                                            | (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMetaReg))));
    vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMetaReg 
        = ((~ (IData)(vlSelf->reset)) & ((~ (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___T_2)) 
                                         & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMeta) 
                                            | (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMetaReg))));
    if (((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid) 
         & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask) 
            >> 3U))) {
        __Vdlyvval__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 
            = vlSelf->io_imem_resp_bits_data;
        __Vdlyvset__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 
            = vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_bits_setIdx;
    }
    if (((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid) 
         & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask) 
            >> 2U))) {
        __Vdlyvval__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 
            = vlSelf->io_imem_resp_bits_data;
        __Vdlyvset__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 
            = vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_bits_setIdx;
    }
    if (((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid) 
         & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask) 
            >> 1U))) {
        __Vdlyvval__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 
            = vlSelf->io_imem_resp_bits_data;
        __Vdlyvset__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 
            = vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_bits_setIdx;
    }
    if (((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid) 
         & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))) {
        __Vdlyvval__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 
            = vlSelf->io_imem_resp_bits_data;
        __Vdlyvset__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 
            = vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_bits_setIdx;
    }
    vlSelf->Core__DOT__io_imem_cache__DOT__valid_1 
        = ((~ (IData)(vlSelf->reset)) & ((~ (IData)(vlSelf->io_difftest_redirect_valid)) 
                                         & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_in_bits_T) 
                                            | ((~ ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__hit)
                                                    ? (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT___io_isFinish_T_3)
                                                    : 
                                                   ((7U 
                                                     == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
                                                    & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT___io_isFinish_T_3) 
                                                       | (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__alreadyOutFire))))) 
                                               & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__valid_1)))));
    vlSelf->Core__DOT__backend__DOT__valid = ((~ (IData)(vlSelf->reset)) 
                                              & ((~ (IData)(vlSelf->io_difftest_redirect_valid)) 
                                                 & ((IData)(vlSelf->Core__DOT__backend__DOT___exu_io_in_bits_T) 
                                                    | ((~ (IData)(vlSelf->Core__DOT__backend__DOT___exu_io_out_valid)) 
                                                       & (IData)(vlSelf->Core__DOT__backend__DOT__valid)))));
    vlSelf->Core__DOT__io_dmem_cache__DOT__valid = 
        ((~ (IData)(vlSelf->reset)) & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_in_bits_T) 
                                       | ((~ ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_in_ready) 
                                              & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_valid))) 
                                          & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__valid))));
    vlSelf->Core__DOT__io_imem_cache__DOT__valid = 
        ((~ (IData)(vlSelf->reset)) & ((~ (IData)(vlSelf->io_difftest_redirect_valid)) 
                                       & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_in_bits_T) 
                                          | ((~ ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_in_ready) 
                                                 & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_valid))) 
                                             & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__valid)))));
    if (((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_valid) 
         & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask) 
            >> 3U))) {
        __Vdlyvval__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 
            = vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_bits_data_data;
        __Vdlyvset__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 
            = vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_bits_setIdx;
    }
    if (((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_valid) 
         & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask) 
            >> 2U))) {
        __Vdlyvval__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 
            = vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_bits_data_data;
        __Vdlyvset__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 
            = vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_bits_setIdx;
    }
    if (((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_valid) 
         & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask) 
            >> 1U))) {
        __Vdlyvval__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 
            = vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_bits_data_data;
        __Vdlyvset__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 
            = vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_bits_setIdx;
    }
    if (((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_valid) 
         & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask))) {
        __Vdlyvval__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 
            = vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_bits_data_data;
        __Vdlyvset__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 
            = vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_bits_setIdx;
    }
    if (((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T_6) 
         & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__combWaymask) 
            >> 3U))) {
        __Vdlyvval__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 
            = ((1U & ((~ ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_flushWaymask) 
                          >> 3U)) | ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T) 
                                     | ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask) 
                                        >> 3U)))) ? vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wdataword
                : (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_crtMaxRRPV));
        __Vdlyvset__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 
            = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__setIdx;
    }
    if (((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T_6) 
         & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__combWaymask) 
            >> 2U))) {
        __Vdlyvval__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 
            = ((1U & ((~ ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_flushWaymask) 
                          >> 2U)) | ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T) 
                                     | ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask) 
                                        >> 2U)))) ? vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wdataword
                : (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_crtMaxRRPV));
        __Vdlyvset__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 
            = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__setIdx;
    }
    if (((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T_6) 
         & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__combWaymask) 
            >> 1U))) {
        __Vdlyvval__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 
            = ((1U & ((~ ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_flushWaymask) 
                          >> 1U)) | ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T) 
                                     | ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask) 
                                        >> 1U)))) ? vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wdataword
                : (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_crtMaxRRPV));
        __Vdlyvset__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 
            = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__setIdx;
    }
    if (((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T_6) 
         & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__combWaymask))) {
        __Vdlyvval__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 
            = ((1U & ((~ (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_flushWaymask)) 
                      | ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T) 
                         | (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask))))
                ? vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wdataword
                : (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_crtMaxRRPV));
        __Vdlyvset__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 
            = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__setIdx;
    }
    vlSelf->Core__DOT__io_dmem_cache__DOT__valid_1 
        = ((~ (IData)(vlSelf->reset)) & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_in_bits_T) 
                                         | ((~ (((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__hit) 
                                                 | (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write))
                                                 ? (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_out_valid)
                                                 : 
                                                ((7U 
                                                  == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
                                                 & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_out_valid) 
                                                    | (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__alreadyOutFire))))) 
                                            & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__valid_1))));
    if (vlSelf->Core__DOT__backend__DOT___wbu_io_wb_rfWen) {
        __Vdlyvval__Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory__v0 
            = vlSelf->Core__DOT__backend__DOT___wbu_io_wb_rfData;
        __Vdlyvset__Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory__v0 
            = vlSelf->Core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_rfDest;
    }
    if (((IData)(vlSelf->Core__DOT___backend_io_bpuUpdate_valid) 
         & (0x5cU == (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))) {
        __Vdlyvval__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ras_ext__DOT__Memory__v0 
            = (4ULL + vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc);
        __Vdlyvset__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ras_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ras_ext__DOT__Memory__v0 
            = (0xfU & ((IData)(1U) + (IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__sp_value)));
    }
    if (vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__wen) {
        if (vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___T) {
            __Vdlyvval__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0[0U] = 0U;
            __Vdlyvval__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0[1U] = 0U;
            __Vdlyvval__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0[2U] = 0U;
            __Vdlyvval__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0[3U] = 0U;
            __Vdlyvdim0__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0 
                = (0x1ffU & (IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___resetSet));
        } else {
            __Vdlyvval__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0[0U] 
                = (IData)(vlSelf->Core__DOT___backend_io_bpuUpdate_actualTarget);
            __Vdlyvval__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0[1U] 
                = (IData)((vlSelf->Core__DOT___backend_io_bpuUpdate_actualTarget 
                           >> 0x20U));
            __Vdlyvval__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0[2U] 
                = (((IData)((vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                             >> 0xbU)) << 2U) | (3U 
                                                 & ((- (IData)(
                                                               (0x5eU 
                                                                == (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))) 
                                                    | (((0x5aU 
                                                         == (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)) 
                                                        << 1U) 
                                                       | ((0x5cU 
                                                           == (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)) 
                                                          | (0x58U 
                                                             == (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))))));
            __Vdlyvval__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0[3U] 
                = (((IData)((vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                             >> 0xbU)) >> 0x1eU) | 
                   ((IData)(((vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                              >> 0xbU) >> 0x20U)) << 2U));
            __Vdlyvdim0__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0 
                = (0x1ffU & (IData)((vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                                     >> 2U)));
        }
        __Vdlyvset__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0 = 1U;
    }
    if (((IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__reqLatch_valid) 
         & ((~ ((IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__reqLatch_fuCtrl) 
                >> 3U)) & (((IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__reqLatch_actualTaken) 
                            & (3U != (IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cnt))) 
                           | ((~ (IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__reqLatch_actualTaken)) 
                              & (0U != (IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cnt))))))) {
        __Vdlyvval__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__pht_ext__DOT__Memory__v0 
            = (3U & ((IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__reqLatch_actualTaken)
                      ? ((IData)(1U) + (IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cnt))
                      : ((IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cnt) 
                         - (IData)(1U))));
        __Vdlyvset__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__pht_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__pht_ext__DOT__Memory__v0 
            = (0x1ffU & (IData)((vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__reqLatch_pc 
                                 >> 2U)));
    }
    vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT___GEN 
        = vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__realRen;
    vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT___GEN 
        = vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__realRen;
    vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT___GEN 
        = vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__realRen;
    vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT___GEN 
        = vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__realRen;
    vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT___GEN 
        = vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__realRen;
    vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT___GEN 
        = vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__realRen;
    vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT___GEN 
        = vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__realRen;
    vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT___GEN 
        = vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__realRen;
    vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT___GEN_0 
        = vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT___readArb_io_out_bits_setIdx;
    vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT___GEN_0 
        = vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT___readArb_io_out_bits_setIdx;
    vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT___GEN_0 
        = vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT___readArb_io_out_bits_setIdx;
    vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT___GEN_0 
        = vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT___readArb_io_out_bits_setIdx;
    vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT___GEN_0 
        = vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT___readArb_io_out_bits_setIdx;
    vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT___GEN_0 
        = vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT___readArb_io_out_bits_setIdx;
    vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT___GEN_0 
        = vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT___readArb_io_out_bits_setIdx;
    vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT___GEN_0 
        = vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT___readArb_io_out_bits_setIdx;
    vlSelf->Core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__rdataLatch 
        = vlSelf->Core__DOT___io_dmem_cache_io_in_resp_bits_data;
    if (vlSelf->Core__DOT__frontend__DOT__ifu__DOT___T_1) {
        vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__rasTarget 
            = vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ras_ext__DOT__Memory
            [vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__sp_value];
        vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__pcLatch 
            = vlSelf->Core__DOT__frontend__DOT__ifu__DOT__npc;
        vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__phtTaken 
            = (1U & (vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__pht_ext__DOT__Memory
                     [(0x1ffU & (IData)((vlSelf->Core__DOT__frontend__DOT__ifu__DOT__npc 
                                         >> 2U)))] 
                     >> 1U));
    }
    vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT___GEN 
        = vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__realRen;
    if (vlSelf->Core__DOT__backend__DOT___exu_io_out_valid) {
        vlSelf->Core__DOT__backend__DOT__wbu_io_in_bits_r_commits_0 
            = vlSelf->Core__DOT__backend__DOT___exu_io_out_bits_commits_0;
        vlSelf->Core__DOT__backend__DOT__wbu_io_in_bits_r_commits_1 
            = vlSelf->Core__DOT__backend__DOT___exu_io_out_bits_commits_1;
        vlSelf->Core__DOT__backend__DOT__wbu_io_in_bits_r_commits_3 
            = vlSelf->Core__DOT__backend__DOT___exu_io_out_bits_commits_3;
        if (vlSelf->Core__DOT__backend__DOT__exu__DOT___csr_io_redirect_valid) {
            vlSelf->Core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_redirect_valid 
                = vlSelf->Core__DOT__backend__DOT__exu__DOT___csr_io_redirect_valid;
            vlSelf->Core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_redirect_target 
                = ((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__resetSatp)
                    ? (4ULL + vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc)
                    : ((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__raiseExceptionIntr)
                        ? vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__mtvec
                        : vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__mepc));
        } else {
            vlSelf->Core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_redirect_valid 
                = vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT____Vcellinp__btb__io_w_req_valid;
            vlSelf->Core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_redirect_target 
                = ((IData)(vlSelf->Core__DOT___backend_io_bpuUpdate_isMissPredict)
                    ? vlSelf->Core__DOT___backend_io_bpuUpdate_actualTarget
                    : vlSelf->Core__DOT__backend__DOT__exu__DOT__alu__DOT____VdfgTmp_ha1970278__0);
        }
        vlSelf->Core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_rfWen 
            = ((~ (((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT___csr_io_wenFix) 
                    & (IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT___fuValids_3_T_3)) 
                   | ((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT___fuValids_1_T_3) 
                      & (IData)(vlSelf->__VdfgTmp_h46fed2f4__0)))) 
               & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_rfWen));
        vlSelf->Core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_fuType 
            = vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuType;
        vlSelf->Core__DOT__backend__DOT__wbu_io_in_bits_r_commits_2 
            = ((8U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                ? (((QData)((IData)((- (IData)((1U 
                                                & (IData)(
                                                          (vlSelf->Core__DOT__backend__DOT__exu__DOT__mdu__DOT__res 
                                                           >> 0x1fU))))))) 
                    << 0x20U) | (QData)((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__mdu__DOT__res)))
                : vlSelf->Core__DOT__backend__DOT__exu__DOT__mdu__DOT__res);
        vlSelf->Core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_pnpc 
            = vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_cf_pnpc;
        vlSelf->Core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_pc 
            = vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc;
        vlSelf->Core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_instr 
            = vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_cf_instr;
    }
    if (vlSelf->reset) {
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__c = 0ULL;
        vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__c = 0ULL;
        vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__c_1 = 0ULL;
        vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__c_2 = 0ULL;
        vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__c_3 = 0ULL;
        vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__c_4 = 0ULL;
        vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__c_5 = 0ULL;
        vlSelf->Core__DOT__io_imem_cache__DOT__s1__DOT__c = 0ULL;
        vlSelf->Core__DOT__io_imem_cache__DOT__c_5 = 0ULL;
        vlSelf->Core__DOT__io_imem_cache__DOT__c_3 = 0ULL;
        vlSelf->Core__DOT__io_imem_cache__DOT__c_1 = 0ULL;
        vlSelf->Core__DOT__io_imem_cache__DOT__c_2 = 0ULL;
        vlSelf->Core__DOT__io_imem_cache__DOT__c = 0ULL;
        vlSelf->Core__DOT__io_imem_cache__DOT__c_4 = 0ULL;
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__c = 0ULL;
        vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__c = 0ULL;
        vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__c_1 = 0ULL;
        vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__c_2 = 0ULL;
        vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__c_3 = 0ULL;
        vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__c_4 = 0ULL;
        vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__c_5 = 0ULL;
        vlSelf->Core__DOT__io_dmem_cache__DOT__s1__DOT__c = 0ULL;
        vlSelf->Core__DOT__io_dmem_cache__DOT__c_5 = 0ULL;
        vlSelf->Core__DOT__io_dmem_cache__DOT__c_3 = 0ULL;
        vlSelf->Core__DOT__io_dmem_cache__DOT__c_1 = 0ULL;
        vlSelf->Core__DOT__io_dmem_cache__DOT__c_2 = 0ULL;
        vlSelf->Core__DOT__io_dmem_cache__DOT__c = 0ULL;
        vlSelf->Core__DOT__io_dmem_cache__DOT__c_4 = 0ULL;
        vlSelf->Core__DOT__backend__DOT__wbu__DOT__c = 0ULL;
        vlSelf->Core__DOT__backend__DOT__exu__DOT__c_1 = 0ULL;
        vlSelf->Core__DOT__backend__DOT__exu__DOT__c = 0ULL;
        vlSelf->Core__DOT__backend__DOT__isu__DOT__c = 0ULL;
        vlSelf->Core__DOT__backend__DOT__c_3 = 0ULL;
        vlSelf->Core__DOT__backend__DOT__c_2 = 0ULL;
        vlSelf->Core__DOT__backend__DOT__c = 0ULL;
        vlSelf->Core__DOT__backend__DOT__c_4 = 0ULL;
        vlSelf->Core__DOT__backend__DOT__c_1 = 0ULL;
        vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__c = 0ULL;
        vlSelf->Core__DOT__frontend__DOT__ifu__DOT__c_2 = 0ULL;
        vlSelf->Core__DOT__frontend__DOT__ifu__DOT__c_1 = 0ULL;
        vlSelf->Core__DOT__frontend__DOT__ifu__DOT__c = 0ULL;
        vlSelf->Core__DOT__frontend__DOT__c_3 = 0ULL;
        vlSelf->Core__DOT__frontend__DOT__c_2 = 0ULL;
        vlSelf->Core__DOT__frontend__DOT__c_1 = 0ULL;
        vlSelf->Core__DOT__frontend__DOT__c = 0ULL;
        vlSelf->Core__DOT__c_2 = 0ULL;
        vlSelf->Core__DOT__c = 0ULL;
        vlSelf->Core__DOT__c_1 = 0ULL;
        __Vdly__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___T = 1U;
        __Vdly__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___resetSet = 0U;
        __Vdly__Core__DOT__mmioXbar__DOT__state = 0U;
        __Vdly__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T = 1U;
        __Vdly__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet = 0U;
        __Vdly__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T = 1U;
        __Vdly__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet = 0U;
        __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__state = 0U;
        __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value = 0U;
        __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__alreadyOutFire = 0U;
        __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__releaseLast_c_value = 0U;
        __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__state = 0U;
        __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__needFlush = 0U;
        __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__writeBeatCnt_value = 0U;
        __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__alreadyOutFire = 0U;
        __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__releaseLast_c_value = 0U;
        __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__writeL2BeatCnt_value = 0U;
        __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value = 0U;
        __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value = 0U;
        __Vdly__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__sp_value = 0U;
        __Vdly__Core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus = 0xa00001800ULL;
        __Vdly__Core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode = 3U;
        vlSelf->Core__DOT__backend__DOT__isu__DOT__busy = 0U;
    } else {
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__c 
            = (1ULL + vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__c);
        vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__c 
            = (1ULL + vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__c);
        vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__c_1 
            = (1ULL + vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__c_1);
        vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__c_2 
            = (1ULL + vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__c_2);
        vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__c_3 
            = (1ULL + vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__c_3);
        vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__c_4 
            = (1ULL + vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__c_4);
        vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__c_5 
            = (1ULL + vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__c_5);
        vlSelf->Core__DOT__io_imem_cache__DOT__s1__DOT__c 
            = (1ULL + vlSelf->Core__DOT__io_imem_cache__DOT__s1__DOT__c);
        vlSelf->Core__DOT__io_imem_cache__DOT__c_5 
            = (1ULL + vlSelf->Core__DOT__io_imem_cache__DOT__c_5);
        vlSelf->Core__DOT__io_imem_cache__DOT__c_3 
            = (1ULL + vlSelf->Core__DOT__io_imem_cache__DOT__c_3);
        vlSelf->Core__DOT__io_imem_cache__DOT__c_1 
            = (1ULL + vlSelf->Core__DOT__io_imem_cache__DOT__c_1);
        vlSelf->Core__DOT__io_imem_cache__DOT__c_2 
            = (1ULL + vlSelf->Core__DOT__io_imem_cache__DOT__c_2);
        vlSelf->Core__DOT__io_imem_cache__DOT__c = 
            (1ULL + vlSelf->Core__DOT__io_imem_cache__DOT__c);
        vlSelf->Core__DOT__io_imem_cache__DOT__c_4 
            = (1ULL + vlSelf->Core__DOT__io_imem_cache__DOT__c_4);
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__c 
            = (1ULL + vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__c);
        vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__c 
            = (1ULL + vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__c);
        vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__c_1 
            = (1ULL + vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__c_1);
        vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__c_2 
            = (1ULL + vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__c_2);
        vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__c_3 
            = (1ULL + vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__c_3);
        vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__c_4 
            = (1ULL + vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__c_4);
        vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__c_5 
            = (1ULL + vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__c_5);
        vlSelf->Core__DOT__io_dmem_cache__DOT__s1__DOT__c 
            = (1ULL + vlSelf->Core__DOT__io_dmem_cache__DOT__s1__DOT__c);
        vlSelf->Core__DOT__io_dmem_cache__DOT__c_5 
            = (1ULL + vlSelf->Core__DOT__io_dmem_cache__DOT__c_5);
        vlSelf->Core__DOT__io_dmem_cache__DOT__c_3 
            = (1ULL + vlSelf->Core__DOT__io_dmem_cache__DOT__c_3);
        vlSelf->Core__DOT__io_dmem_cache__DOT__c_1 
            = (1ULL + vlSelf->Core__DOT__io_dmem_cache__DOT__c_1);
        vlSelf->Core__DOT__io_dmem_cache__DOT__c_2 
            = (1ULL + vlSelf->Core__DOT__io_dmem_cache__DOT__c_2);
        vlSelf->Core__DOT__io_dmem_cache__DOT__c = 
            (1ULL + vlSelf->Core__DOT__io_dmem_cache__DOT__c);
        vlSelf->Core__DOT__io_dmem_cache__DOT__c_4 
            = (1ULL + vlSelf->Core__DOT__io_dmem_cache__DOT__c_4);
        vlSelf->Core__DOT__backend__DOT__wbu__DOT__c 
            = (1ULL + vlSelf->Core__DOT__backend__DOT__wbu__DOT__c);
        vlSelf->Core__DOT__backend__DOT__exu__DOT__c_1 
            = (1ULL + vlSelf->Core__DOT__backend__DOT__exu__DOT__c_1);
        vlSelf->Core__DOT__backend__DOT__exu__DOT__c 
            = (1ULL + vlSelf->Core__DOT__backend__DOT__exu__DOT__c);
        vlSelf->Core__DOT__backend__DOT__isu__DOT__c 
            = (1ULL + vlSelf->Core__DOT__backend__DOT__isu__DOT__c);
        vlSelf->Core__DOT__backend__DOT__c_3 = (1ULL 
                                                + vlSelf->Core__DOT__backend__DOT__c_3);
        vlSelf->Core__DOT__backend__DOT__c_2 = (1ULL 
                                                + vlSelf->Core__DOT__backend__DOT__c_2);
        vlSelf->Core__DOT__backend__DOT__c = (1ULL 
                                              + vlSelf->Core__DOT__backend__DOT__c);
        vlSelf->Core__DOT__backend__DOT__c_4 = (1ULL 
                                                + vlSelf->Core__DOT__backend__DOT__c_4);
        vlSelf->Core__DOT__backend__DOT__c_1 = (1ULL 
                                                + vlSelf->Core__DOT__backend__DOT__c_1);
        vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__c 
            = (1ULL + vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__c);
        vlSelf->Core__DOT__frontend__DOT__ifu__DOT__c_2 
            = (1ULL + vlSelf->Core__DOT__frontend__DOT__ifu__DOT__c_2);
        vlSelf->Core__DOT__frontend__DOT__ifu__DOT__c_1 
            = (1ULL + vlSelf->Core__DOT__frontend__DOT__ifu__DOT__c_1);
        vlSelf->Core__DOT__frontend__DOT__ifu__DOT__c 
            = (1ULL + vlSelf->Core__DOT__frontend__DOT__ifu__DOT__c);
        vlSelf->Core__DOT__frontend__DOT__c_3 = (1ULL 
                                                 + vlSelf->Core__DOT__frontend__DOT__c_3);
        vlSelf->Core__DOT__frontend__DOT__c_2 = (1ULL 
                                                 + vlSelf->Core__DOT__frontend__DOT__c_2);
        vlSelf->Core__DOT__frontend__DOT__c_1 = (1ULL 
                                                 + vlSelf->Core__DOT__frontend__DOT__c_1);
        vlSelf->Core__DOT__frontend__DOT__c = (1ULL 
                                               + vlSelf->Core__DOT__frontend__DOT__c);
        vlSelf->Core__DOT__c_2 = (1ULL + vlSelf->Core__DOT__c_2);
        vlSelf->Core__DOT__c = (1ULL + vlSelf->Core__DOT__c);
        vlSelf->Core__DOT__c_1 = (1ULL + vlSelf->Core__DOT__c_1);
        if (vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___T) {
            __Vdly__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___T 
                = (1U & (~ ((IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___T) 
                            & (0x1ffU == (IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___resetSet)))));
            __Vdly__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___resetSet 
                = (0x1ffU & ((IData)(1U) + (IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___resetSet)));
        } else {
            __Vdly__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___T = 0U;
        }
        if (vlSelf->Core__DOT__mmioXbar__DOT___T) {
            if (vlSelf->Core__DOT__mmioXbar__DOT___T_1) {
                if (vlSelf->io_mmio_req_bits_write) {
                    if ((((IData)(vlSelf->io_mmio_req_bits_last) 
                          & (IData)(vlSelf->io_mmio_req_bits_write)) 
                         | ((IData)(vlSelf->io_mmio_req_bits_write) 
                            & (1U == (IData)(vlSelf->io_mmio_req_bits_len))))) {
                        __Vdly__Core__DOT__mmioXbar__DOT__state = 2U;
                    }
                } else {
                    __Vdly__Core__DOT__mmioXbar__DOT__state = 1U;
                }
            }
        } else if ((1U == (IData)(vlSelf->Core__DOT__mmioXbar__DOT__state))) {
            if ((((IData)(vlSelf->io_mmio_resp_valid) 
                  & (IData)(vlSelf->io_mmio_resp_bits_last)) 
                 & (~ (IData)(vlSelf->io_mmio_resp_bits_write)))) {
                __Vdly__Core__DOT__mmioXbar__DOT__state = 0U;
            }
        } else if (((2U == (IData)(vlSelf->Core__DOT__mmioXbar__DOT__state)) 
                    & (IData)(vlSelf->io_mmio_resp_valid))) {
            __Vdly__Core__DOT__mmioXbar__DOT__state = 0U;
        }
        if (vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T) {
            __Vdly__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T 
                = (1U & (~ ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T) 
                            & (7U == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet)))));
            __Vdly__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet 
                = (7U & ((IData)(1U) + (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet)));
        } else {
            __Vdly__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T = 0U;
        }
        if (vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T) {
            __Vdly__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T 
                = (1U & (~ ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T) 
                            & (7U == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet)))));
            __Vdly__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet 
                = (7U & ((IData)(1U) + (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet)));
        } else {
            __Vdly__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T = 0U;
        }
        if (vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___io_dataReadRespToL1_T) {
            if (vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__hitReadBurst) {
                __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__state = 8U;
            } else if (((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__miss) 
                        | (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___WIRE))) {
                __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__state 
                    = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___WIRE)
                        ? 5U : (1U | ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___meta_T_17) 
                                      << 1U)));
            } else if (vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___T_22) {
                __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__state = 1U;
            }
        } else if (vlSelf->Core__DOT___io_dmem_cache_io_mmio_req_valid) {
            if ((((IData)(vlSelf->Core__DOT__mmioXbar__DOT___inputArb_io_chosen) 
                  & (IData)(vlSelf->Core__DOT__mmioXbar__DOT___inputArb_io_out_ready_T_1)) 
                 & (IData)(vlSelf->Core__DOT___io_dmem_cache_io_mmio_req_valid))) {
                __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__state = 6U;
            } else if (vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___T_22) {
                __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__state = 1U;
            }
        } else if (vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___T_35) {
            if (((IData)(vlSelf->Core__DOT__mmioXbar__DOT__inflightSrc) 
                 & (IData)(vlSelf->io_mmio_resp_valid))) {
                __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__state = 7U;
            } else if (vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___T_22) {
                __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__state = 1U;
            }
        } else if (vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___io_dataReadRespToL1_T_2) {
            if (((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___io_dataReadRespToL1_T_2) 
                 & (3U == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__releaseLast_c_value)))) {
                __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__state = 0U;
            } else if (vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___T_22) {
                __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__state = 1U;
            }
        } else if (vlSelf->io_dmem_req_valid) {
            if (vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___T_41) {
                __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__state = 2U;
            } else if (vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___T_22) {
                __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__state = 1U;
            }
        } else if (vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___io_out_valid_T_7) {
            if (((IData)(vlSelf->io_dmem_resp_valid) 
                 & (IData)(vlSelf->io_dmem_resp_bits_last))) {
                __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__state = 7U;
            } else if (vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___T_22) {
                __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__state = 1U;
            }
        } else if (vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___T_46) {
            if (((3U == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value)) 
                 & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___T_41))) {
                __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__state = 4U;
            } else if (vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___T_22) {
                __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__state = 1U;
            }
        } else if ((4U == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state))) {
            if (((IData)(vlSelf->io_dmem_resp_valid) 
                 | (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___T_22))) {
                __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__state = 1U;
            }
        } else if (((7U == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
                    & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_out_valid) 
                       | (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__alreadyOutFire)))) {
            __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__state = 0U;
        } else if (vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___T_22) {
            __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__state = 1U;
        }
        if ((1U & (~ (((((((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___io_dataReadRespToL1_T) 
                           | (IData)(vlSelf->Core__DOT___io_dmem_cache_io_mmio_req_valid)) 
                          | (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___T_35)) 
                         | (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___io_dataReadRespToL1_T_2)) 
                        | (IData)(vlSelf->io_dmem_req_valid)) 
                       | (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___io_out_valid_T_7)) 
                      | (~ ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___T_46) 
                            & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___T_41))))))) {
            __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value 
                = (3U & ((IData)(1U) + (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value)));
        }
        __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__alreadyOutFire 
            = ((~ (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___io_dataReadRespToL1_T)) 
               & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_out_valid) 
                  | (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__alreadyOutFire)));
        if (vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___io_dataReadRespToL1_T_2) {
            __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__releaseLast_c_value 
                = (3U & ((IData)(1U) + (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__releaseLast_c_value)));
        }
        if (vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT___io_dataReadRespToL1_T) {
            if (((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__hitReadBurst) 
                 & (IData)(vlSelf->Core__DOT___frontend_io_imem_resp_ready))) {
                __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__state = 8U;
            } else if ((((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__miss) 
                         | (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__mmio)) 
                        & (~ (IData)(vlSelf->io_difftest_redirect_valid)))) {
                __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__state 
                    = (1U | ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__mmio) 
                             << 2U));
            } else if (vlSelf->Core__DOT__io_imem_cache__DOT___T_24) {
                __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__state = 1U;
            }
        } else if (vlSelf->Core__DOT___io_imem_cache_io_mmio_req_valid) {
            if ((((~ ((0U != (IData)(vlSelf->Core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value)) 
                      & (IData)(vlSelf->Core__DOT__mmioXbar__DOT__inputArb__DOT__lockIdx))) 
                  & (IData)(vlSelf->Core__DOT__mmioXbar__DOT___inputArb_io_out_ready_T_1)) 
                 & (IData)(vlSelf->Core__DOT___io_imem_cache_io_mmio_req_valid))) {
                __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__state = 6U;
            } else if (vlSelf->Core__DOT__io_imem_cache__DOT___T_24) {
                __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__state = 1U;
            }
        } else if (vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT___T_35) {
            if (((~ (IData)(vlSelf->Core__DOT__mmioXbar__DOT__inflightSrc)) 
                 & (IData)(vlSelf->io_mmio_resp_valid))) {
                __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__state = 7U;
            } else if (vlSelf->Core__DOT__io_imem_cache__DOT___T_24) {
                __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__state = 1U;
            }
        } else if (vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT___io_dataReadRespToL1_T_2) {
            if (((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT___io_dataReadRespToL1_T_2) 
                 & (3U == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__releaseLast_c_value)))) {
                __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__state = 0U;
            } else if (vlSelf->Core__DOT__io_imem_cache__DOT___T_24) {
                __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__state = 1U;
            }
        } else if (vlSelf->io_imem_req_valid) {
            if (vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT___T_41) {
                __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__state = 2U;
            } else if (vlSelf->Core__DOT__io_imem_cache__DOT___T_24) {
                __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__state = 1U;
            }
        } else if (vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT___io_out_valid_T_7) {
            if (((IData)(vlSelf->io_imem_resp_valid) 
                 & (IData)(vlSelf->io_imem_resp_bits_last))) {
                __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__state = 7U;
            } else if (vlSelf->Core__DOT__io_imem_cache__DOT___T_24) {
                __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__state = 1U;
            }
        } else if (vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT___T_46) {
            if (((3U == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__writeBeatCnt_value)) 
                 & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT___T_41))) {
                __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__state = 4U;
            } else if (vlSelf->Core__DOT__io_imem_cache__DOT___T_24) {
                __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__state = 1U;
            }
        } else if ((4U == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state))) {
            if (((IData)(vlSelf->io_imem_resp_valid) 
                 | (IData)(vlSelf->Core__DOT__io_imem_cache__DOT___T_24))) {
                __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__state = 1U;
            }
        } else if (((7U == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
                    & (((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT___io_isFinish_T_3) 
                        | (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__needFlush)) 
                       | (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__alreadyOutFire)))) {
            __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__state = 0U;
        } else if (vlSelf->Core__DOT__io_imem_cache__DOT___T_24) {
            __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__state = 1U;
        }
        __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__needFlush 
            = ((~ ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT___io_isFinish_T_3) 
                   & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__needFlush))) 
               & (((IData)(vlSelf->io_difftest_redirect_valid) 
                   & (0U != (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state))) 
                  | (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__needFlush)));
        if ((1U & (~ (((((((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT___io_dataReadRespToL1_T) 
                           | (IData)(vlSelf->Core__DOT___io_imem_cache_io_mmio_req_valid)) 
                          | (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT___T_35)) 
                         | (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT___io_dataReadRespToL1_T_2)) 
                        | (IData)(vlSelf->io_imem_req_valid)) 
                       | (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT___io_out_valid_T_7)) 
                      | (~ ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT___T_46) 
                            & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT___T_41))))))) {
            __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__writeBeatCnt_value 
                = (3U & ((IData)(1U) + (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__writeBeatCnt_value)));
        }
        __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__alreadyOutFire 
            = ((~ (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT___io_dataReadRespToL1_T)) 
               & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT___io_isFinish_T_3) 
                  | (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__alreadyOutFire)));
        if (vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT___io_dataReadRespToL1_T_2) {
            __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__releaseLast_c_value 
                = (3U & ((IData)(1U) + (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__releaseLast_c_value)));
        }
        if ((1U & ((((((0U == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
                       | (5U == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state))) 
                      | (6U == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state))) 
                     | (8U == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state))) 
                    | (IData)(vlSelf->io_dmem_req_valid)) 
                   | (~ ((((2U == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
                           & (IData)(vlSelf->io_dmem_resp_valid)) 
                          & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write)) 
                         & (1U != (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_len))))))) {
            if ((((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_out_valid) 
                  & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write)) 
                 & (1U != (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_len)))) {
                __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__writeL2BeatCnt_value 
                    = (3U & ((IData)(1U) + (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__writeL2BeatCnt_value)));
            }
        } else {
            __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__writeL2BeatCnt_value = 0U;
        }
        if ((0U == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state))) {
            if (vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__hitReadBurst) {
                __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value 
                    = ((3U == (3U & (vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                                     >> 3U))) ? 0U : 
                       (3U & ((IData)(1U) + (vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                                             >> 3U))));
            }
        } else if ((1U & (~ (((5U == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
                              | (6U == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state))) 
                             | (8U == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state)))))) {
            if (vlSelf->io_dmem_req_valid) {
                if (vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___T_41) {
                    __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value 
                        = (3U & (vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                                 >> 3U));
                }
            } else if (((2U == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
                        & (IData)(vlSelf->io_dmem_resp_valid))) {
                __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value 
                    = (3U & ((IData)(1U) + (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value)));
            }
        }
        if ((0U == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state))) {
            if (((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__hitReadBurst) 
                 & (IData)(vlSelf->Core__DOT___frontend_io_imem_resp_ready))) {
                __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value 
                    = ((3U == (3U & (vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                                     >> 3U))) ? 0U : 
                       (3U & ((IData)(1U) + (vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                                             >> 3U))));
            }
        } else if ((1U & (~ (((5U == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
                              | (6U == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state))) 
                             | (8U == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state)))))) {
            if (vlSelf->io_imem_req_valid) {
                if (vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT___T_41) {
                    __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value 
                        = (3U & (vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                                 >> 3U));
                }
            } else if (((2U == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
                        & (IData)(vlSelf->io_imem_resp_valid))) {
                __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value 
                    = (3U & ((IData)(1U) + (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value)));
            }
        }
        if (vlSelf->Core__DOT___backend_io_bpuUpdate_valid) {
            if ((0x5cU == (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))) {
                __Vdly__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__sp_value 
                    = vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___T_8;
            } else if ((0x5eU == (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))) {
                __Vdly__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__sp_value 
                    = (0xfU & ((IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__sp_value) 
                               - (IData)(1U)));
            }
        }
        if (vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__raiseExceptionIntr) {
            __Vdly__Core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus 
                = ((0xffffffffffffe000ULL & vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus) 
                   | (QData)((IData)((((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode) 
                                       << 0xbU) | (
                                                   (0x700U 
                                                    & ((IData)(
                                                               (vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus 
                                                                >> 8U)) 
                                                       << 8U)) 
                                                   | ((0x80U 
                                                       & ((IData)(
                                                                  (vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus 
                                                                   >> 3U)) 
                                                          << 7U)) 
                                                      | ((0x70U 
                                                          & ((IData)(
                                                                     (vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus 
                                                                      >> 4U)) 
                                                             << 4U)) 
                                                         | (7U 
                                                            & (IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus)))))))));
            __Vdly__Core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode = 3U;
        } else if ((((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT___fuValids_3_T_3) 
                     & (0x302U == (0xfffU & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))) 
                    & (0U == (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))) {
            __Vdly__Core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus 
                = ((0xffffffffffffe000ULL & vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus) 
                   | (QData)((IData)((0x80U | ((0x700U 
                                                & ((IData)(
                                                           (vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus 
                                                            >> 8U)) 
                                                   << 8U)) 
                                               | ((0x70U 
                                                   & ((IData)(
                                                              (vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus 
                                                               >> 4U)) 
                                                      << 4U)) 
                                                  | ((8U 
                                                      & ((IData)(
                                                                 (vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus 
                                                                  >> 7U)) 
                                                         << 3U)) 
                                                     | (7U 
                                                        & (IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus)))))))));
            __Vdly__Core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode 
                = (3U & (IData)((vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus 
                                 >> 0xbU)));
        } else if (((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT___T_10) 
                    & (0x300U == (0xfffU & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB))))) {
            __Vdly__Core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus 
                = (((QData)((IData)((3U == (3U & (IData)(
                                                         (vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT___wdata_T_22 
                                                          >> 0xdU)))))) 
                    << 0x3fU) | (0x7fffffffffffffffULL 
                                 & vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT___wdata_T_22));
        }
        vlSelf->Core__DOT__backend__DOT__isu__DOT__busy 
            = ((IData)(vlSelf->io_difftest_redirect_valid)
                ? 0U : (0xfffffffeU & ((0xfffffffeU 
                                        & (vlSelf->Core__DOT__backend__DOT__isu__DOT__busy 
                                           & ((~ (((IData)(vlSelf->Core__DOT__backend__DOT___wbu_io_wb_rfWen) 
                                                   & (~ 
                                                      (((0U 
                                                         != (IData)(vlSelf->Core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_rfDest)) 
                                                        & ((IData)(vlSelf->Core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_rfDest) 
                                                           == (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_rfDest))) 
                                                       & (IData)(vlSelf->Core__DOT__backend__DOT__isu__DOT__forwardRfWen))))
                                                   ? (IData)(
                                                             (0x3fffffffffffffffULL 
                                                              & ((1ULL 
                                                                  << (IData)(vlSelf->Core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_rfDest)) 
                                                                 >> 1U)))
                                                   : 0U)) 
                                              << 1U))) 
                                       | (((IData)(vlSelf->Core__DOT__backend__DOT___exu_io_in_bits_T)
                                            ? (IData)(
                                                      (0x3fffffffffffffffULL 
                                                       & ((1ULL 
                                                           << (IData)(vlSelf->Core__DOT__dataBuffer_0_ctrl_rfDest)) 
                                                          >> 1U)))
                                            : 0U) << 1U))));
    }
    if (vlSelf->Core__DOT__backend__DOT___exu_io_out_valid) {
        vlSelf->Core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_rfDest 
            = vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_rfDest;
    }
    vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT___GEN_0 
        = (0x1ffU & (IData)((vlSelf->Core__DOT__frontend__DOT__ifu__DOT__npc 
                             >> 2U)));
    vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT___GEN 
        = vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__realRen;
    vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btbHit_REG 
        = (1U & ((~ (IData)(vlSelf->reset)) & ((~ (IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___T)) 
                                               & (~ (IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__wen)))));
    vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT___GEN 
        = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__realRen;
    vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT___GEN 
        = vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__realRen;
    vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT___GEN 
        = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__realRen;
    vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT___GEN_0 
        = (7U & (IData)((vlSelf->Core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA 
                         >> 5U)));
    vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT___GEN 
        = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__realRen;
    vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT___GEN_0 
        = (7U & (IData)((vlSelf->Core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA 
                         >> 5U)));
    vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT___GEN_0 
        = (7U & (IData)((vlSelf->Core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA 
                         >> 5U)));
    vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT___GEN_0 
        = (7U & (IData)((vlSelf->Core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA 
                         >> 5U)));
    vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT___GEN 
        = vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__realRen;
    if (vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_in_bits_T) {
        vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_last 
            = vlSelf->Core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_last;
        vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_isForwardData 
            = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardDataReg) 
               | (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardData));
        vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_forwardData_data_data 
            = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardData)
                ? vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_bits_data_data
                : vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardDataReg_data_data);
        vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_3_tag 
            = vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_3_tag;
        vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_2_tag 
            = vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_2_tag;
        vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_0_tag 
            = vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_0_tag;
        vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_1_tag 
            = vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_1_tag;
        if (vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__REG) {
            vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_datas_3_data 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_3_data;
            vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_datas_1_data 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_1_data;
            vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_datas_0_data 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_0_data;
            vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_datas_2_data 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_2_data;
        } else {
            vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_datas_3_data 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_3_data;
            vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_datas_1_data 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_1_data;
            vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_datas_0_data 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_0_data;
            vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_datas_2_data 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_2_data;
        }
        vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_hit 
            = vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_hit;
        vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_mmio 
            = ((3U == (vlSelf->Core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
                       >> 0x1cU)) | (1U == (vlSelf->Core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
                                            >> 0x1eU)));
        vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_3_dirty 
            = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T)
                ? (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_dirty)
                : ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG)
                    ? (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_dirty)
                    : (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_dirty)));
        vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_2_dirty 
            = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T)
                ? (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_dirty)
                : ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG)
                    ? (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_dirty)
                    : (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_dirty)));
        vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_1_dirty 
            = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T)
                ? (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_dirty)
                : ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG)
                    ? (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_dirty)
                    : (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_dirty)));
        vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_0_dirty 
            = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T)
                ? (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_dirty)
                : ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG)
                    ? (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_dirty)
                    : (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_dirty)));
    }
    vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT___GEN_0 
        = (7U & (IData)((vlSelf->Core__DOT__frontend__DOT__ifu__DOT__pc 
                         >> 5U)));
    vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT___GEN_0 
        = (7U & (IData)((vlSelf->Core__DOT__frontend__DOT__ifu__DOT__pc 
                         >> 5U)));
    vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT___GEN_0 
        = (7U & (IData)((vlSelf->Core__DOT__frontend__DOT__ifu__DOT__pc 
                         >> 5U)));
    vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT___GEN_0 
        = (7U & (IData)((vlSelf->Core__DOT__frontend__DOT__ifu__DOT__pc 
                         >> 5U)));
    if (((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___WIRE)
          ? (6U == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state))
          : (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__readingFirst))) {
        vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__inRdataRegDemand 
            = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___WIRE)
                ? vlSelf->io_mmio_resp_bits_data : vlSelf->io_dmem_resp_bits_data);
    }
    vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet 
        = __Vdly__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet;
    vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet 
        = __Vdly__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet;
    if (__Vdlyvset__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0) {
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory[__Vdlyvdim0__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0] 
            = __Vdlyvval__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    }
    if (__Vdlyvset__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0) {
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory[__Vdlyvdim0__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0] 
            = __Vdlyvval__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    }
    if (__Vdlyvset__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0) {
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory[__Vdlyvdim0__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0] 
            = __Vdlyvval__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    }
    vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T 
        = __Vdly__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T;
    if (__Vdlyvset__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0) {
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory[__Vdlyvdim0__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0] 
            = __Vdlyvval__Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    }
    if (__Vdlyvset__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0) {
        vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory[__Vdlyvdim0__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0] 
            = __Vdlyvval__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    }
    if (__Vdlyvset__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0) {
        vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory[__Vdlyvdim0__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0] 
            = __Vdlyvval__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    }
    if (__Vdlyvset__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0) {
        vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory[__Vdlyvdim0__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0] 
            = __Vdlyvval__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    }
    if (__Vdlyvset__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0) {
        vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory[__Vdlyvdim0__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0] 
            = __Vdlyvval__Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    }
    if (__Vdlyvset__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0) {
        vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory[__Vdlyvdim0__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0] 
            = __Vdlyvval__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    }
    if (__Vdlyvset__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0) {
        vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory[__Vdlyvdim0__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0] 
            = __Vdlyvval__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    }
    if (__Vdlyvset__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0) {
        vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory[__Vdlyvdim0__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0] 
            = __Vdlyvval__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    }
    if (__Vdlyvset__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0) {
        vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory[__Vdlyvdim0__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0] 
            = __Vdlyvval__Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    }
    vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__releaseLast_c_value 
        = __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__releaseLast_c_value;
    vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value 
        = __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value;
    if (__Vdlyvset__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0) {
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory[__Vdlyvdim0__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0] 
            = __Vdlyvval__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    }
    if (__Vdlyvset__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0) {
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory[__Vdlyvdim0__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0] 
            = __Vdlyvval__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    }
    if (__Vdlyvset__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0) {
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory[__Vdlyvdim0__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0] 
            = __Vdlyvval__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    }
    vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T 
        = __Vdly__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T;
    if (__Vdlyvset__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0) {
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory[__Vdlyvdim0__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0] 
            = __Vdlyvval__Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    }
    vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__needFlush 
        = __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__needFlush;
    vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__releaseLast_c_value 
        = __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__releaseLast_c_value;
    vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__writeBeatCnt_value 
        = __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__writeBeatCnt_value;
    vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__alreadyOutFire 
        = __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__alreadyOutFire;
    vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__writeL2BeatCnt_value 
        = __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__writeL2BeatCnt_value;
    vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value 
        = __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value;
    vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value 
        = __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value;
    vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__alreadyOutFire 
        = __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__alreadyOutFire;
    vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___resetSet 
        = __Vdly__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___resetSet;
    if (__Vdlyvset__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0) {
        vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory[__Vdlyvdim0__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0][0U] 
            = __Vdlyvval__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0[0U];
        vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory[__Vdlyvdim0__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0][1U] 
            = __Vdlyvval__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0[1U];
        vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory[__Vdlyvdim0__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0][2U] 
            = __Vdlyvval__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0[2U];
        vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory[__Vdlyvdim0__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0][3U] 
            = __Vdlyvval__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory__v0[3U];
    }
    vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus 
        = __Vdly__Core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus;
    vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode 
        = __Vdly__Core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode;
    vlSelf->Core__DOT__backend__DOT__valid_1 = ((~ (IData)(vlSelf->reset)) 
                                                & ((~ (IData)(vlSelf->io_difftest_redirect_valid)) 
                                                   & (IData)(vlSelf->Core__DOT__backend__DOT___exu_io_out_valid)));
    if (__Vdlyvset__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ras_ext__DOT__Memory__v0) {
        vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ras_ext__DOT__Memory[__Vdlyvdim0__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ras_ext__DOT__Memory__v0] 
            = __Vdlyvval__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__ras_ext__DOT__Memory__v0;
    }
    vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__sp_value 
        = __Vdly__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__sp_value;
    if (vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_in_bits_T) {
        vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_last 
            = vlSelf->Core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_last;
    }
    vlSelf->Core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_last 
        = __Vdly__Core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_last;
    vlSelf->Core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_last 
        = __Vdly__Core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_last;
    vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardDataReg 
        = __Vdly__Core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardDataReg;
    vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___T 
        = __Vdly__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___T;
    vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state 
        = __Vdly__Core__DOT__io_dmem_cache__DOT__s3__DOT__state;
    vlSelf->Core__DOT___backend_io_in_0_valid_T = ((IData)(vlSelf->Core__DOT__ringBufferHead) 
                                                   != (IData)(vlSelf->Core__DOT__ringBufferTail));
    vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_valid 
        = vlSelf->Core__DOT__io_dmem_cache__DOT__valid;
    vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_valid 
        = vlSelf->Core__DOT__io_imem_cache__DOT__valid;
    vlSelf->io_dmem_req_bits_last = (3U == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value));
    vlSelf->io_imem_req_bits_last = (3U == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__writeBeatCnt_value));
    if ((1U & (~ ((~ (IData)(vlSelf->Core__DOT__mmioXbar__DOT__inputArb__DOT___T_1)) 
                  | (0U != (IData)(vlSelf->Core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value)))))) {
        vlSelf->Core__DOT__mmioXbar__DOT__inputArb__DOT__lockIdx 
            = (5U != (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state));
    }
    vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__reqLatch_valid 
        = vlSelf->Core__DOT___backend_io_bpuUpdate_valid;
    vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__reqLatch_actualTaken 
        = vlSelf->Core__DOT___backend_io_bpuUpdate_actualTaken;
    vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__reqLatch_pc 
        = vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc;
    vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__cnt 
        = vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__pht_ext__DOT__Memory
        [(0x1ffU & (IData)((vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                            >> 2U)))];
    if (vlSelf->Core__DOT__backend__DOT___exu_io_in_bits_T) {
        vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_cf_exceptionVec_2 
            = vlSelf->Core__DOT__dataBuffer_0_cf_exceptionVec_2;
        vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
            = vlSelf->Core__DOT__dataBuffer_0_data_imm;
        vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
            = (((IData)(vlSelf->Core__DOT__dataBuffer_0_ctrl_srcAType)
                 ? vlSelf->Core__DOT__dataBuffer_0_cf_pc
                 : 0ULL) | (((IData)(vlSelf->Core__DOT__backend__DOT__isu__DOT__srcAForwardNextCycle)
                              ? vlSelf->Core__DOT__backend__DOT___exu_io_forward_wb_rfData
                              : 0ULL) | ((((~ (IData)(vlSelf->Core__DOT__backend__DOT__isu__DOT__srcAForwardNextCycle)) 
                                           & (IData)(vlSelf->Core__DOT__backend__DOT__isu__DOT__srcAForward))
                                           ? vlSelf->Core__DOT__backend__DOT___wbu_io_wb_rfData
                                           : 0ULL) 
                                         | (((IData)(vlSelf->Core__DOT__dataBuffer_0_ctrl_srcAType) 
                                             | ((IData)(vlSelf->Core__DOT__backend__DOT__isu__DOT__srcAForwardNextCycle) 
                                                | ((IData)(vlSelf->Core__DOT__backend__DOT__isu__DOT__srcAForward) 
                                                   | (0U 
                                                      == (IData)(vlSelf->Core__DOT__dataBuffer_0_ctrl_rfSrcA)))))
                                             ? 0ULL
                                             : vlSelf->Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
                                            [vlSelf->Core__DOT__dataBuffer_0_ctrl_rfSrcA]))));
        vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_rfWen 
            = vlSelf->Core__DOT__dataBuffer_0_ctrl_rfWen;
        vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuType 
            = vlSelf->Core__DOT__dataBuffer_0_ctrl_fuType;
        vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_cf_pnpc 
            = vlSelf->Core__DOT__dataBuffer_0_cf_pnpc;
        vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_cf_instr 
            = vlSelf->Core__DOT__dataBuffer_0_cf_instr;
    }
    vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__reqLatch_fuCtrl 
        = vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl;
    vlSelf->io_csr_regs_0 = vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus;
    vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT___T_8 
        = (0xfU & ((IData)(1U) + (IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__sp_value)));
    if (vlSelf->reset) {
        vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__rdata_r_0[0U] = 0U;
        vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__rdata_r_0[1U] = 0U;
        vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__rdata_r_0[2U] = 0U;
        vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__rdata_r_0[3U] = 0U;
    } else if (vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__rdata_REG) {
        vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__rdata_r_0[0U] 
            = vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___array_0_ext_R0_data[0U];
        vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__rdata_r_0[1U] 
            = vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___array_0_ext_R0_data[1U];
        vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__rdata_r_0[2U] 
            = vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___array_0_ext_R0_data[2U];
        vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__rdata_r_0[3U] 
            = vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___array_0_ext_R0_data[3U];
    }
    if (vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT___GEN) {
        vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___array_0_ext_R0_data[0U] 
            = vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory
            [vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT___GEN_0][0U];
        vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___array_0_ext_R0_data[1U] 
            = vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory
            [vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT___GEN_0][1U];
        vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___array_0_ext_R0_data[2U] 
            = vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory
            [vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT___GEN_0][2U];
        vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___array_0_ext_R0_data[3U] 
            = vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT__Memory
            [vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__array_0_ext__DOT___GEN_0][3U];
    } else {
        vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___array_0_ext_R0_data[0U] = 0U;
        vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___array_0_ext_R0_data[1U] = 0U;
        vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___array_0_ext_R0_data[2U] = 0U;
        vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___array_0_ext_R0_data[3U] = 0U;
    }
    if (vlSelf->reset) {
        vlSelf->Core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__state = 0U;
        vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__forwardRRPVBiosReg = 0U;
    } else {
        vlSelf->Core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__state 
            = vlSelf->Core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__casez_tmp;
        if (vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT___T_2) {
            vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__forwardRRPVBiosReg = 0U;
        } else if (vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMeta) {
            vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__forwardRRPVBiosReg 
                = (3U & ((IData)(3U) - (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_crtMaxRRPV)));
        }
    }
    if (vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardData) {
        vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardDataReg_data_data 
            = vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_bits_data_data;
    }
    if (vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_in_bits_T) {
        vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_forwardData_waymask 
            = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardData)
                ? (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask)
                : (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardDataReg_waymask));
    }
    if (vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardData) {
        vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardDataReg_waymask 
            = vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask;
    }
    if (vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_in_bits_T) {
        vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_size 
            = vlSelf->Core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_size;
        vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_strb 
            = vlSelf->Core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_strb;
        vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_data 
            = vlSelf->Core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_data;
        vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_flushWaymask 
            = ((~ (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask)) 
               & (((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_valid) 
                   << 3U) | (((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_valid) 
                              << 2U) | (((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_valid) 
                                         << 1U) | (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_valid)))));
        vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_len 
            = vlSelf->Core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_len;
        vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
            = vlSelf->Core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr;
        vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write 
            = vlSelf->Core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_write;
    }
    if (vlSelf->reset) {
        vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardRRPVBiosReg = 0U;
    } else if (vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___T_2) {
        vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardRRPVBiosReg = 0U;
    } else if (vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMeta) {
        vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardRRPVBiosReg 
            = (3U & ((IData)(3U) - (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_crtMaxRRPV)));
    }
    if (vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_in_bits_T) {
        vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_crtMaxRRPV 
            = vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_crtMaxRRPV;
    }
    if (vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMeta) {
        vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_data_dirty 
            = vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_dirty;
        vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_data_tag 
            = vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_tag;
        vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_data_rrpv 
            = (2U & ((~ (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__metaHitWriteBus_x5)) 
                     << 1U));
        vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_waymask 
            = vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask;
    }
    if (vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_in_bits_T) {
        vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask 
            = vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask;
    }
    vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__rdata_REG 
        = vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__realRen;
    if (vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_in_bits_T) {
        vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_size 
            = vlSelf->Core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_size;
        vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_3_tag 
            = vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_3_tag;
        vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_2_tag 
            = vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_2_tag;
        vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_1_tag 
            = vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_1_tag;
        vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_0_tag 
            = vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_0_tag;
        vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_hit 
            = vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_hit;
    }
    vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__miss 
        = ((~ (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_hit)) 
           & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__valid_1));
    __VdfgTmp_h9e3fd158__0 = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory
        [vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT___GEN_0];
    __VdfgTmp_hf3753aaf__0 = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory
        [vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT___GEN_0];
    __VdfgTmp_h18086492__0 = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory
        [vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT___GEN_0];
    __VdfgTmp_h77423028__0 = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory
        [vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT___GEN_0];
    __VdfgTmp_hfa614af2__0 = vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory
        [vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT___GEN_0];
    __VdfgTmp_h40edbe26__0 = vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory
        [vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT___GEN_0];
    __VdfgTmp_h46e44227__0 = vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory
        [vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT___GEN_0];
    __VdfgTmp_h6e43b033__0 = vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory
        [vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT___GEN_0];
    vlSelf->io_dmem_req_bits_write = (1U != (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state));
    vlSelf->Core__DOT___io_dmem_cache_io_mmio_req_valid 
        = (5U == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state));
    vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___io_dataReadRespToL1_T 
        = (0U == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state));
    vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___T_35 
        = (6U == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state));
    vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___io_dataReadRespToL1_T_2 
        = (8U == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state));
    vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___io_out_valid_T_7 
        = (2U == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state));
    vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___T_46 
        = (3U == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state));
    vlSelf->io_dmem_req_valid = (1U == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state));
    vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__readingFirst 
        = ((~ (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__afterFirstRead)) 
           & ((IData)(vlSelf->io_dmem_resp_valid) & 
              (2U == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state))));
    vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefillWriteBus_x18 
        = ((2U == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
           & (IData)(vlSelf->io_dmem_resp_valid));
    vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__miss 
        = ((~ (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_hit)) 
           & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__valid_1));
    vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__hit 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_hit) 
           & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__valid_1));
    vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___WIRE 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_mmio) 
           & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__valid_1));
    if (vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_in_bits_T) {
        vlSelf->Core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_size 
            = (3U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl));
        vlSelf->Core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_strb 
            = (0xffU & (((0xfU & ((3U & ((1U & (~ (IData)(
                                                          (0U 
                                                           != 
                                                           (3U 
                                                            & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))))) 
                                         | (- (IData)(
                                                      (1U 
                                                       == 
                                                       (3U 
                                                        & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))))))) 
                                  | (- (IData)((2U 
                                                == 
                                                (3U 
                                                 & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))))))) 
                         | (- (IData)((3U == (3U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))))) 
                        << (7U & (IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA))));
        vlSelf->Core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_data 
            = (((0U != (3U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                 ? 0ULL : (((QData)((IData)((0xffU 
                                             & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))) 
                            << 0x38U) | (((QData)((IData)(
                                                          (0xffU 
                                                           & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))) 
                                          << 0x30U) 
                                         | (((QData)((IData)(
                                                             (0xffU 
                                                              & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))) 
                                             << 0x28U) 
                                            | (((QData)((IData)(
                                                                (0xffU 
                                                                 & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))) 
                                                << 0x20U) 
                                               | (((QData)((IData)(
                                                                   (0xffU 
                                                                    & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))) 
                                                   << 0x18U) 
                                                  | (((QData)((IData)(
                                                                      (0xffU 
                                                                       & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))) 
                                                      << 0x10U) 
                                                     | (((QData)((IData)(
                                                                         (0xffU 
                                                                          & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))) 
                                                         << 8U) 
                                                        | (QData)((IData)(
                                                                          (0xffU 
                                                                           & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))))))))))) 
               | (((1U == (3U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                    ? (((QData)((IData)((0xffffU & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))) 
                        << 0x30U) | (((QData)((IData)(
                                                      (0xffffU 
                                                       & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))) 
                                      << 0x20U) | (
                                                   ((QData)((IData)(
                                                                    (0xffffU 
                                                                     & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))) 
                                                    << 0x10U) 
                                                   | (QData)((IData)(
                                                                     (0xffffU 
                                                                      & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))))))
                    : 0ULL) | (((2U == (3U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                                 ? (((QData)((IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)) 
                                     << 0x20U) | (QData)((IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))
                                 : 0ULL) | ((3U == 
                                             (3U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                                             ? vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB
                                             : 0ULL))));
    }
    if (vlSelf->Core__DOT__backend__DOT___exu_io_in_bits_T) {
        vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_rfDest 
            = vlSelf->Core__DOT__dataBuffer_0_ctrl_rfDest;
    }
    if (vlSelf->reset) {
        vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__satp = 0ULL;
        vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__mcause = 0ULL;
        vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__r_1_0_data = 0ULL;
        vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__r_1_1_data = 0ULL;
        vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__r_1_2_data = 0ULL;
        vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__r_1_3_data = 0ULL;
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__r_0_tag = 0U;
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__r_0_valid = 0U;
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__r_0_dirty = 0U;
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__r_0_rrpv = 0U;
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__r_1_tag = 0U;
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__r_1_valid = 0U;
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__r_1_rrpv = 0U;
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__r_2_tag = 0U;
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__r_2_valid = 0U;
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__r_2_rrpv = 0U;
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__r_3_tag = 0U;
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__r_3_valid = 0U;
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__r_3_rrpv = 0U;
        vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_1_0_data = 0ULL;
        vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_1_1_data = 0ULL;
        vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_1_2_data = 0ULL;
        vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_1_3_data = 0ULL;
        vlSelf->Core__DOT__mmioXbar__DOT__inflightSrc = 0U;
        __Vdly__Core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value = 0U;
        vlSelf->Core__DOT__dataBuffer_0_cf_exceptionVec_2 = 0U;
        vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_0_data = 0ULL;
        vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_1_data = 0ULL;
        vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_2_data = 0ULL;
        vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_3_data = 0ULL;
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_tag = 0U;
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_valid = 0U;
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_dirty = 0U;
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_rrpv = 0U;
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_tag = 0U;
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_valid = 0U;
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_dirty = 0U;
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_rrpv = 0U;
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_tag = 0U;
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_valid = 0U;
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_dirty = 0U;
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_rrpv = 0U;
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_tag = 0U;
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_valid = 0U;
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_dirty = 0U;
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_rrpv = 0U;
        vlSelf->Core__DOT__dataBuffer_0_ctrl_srcAType = 0U;
        vlSelf->Core__DOT__dataBuffer_0_ctrl_rfSrcA = 0U;
        vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__mtvec = 0ULL;
        vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__mepc = 0ULL;
    } else {
        if (((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT___T_10) 
             & (0x180U == (0xfffU & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB))))) {
            vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__satp 
                = vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT___wdata_T_22;
        }
        if (vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__raiseExceptionIntr) {
            vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__mcause 
                = (QData)((IData)(((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT___csrExpectionVec_3_T)
                                    ? 3U : ((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT___exceptionNO_T_20)
                                             ? 2U : 
                                            ((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT___csrExpectionVec_8_T_2)
                                              ? 8U : 
                                             ((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT___csrExpectionVec_9_T_2)
                                               ? 9U
                                               : ((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT___csrExpectionVec_11_T_2)
                                                   ? 0xbU
                                                   : 
                                                  ((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT___lsu_io_ioStoreAddrMisaligned)
                                                    ? 6U
                                                    : 
                                                   ((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT___lsu_io_ioLoadAddrMisaligned) 
                                                    << 2U)))))))));
            vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__mepc 
                = vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc;
        } else {
            if (((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT___T_10) 
                 & (0x342U == (0xfffU & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB))))) {
                vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__mcause 
                    = vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT___wdata_T_22;
            }
            if (((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT___T_10) 
                 & (0x341U == (0xfffU & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB))))) {
                vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__mepc 
                    = vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT___wdata_T_22;
            }
        }
        if (vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__REG_1) {
            vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__r_1_0_data 
                = vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_0_data;
            vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__r_1_1_data 
                = vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_1_data;
            vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__r_1_2_data 
                = vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_2_data;
            vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__r_1_3_data 
                = vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_3_data;
        }
        if (vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__REG) {
            vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__r_0_tag 
                = vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_tag;
            vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__r_0_valid 
                = vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_valid;
            vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__r_0_dirty 
                = vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_dirty;
            vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__r_0_rrpv 
                = vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_rrpv;
            vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__r_1_tag 
                = vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_tag;
            vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__r_1_valid 
                = vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_valid;
            vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__r_1_rrpv 
                = vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_rrpv;
            vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__r_2_tag 
                = vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_tag;
            vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__r_2_valid 
                = vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_valid;
            vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__r_2_rrpv 
                = vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_rrpv;
            vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__r_3_tag 
                = vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_tag;
            vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__r_3_valid 
                = vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_valid;
            vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__r_3_rrpv 
                = vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_rrpv;
        }
        if (vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__REG_1) {
            vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_1_0_data 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_0_data;
            vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_1_1_data 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_1_data;
            vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_1_2_data 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_2_data;
            vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_1_3_data 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_3_data;
        }
        if (((0U == (IData)(vlSelf->Core__DOT__mmioXbar__DOT__state)) 
             & (IData)(vlSelf->Core__DOT__mmioXbar__DOT___T_1))) {
            vlSelf->Core__DOT__mmioXbar__DOT__inflightSrc 
                = vlSelf->Core__DOT__mmioXbar__DOT___inputArb_io_chosen;
        }
        if (vlSelf->Core__DOT__mmioXbar__DOT__inputArb__DOT___T_1) {
            __Vdly__Core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value 
                = (7U & ((IData)(1U) + (IData)(vlSelf->Core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value)));
        }
        if (vlSelf->Core__DOT__wen) {
            if ((2U & (IData)(vlSelf->Core__DOT__frontend__DOT__valid))) {
                vlSelf->Core__DOT__dataBuffer_0_cf_exceptionVec_2 = 0U;
                vlSelf->Core__DOT__dataBuffer_0_ctrl_srcAType = 0U;
                vlSelf->Core__DOT__dataBuffer_0_ctrl_rfSrcA = 0U;
            } else if (vlSelf->Core__DOT__frontend__DOT__valid) {
                if (vlSelf->Core__DOT__frontend__DOT__valid) {
                    vlSelf->Core__DOT__dataBuffer_0_cf_exceptionVec_2 
                        = (0U == (IData)(vlSelf->Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_0));
                    if (vlSelf->Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___srcAType_T_19) {
                        vlSelf->Core__DOT__dataBuffer_0_ctrl_srcAType 
                            = (0x37U != (0x7fU & (IData)(vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr)));
                        vlSelf->Core__DOT__dataBuffer_0_ctrl_rfSrcA = 0U;
                    } else {
                        vlSelf->Core__DOT__dataBuffer_0_ctrl_srcAType = 0U;
                        vlSelf->Core__DOT__dataBuffer_0_ctrl_rfSrcA 
                            = (0x1fU & (IData)((vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                >> 0xfU)));
                    }
                } else {
                    vlSelf->Core__DOT__dataBuffer_0_cf_exceptionVec_2 = 0U;
                    vlSelf->Core__DOT__dataBuffer_0_ctrl_srcAType = 0U;
                    vlSelf->Core__DOT__dataBuffer_0_ctrl_rfSrcA = 0U;
                }
            }
        }
        if (vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__REG) {
            vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_0_data 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_0_data;
            vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_1_data 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_1_data;
            vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_2_data 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_2_data;
            vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_3_data 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_3_data;
        }
        if (vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG) {
            vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_tag 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_tag;
            vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_valid 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_valid;
            vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_dirty 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_dirty;
            vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_rrpv 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_rrpv;
            vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_tag 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_tag;
            vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_valid 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_valid;
            vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_dirty 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_dirty;
            vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_rrpv 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_rrpv;
            vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_tag 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_tag;
            vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_valid 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_valid;
            vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_dirty 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_dirty;
            vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_rrpv 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_rrpv;
            vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_tag 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_tag;
            vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_valid 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_valid;
            vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_dirty 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_dirty;
            vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_rrpv 
                = vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_rrpv;
        }
        if (((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT___T_10) 
             & (0x305U == (0xfffU & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB))))) {
            vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__mtvec 
                = vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT___wdata_T_22;
        }
    }
    if (vlSelf->Core__DOT__backend__DOT___exu_io_in_bits_T) {
        vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
            = vlSelf->Core__DOT__dataBuffer_0_cf_pc;
        vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl 
            = vlSelf->Core__DOT__dataBuffer_0_ctrl_fuCtrl;
        vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB 
            = (((IData)(vlSelf->Core__DOT__dataBuffer_0_ctrl_srcBType)
                 ? vlSelf->Core__DOT__dataBuffer_0_data_imm
                 : 0ULL) | (((IData)(vlSelf->Core__DOT__backend__DOT__isu__DOT__srcBForwardNextCycle)
                              ? vlSelf->Core__DOT__backend__DOT___exu_io_forward_wb_rfData
                              : 0ULL) | ((((~ (IData)(vlSelf->Core__DOT__backend__DOT__isu__DOT__srcBForwardNextCycle)) 
                                           & (IData)(vlSelf->Core__DOT__backend__DOT__isu__DOT__srcBForward))
                                           ? vlSelf->Core__DOT__backend__DOT___wbu_io_wb_rfData
                                           : 0ULL) 
                                         | (((IData)(vlSelf->Core__DOT__dataBuffer_0_ctrl_srcBType) 
                                             | ((IData)(vlSelf->Core__DOT__backend__DOT__isu__DOT__srcBForwardNextCycle) 
                                                | ((IData)(vlSelf->Core__DOT__backend__DOT__isu__DOT__srcBForward) 
                                                   | (0U 
                                                      == (IData)(vlSelf->Core__DOT__dataBuffer_0_ctrl_rfSrcB)))))
                                             ? 0ULL
                                             : vlSelf->Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
                                            [vlSelf->Core__DOT__dataBuffer_0_ctrl_rfSrcB]))));
    }
    if (vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_in_bits_T) {
        vlSelf->Core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_len = 1U;
        vlSelf->Core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
            = (IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA);
        vlSelf->Core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_write 
            = vlSelf->Core__DOT__io_dmem_cache__DOT___s1_io_out_bits_req_write;
    }
    vlSelf->io_csr_regs_3 = vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__mcause;
    Core__DOT__backend__DOT__exu__DOT__mdu__DOT____VdfgTmp_ha05fe7d2__0[0U] 
        = (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA);
    Core__DOT__backend__DOT__exu__DOT__mdu__DOT____VdfgTmp_ha05fe7d2__0[1U] 
        = (IData)((vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                   >> 0x20U));
    Core__DOT__backend__DOT__exu__DOT__mdu__DOT____VdfgTmp_ha05fe7d2__0[2U] 
        = (1U & (IData)((vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                         >> 0x3fU)));
    vlSelf->Core__DOT__mmioXbar__DOT__state = __Vdly__Core__DOT__mmioXbar__DOT__state;
    vlSelf->Core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value 
        = __Vdly__Core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value;
    if (__Vdlyvset__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__pht_ext__DOT__Memory__v0) {
        vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__pht_ext__DOT__Memory[__Vdlyvdim0__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__pht_ext__DOT__Memory__v0] 
            = __Vdlyvval__Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__pht_ext__DOT__Memory__v0;
    }
    vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__REG_1 
        = ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT___readArb_io_in_1_ready) 
           & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_dataReadBus_req_valid));
    vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__REG 
        = ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___readArb_io_in_0_ready) 
           & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___readArb_io_out_valid));
    vlSelf->io_difftest_commit_bits_decode_cf_pnpc 
        = vlSelf->Core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_pnpc;
    vlSelf->io_difftest_commit_valid = vlSelf->Core__DOT__backend__DOT__valid_1;
    vlSelf->Core__DOT__backend__DOT___wbu_io_wb_rfWen 
        = ((IData)(vlSelf->Core__DOT__backend__DOT__valid_1) 
           & (IData)(vlSelf->Core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_rfWen));
    vlSelf->io_difftest_instr = vlSelf->Core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_instr;
    vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__REG_1 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___dataArray_io_r_1_req_ready) 
           & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_dataReadBus_req_valid));
    vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___wordMask_T_26 
        = (((QData)((IData)((0xffU & (- (IData)((1U 
                                                 & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_strb) 
                                                    >> 7U))))))) 
            << 0x38U) | (((QData)((IData)((0xffU & 
                                           (- (IData)(
                                                      (1U 
                                                       & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_strb) 
                                                          >> 6U))))))) 
                          << 0x30U) | (((QData)((IData)(
                                                        (0xffU 
                                                         & (- (IData)(
                                                                      (1U 
                                                                       & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_strb) 
                                                                          >> 5U))))))) 
                                        << 0x28U) | 
                                       (((QData)((IData)(
                                                         (0xffU 
                                                          & (- (IData)(
                                                                       (1U 
                                                                        & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_strb) 
                                                                           >> 4U))))))) 
                                         << 0x20U) 
                                        | (QData)((IData)(
                                                          (((- (IData)(
                                                                       (1U 
                                                                        & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_strb) 
                                                                           >> 3U)))) 
                                                            << 0x18U) 
                                                           | ((0xff0000U 
                                                               & ((- (IData)(
                                                                             (1U 
                                                                              & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_strb) 
                                                                                >> 2U)))) 
                                                                  << 0x10U)) 
                                                              | ((0xff00U 
                                                                  & ((- (IData)(
                                                                                (1U 
                                                                                & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_strb) 
                                                                                >> 1U)))) 
                                                                     << 8U)) 
                                                                 | (0xffU 
                                                                    & (- (IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_strb))))))))))))));
    vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_0_data 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT___GEN)
            ? vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory
           [vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT___GEN_0]
            : 0ULL);
    vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_1_data 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT___GEN)
            ? vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory
           [vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT___GEN_0]
            : 0ULL);
    vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_2_data 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT___GEN)
            ? vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory
           [vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT___GEN_0]
            : 0ULL);
    vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_3_data 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT___GEN)
            ? vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory
           [vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT___GEN_0]
            : 0ULL);
    if (vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT___GEN) {
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_rrpv 
            = (3U & __VdfgTmp_hfa614af2__0);
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_tag 
            = (0xffffffU & (__VdfgTmp_hfa614af2__0 
                            >> 4U));
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_valid 
            = (1U & (__VdfgTmp_hfa614af2__0 >> 3U));
    } else {
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_rrpv = 0U;
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_tag = 0U;
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_valid = 0U;
    }
    if (vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT___GEN) {
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_rrpv 
            = (3U & __VdfgTmp_h40edbe26__0);
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_tag 
            = (0xffffffU & (__VdfgTmp_h40edbe26__0 
                            >> 4U));
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_rrpv 
            = (3U & __VdfgTmp_h46e44227__0);
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_tag 
            = (0xffffffU & (__VdfgTmp_h46e44227__0 
                            >> 4U));
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_valid 
            = (1U & (__VdfgTmp_h40edbe26__0 >> 3U));
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_valid 
            = (1U & (__VdfgTmp_h46e44227__0 >> 3U));
    } else {
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_rrpv = 0U;
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_tag = 0U;
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_rrpv = 0U;
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_tag = 0U;
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_valid = 0U;
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_valid = 0U;
    }
    if (vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT___GEN) {
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_dirty 
            = (1U & (__VdfgTmp_h6e43b033__0 >> 2U));
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_rrpv 
            = (3U & __VdfgTmp_h6e43b033__0);
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_tag 
            = (0xffffffU & (__VdfgTmp_h6e43b033__0 
                            >> 4U));
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_valid 
            = (1U & (__VdfgTmp_h6e43b033__0 >> 3U));
    } else {
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_dirty = 0U;
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_rrpv = 0U;
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_tag = 0U;
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_valid = 0U;
    }
    vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___T_41 
        = ((IData)(vlSelf->io_dmem_req_ready) & (IData)(vlSelf->io_dmem_req_valid));
    vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_dirty 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT___GEN) 
           & (__VdfgTmp_h18086492__0 >> 2U));
    vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_dirty 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT___GEN) 
           & (__VdfgTmp_hf3753aaf__0 >> 2U));
    if (vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT___GEN) {
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_dirty 
            = (1U & (__VdfgTmp_h9e3fd158__0 >> 2U));
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_dirty 
            = (1U & (__VdfgTmp_h77423028__0 >> 2U));
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_rrpv 
            = (3U & __VdfgTmp_h9e3fd158__0);
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_rrpv 
            = (3U & __VdfgTmp_h77423028__0);
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_tag 
            = (0xffffffU & (__VdfgTmp_h9e3fd158__0 
                            >> 4U));
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_tag 
            = (0xffffffU & (__VdfgTmp_h77423028__0 
                            >> 4U));
    } else {
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_dirty = 0U;
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_dirty = 0U;
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_rrpv = 0U;
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_rrpv = 0U;
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_tag = 0U;
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_tag = 0U;
    }
    if (vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT___GEN) {
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_rrpv 
            = (3U & __VdfgTmp_hf3753aaf__0);
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_tag 
            = (0xffffffU & (__VdfgTmp_hf3753aaf__0 
                            >> 4U));
    } else {
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_rrpv = 0U;
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_tag = 0U;
    }
    if (vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT___GEN) {
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_rrpv 
            = (3U & __VdfgTmp_h18086492__0);
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_tag 
            = (0xffffffU & (__VdfgTmp_h18086492__0 
                            >> 4U));
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_valid 
            = (1U & (__VdfgTmp_h18086492__0 >> 3U));
    } else {
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_rrpv = 0U;
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_tag = 0U;
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_valid = 0U;
    }
    vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_valid 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT___GEN) 
           & (__VdfgTmp_hf3753aaf__0 >> 3U));
    vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_valid 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT___GEN) 
           & (__VdfgTmp_h9e3fd158__0 >> 3U));
    vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_valid 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT___GEN) 
           & (__VdfgTmp_h77423028__0 >> 3U));
    vlSelf->Core__DOT__mmioXbar__DOT___T = (0U == (IData)(vlSelf->Core__DOT__mmioXbar__DOT__state));
    vlSelf->Core__DOT__mmioXbar__DOT___inputArb_io_out_ready_T_1 
        = ((IData)(vlSelf->io_mmio_req_ready) & (0U 
                                                 == (IData)(vlSelf->Core__DOT__mmioXbar__DOT__state)));
    Core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h6d818485__0 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__readingFirst) 
           & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write));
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
    vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__hitReadBurst 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__hit) 
           & ((~ (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write)) 
              & (1U != (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_len))));
    vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__hitWrite 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__hit) 
           & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write));
    vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_dataReadBus_req_valid 
        = ((3U == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
           | (8U == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state)));
    if (vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__rdata_REG) {
        Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___rdata_T_2_0[0U] 
            = vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___array_0_ext_R0_data[0U];
        Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___rdata_T_2_0[1U] 
            = vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___array_0_ext_R0_data[1U];
        Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___rdata_T_2_0[2U] 
            = vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___array_0_ext_R0_data[2U];
        Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___rdata_T_2_0[3U] 
            = vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___array_0_ext_R0_data[3U];
    } else {
        Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___rdata_T_2_0[0U] 
            = vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__rdata_r_0[0U];
        Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___rdata_T_2_0[1U] 
            = vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__rdata_r_0[1U];
        Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___rdata_T_2_0[2U] 
            = vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__rdata_r_0[2U];
        Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___rdata_T_2_0[3U] 
            = vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__rdata_r_0[3U];
    }
    vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__REG 
        = ((~ (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_valid)) 
           & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s1_io_metaReadBus_req_valid));
    vlSelf->Core__DOT__backend__DOT__isu__DOT__forwardRfWen 
        = ((IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_rfWen) 
           & (IData)(vlSelf->Core__DOT__backend__DOT__valid));
    Core__DOT__backend__DOT__isu__DOT____VdfgTmp_haffb9743__0 
        = (1U & (~ ((0U != (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuType)) 
                    & (1U != (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuType)))));
    vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___metaArray_io_r_0_req_ready) 
           & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s1_io_metaReadBus_req_valid));
    if (vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_in_bits_T) {
        vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_mmio 
            = ((3U == (vlSelf->Core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr 
                       >> 0x1cU)) | (1U == (vlSelf->Core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr 
                                            >> 0x1eU)));
        vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_flushWaymask 
            = ((~ (IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask)) 
               & (((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_valid) 
                   << 3U) | (((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_valid) 
                              << 2U) | (((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_valid) 
                                         << 1U) | (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_valid)))));
        vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_crtMaxRRPV 
            = vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_crtMaxRRPV;
    }
    if (vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMeta) {
        vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_data_rrpv = 2U;
        vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_waymask 
            = vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask;
        vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_data_tag 
            = (vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
               >> 8U);
    }
    if (vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_in_bits_T) {
        vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
            = vlSelf->Core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr;
    }
    if (vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T) {
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wdataword = 0U;
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__setIdx 
            = (7U & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet));
    } else {
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wdataword 
            = (0xaU | (0xffffff0U & (vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                                     >> 4U)));
        vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__setIdx 
            = (7U & (vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                     >> 5U));
    }
    vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_bits_setIdx 
        = ((0x1cU & (vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                     >> 3U)) | (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value));
    vlSelf->io_csr_regs_1 = vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__mtvec;
    vlSelf->io_csr_regs_2 = vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__mepc;
    vlSelf->Core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA 
        = (vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
           + vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA);
    Core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefill 
        = ((vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_data 
            & ((IData)(Core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h6d818485__0)
                ? vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___wordMask_T_26
                : 0ULL)) | (((IData)(Core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h6d818485__0)
                              ? (~ vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___wordMask_T_26)
                              : 0xffffffffffffffffULL) 
                            & vlSelf->io_dmem_resp_bits_data));
    Core__DOT___io_dmem_cache_io_in_resp_valid = (((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__hitReadBurst) 
                                                   & (0U 
                                                      == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state))) 
                                                  | (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_out_valid));
    vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_in_ready 
        = ((~ ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__hitReadBurst) 
               | (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__miss))) 
           & (0U == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state)));
    vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_valid 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__hitWrite) 
           | (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefillWriteBus_x18));
    vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_in_bits_T 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__valid) 
           & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_in_ready));
    Core__DOT__backend__DOT__isu__DOT__srcADependEX 
        = ((0U != (IData)(vlSelf->Core__DOT__dataBuffer_0_ctrl_rfSrcA)) 
           & (((IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_rfDest) 
               == (IData)(vlSelf->Core__DOT__dataBuffer_0_ctrl_rfSrcA)) 
              & (IData)(vlSelf->Core__DOT__backend__DOT__isu__DOT__forwardRfWen)));
    vlSelf->Core__DOT__backend__DOT___wbu_io_wb_rfData 
        = ((4U < (IData)(vlSelf->Core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_fuType))
            ? vlSelf->Core__DOT__backend__DOT__wbu_io_in_bits_r_commits_0
            : ((4U & (IData)(vlSelf->Core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_fuType))
                ? 0ULL : ((2U & (IData)(vlSelf->Core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_fuType))
                           ? ((1U & (IData)(vlSelf->Core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_fuType))
                               ? vlSelf->Core__DOT__backend__DOT__wbu_io_in_bits_r_commits_3
                               : vlSelf->Core__DOT__backend__DOT__wbu_io_in_bits_r_commits_2)
                           : ((1U & (IData)(vlSelf->Core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_fuType))
                               ? vlSelf->Core__DOT__backend__DOT__wbu_io_in_bits_r_commits_1
                               : vlSelf->Core__DOT__backend__DOT__wbu_io_in_bits_r_commits_0))));
    if (__Vdlyvset__Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory__v0) {
        vlSelf->Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory[__Vdlyvdim0__Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory__v0] 
            = __Vdlyvval__Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory__v0;
    }
    vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_bits_setIdx 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__hitWrite)
            ? ((0x1cU & (vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                         >> 3U)) | (3U & (((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write) 
                                           & (1U != (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_len)))
                                           ? (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__writeL2BeatCnt_value)
                                           : (vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                                              >> 3U))))
            : ((0x1cU & (vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                         >> 3U)) | (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value)));
    vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardData 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__valid) 
           & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_valid) 
              & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_bits_setIdx) 
                 == (0x1fU & (vlSelf->Core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
                              >> 3U)))));
    vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__combWaymask 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_flushWaymask) 
           | ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T)
               ? 0xfU : (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask)));
    vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__dataRead 
        = (((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_isForwardData) 
            & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_forwardData_waymask) 
               == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask)))
            ? vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_forwardData_data_data
            : (((1U & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask))
                 ? vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_datas_0_data
                 : 0ULL) | (((2U & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask))
                              ? vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_datas_1_data
                              : 0ULL) | (((4U & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask))
                                           ? vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_datas_2_data
                                           : 0ULL) 
                                         | ((8U & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask))
                                             ? vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_datas_3_data
                                             : 0ULL)))));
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
    Core__DOT__io_dmem_cache__DOT__s3__DOT___meta_T_31 
        = (((1U & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask))
             ? vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_0_tag
             : 0U) | (((2U & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask))
                        ? vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_1_tag
                        : 0U) | (((4U & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask))
                                   ? vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_2_tag
                                   : 0U) | ((8U & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask))
                                             ? vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_3_tag
                                             : 0U))));
    vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___meta_T_17 
        = (((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask) 
            & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_0_dirty)) 
           | ((((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask) 
                >> 1U) & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_1_dirty)) 
              | ((((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask) 
                   >> 2U) & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_2_dirty)) 
                 | (((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask) 
                     >> 3U) & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_3_dirty)))));
    vlSelf->Core__DOT__backend__DOT__exu__DOT__alu__DOT____VdfgTmp_ha1970278__0 
        = ((3U == (3U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_cf_instr)))
            ? (4ULL + vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc)
            : (2ULL + vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc));
    vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_in_ready 
        = (1U & ((~ (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__valid)) 
                 | (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_in_bits_T)));
    vlSelf->Core__DOT__backend__DOT__isu__DOT__srcAForwardNextCycle 
        = ((IData)(Core__DOT__backend__DOT__isu__DOT____VdfgTmp_haffb9743__0) 
           & (IData)(Core__DOT__backend__DOT__isu__DOT__srcADependEX));
    vlSelf->Core__DOT__backend__DOT__isu__DOT__srcAForward 
        = ((0U != (IData)(vlSelf->Core__DOT__dataBuffer_0_ctrl_rfSrcA)) 
           & (((IData)(vlSelf->Core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_rfDest) 
               == (IData)(vlSelf->Core__DOT__dataBuffer_0_ctrl_rfSrcA)) 
              & ((IData)(vlSelf->Core__DOT__backend__DOT___wbu_io_wb_rfWen) 
                 & ((IData)(Core__DOT__backend__DOT__isu__DOT____VdfgTmp_haffb9743__0) 
                    | (~ (IData)(Core__DOT__backend__DOT__isu__DOT__srcADependEX))))));
    if (vlSelf->reset) {
        vlSelf->Core__DOT__dataBuffer_0_ctrl_rfWen = 0U;
        vlSelf->Core__DOT__dataBuffer_0_ctrl_fuType = 0U;
        vlSelf->Core__DOT__dataBuffer_0_cf_pnpc = 0ULL;
    } else if (vlSelf->Core__DOT__wen) {
        if ((2U & (IData)(vlSelf->Core__DOT__frontend__DOT__valid))) {
            vlSelf->Core__DOT__dataBuffer_0_ctrl_rfWen = 0U;
            vlSelf->Core__DOT__dataBuffer_0_ctrl_fuType = 3U;
            vlSelf->Core__DOT__dataBuffer_0_cf_pnpc = 0ULL;
        } else if (vlSelf->Core__DOT__frontend__DOT__valid) {
            if (vlSelf->Core__DOT__frontend__DOT__valid) {
                vlSelf->Core__DOT__dataBuffer_0_ctrl_rfWen 
                    = vlSelf->Core__DOT___frontend_io_out_0_bits_ctrl_rfWen;
                vlSelf->Core__DOT__dataBuffer_0_ctrl_fuType 
                    = vlSelf->Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_1;
                vlSelf->Core__DOT__dataBuffer_0_cf_pnpc 
                    = vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_pnpc;
            } else {
                vlSelf->Core__DOT__dataBuffer_0_ctrl_rfWen = 0U;
                vlSelf->Core__DOT__dataBuffer_0_ctrl_fuType = 3U;
                vlSelf->Core__DOT__dataBuffer_0_cf_pnpc = 0ULL;
            }
        }
    }
    if (vlSelf->Core__DOT__frontend__DOT__ifu__DOT___T_7) {
        vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_pnpc 
            = (((QData)((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[1U])) 
                << 0x20U) | (QData)((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[0U])));
    }
    if (vlSelf->reset) {
        vlSelf->Core__DOT__dataBuffer_0_cf_instr = 0ULL;
        vlSelf->Core__DOT__dataBuffer_0_ctrl_rfDest = 0U;
        vlSelf->Core__DOT__dataBuffer_0_cf_pc = 0ULL;
    } else if (vlSelf->Core__DOT__wen) {
        if ((2U & (IData)(vlSelf->Core__DOT__frontend__DOT__valid))) {
            vlSelf->Core__DOT__dataBuffer_0_cf_instr = 0ULL;
            vlSelf->Core__DOT__dataBuffer_0_ctrl_rfDest = 0U;
            vlSelf->Core__DOT__dataBuffer_0_cf_pc = 0ULL;
        } else if (vlSelf->Core__DOT__frontend__DOT__valid) {
            if (vlSelf->Core__DOT__frontend__DOT__valid) {
                vlSelf->Core__DOT__dataBuffer_0_cf_instr 
                    = vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr;
                vlSelf->Core__DOT__dataBuffer_0_ctrl_rfDest 
                    = ((IData)(vlSelf->Core__DOT___frontend_io_out_0_bits_ctrl_rfWen)
                        ? (0x1fU & (IData)((vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                            >> 7U)))
                        : 0U);
                vlSelf->Core__DOT__dataBuffer_0_cf_pc 
                    = vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_pc;
            } else {
                vlSelf->Core__DOT__dataBuffer_0_cf_instr = 0ULL;
                vlSelf->Core__DOT__dataBuffer_0_ctrl_rfDest = 0U;
                vlSelf->Core__DOT__dataBuffer_0_cf_pc = 0ULL;
            }
        }
    }
    if (vlSelf->Core__DOT__frontend__DOT__ifu__DOT___T_7) {
        vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_pc 
            = (((QData)((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[3U])) 
                << 0x20U) | (QData)((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[2U])));
    }
    if (vlSelf->reset) {
        vlSelf->Core__DOT__dataBuffer_0_ctrl_fuCtrl = 0U;
        vlSelf->Core__DOT__dataBuffer_0_ctrl_srcBType = 0U;
        vlSelf->Core__DOT__dataBuffer_0_data_imm = 0ULL;
        vlSelf->Core__DOT__dataBuffer_0_ctrl_rfSrcB = 0U;
    } else if (vlSelf->Core__DOT__wen) {
        if ((2U & (IData)(vlSelf->Core__DOT__frontend__DOT__valid))) {
            vlSelf->Core__DOT__dataBuffer_0_ctrl_fuCtrl = 0U;
            vlSelf->Core__DOT__dataBuffer_0_ctrl_srcBType = 0U;
            vlSelf->Core__DOT__dataBuffer_0_data_imm = 0ULL;
            vlSelf->Core__DOT__dataBuffer_0_ctrl_rfSrcB = 0U;
        } else if (vlSelf->Core__DOT__frontend__DOT__valid) {
            if (vlSelf->Core__DOT__frontend__DOT__valid) {
                vlSelf->Core__DOT__dataBuffer_0_ctrl_fuCtrl 
                    = ((0U == (IData)(vlSelf->Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_1))
                        ? ((0x58U == (IData)(vlSelf->Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_2))
                            ? ((IData)(vlSelf->Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hb4464a68__0)
                                ? 0x5cU : (((1U == 
                                             (0x1fU 
                                              & (IData)(
                                                        (vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                         >> 0xfU)))) 
                                            | (5U == 
                                               (0x1fU 
                                                & (IData)(
                                                          (vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                           >> 0xfU)))))
                                            ? 0x5eU
                                            : (IData)(vlSelf->Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_4)))
                            : (IData)(vlSelf->Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_4))
                        : (IData)(vlSelf->Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_2));
                vlSelf->Core__DOT__dataBuffer_0_data_imm 
                    = vlSelf->Core__DOT___frontend_io_out_0_bits_data_imm;
                if (vlSelf->Core__DOT___frontend_io_out_0_bits_ctrl_srcBType) {
                    vlSelf->Core__DOT__dataBuffer_0_ctrl_rfSrcB = 0U;
                    vlSelf->Core__DOT__dataBuffer_0_ctrl_srcBType = 1U;
                } else {
                    vlSelf->Core__DOT__dataBuffer_0_ctrl_rfSrcB 
                        = (0x1fU & (IData)((vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                            >> 0x14U)));
                    vlSelf->Core__DOT__dataBuffer_0_ctrl_srcBType = 0U;
                }
            } else {
                vlSelf->Core__DOT__dataBuffer_0_ctrl_fuCtrl = 0U;
                vlSelf->Core__DOT__dataBuffer_0_data_imm = 0ULL;
                vlSelf->Core__DOT__dataBuffer_0_ctrl_rfSrcB = 0U;
                vlSelf->Core__DOT__dataBuffer_0_ctrl_srcBType = 0U;
            }
        }
    }
    if (vlSelf->Core__DOT__frontend__DOT__ifu__DOT___T_7) {
        vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
            = ((((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid) 
                 & (1U != (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_len)))
                 ? vlSelf->io_imem_resp_bits_data : 
                (((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__hitReadBurst) 
                  & (8U == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state)))
                  ? 0ULL : ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__hit)
                             ? (((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_isForwardData) 
                                 & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_forwardData_waymask) 
                                    == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask)))
                                 ? vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_forwardData_data_data
                                 : (((1U & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                      ? vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_0_data
                                      : 0ULL) | (((2U 
                                                   & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                                   ? vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_1_data
                                                   : 0ULL) 
                                                 | (((4U 
                                                      & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                                      ? vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_2_data
                                                      : 0ULL) 
                                                    | ((8U 
                                                        & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                                        ? vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_3_data
                                                        : 0ULL)))))
                             : vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__inRdataRegDemand))) 
               >> (0x38U & (vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[2U] 
                            << 3U)));
    }
    if (vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_in_bits_T) {
        vlSelf->Core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_size = 2U;
        vlSelf->Core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr 
            = (IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT__pc);
    }
    if (vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_in_bits_T) {
        vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_isForwardData 
            = ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__isForwardDataReg) 
               | (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__isForwardData));
        vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_forwardData_data_data 
            = ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__isForwardData)
                ? vlSelf->io_imem_resp_bits_data : vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__forwardDataReg_data_data);
        vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_len 
            = vlSelf->Core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_len;
    }
    if (vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_in_bits_T) {
        vlSelf->Core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_len = 1U;
    }
    if (vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_in_bits_T) {
        vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[0U] 
            = vlSelf->Core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_user[0U];
        vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[1U] 
            = vlSelf->Core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_user[1U];
        vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[2U] 
            = vlSelf->Core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_user[2U];
        vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[3U] 
            = vlSelf->Core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_user[3U];
    }
    if (vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_in_bits_T) {
        vlSelf->Core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_user[0U] 
            = (IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT__npc);
        vlSelf->Core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_user[1U] 
            = (IData)((vlSelf->Core__DOT__frontend__DOT__ifu__DOT__npc 
                       >> 0x20U));
        vlSelf->Core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_user[2U] 
            = (IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT__pc);
        vlSelf->Core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_user[3U] 
            = (IData)((vlSelf->Core__DOT__frontend__DOT__ifu__DOT__pc 
                       >> 0x20U));
    }
    if (vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_in_bits_T) {
        vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_forwardData_waymask 
            = ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__isForwardData)
                ? (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask)
                : (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__forwardDataReg_waymask));
        if (vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__REG) {
            vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_0_data 
                = vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_0_data;
            vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_1_data 
                = vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_1_data;
            vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_2_data 
                = vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_2_data;
            vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_3_data 
                = vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_3_data;
        } else {
            vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_0_data 
                = vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__r_0_data;
            vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_1_data 
                = vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__r_1_data;
            vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_2_data 
                = vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__r_2_data;
            vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_3_data 
                = vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__r_3_data;
        }
    }
    if (vlSelf->reset) {
        vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__r_0_data = 0ULL;
        vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__r_1_data = 0ULL;
        vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__r_2_data = 0ULL;
        vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__r_3_data = 0ULL;
        vlSelf->Core__DOT__frontend__DOT__ifu__DOT__pc = 0x80000000ULL;
    } else {
        if (vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__REG) {
            vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__r_0_data 
                = vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_0_data;
            vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__r_1_data 
                = vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_1_data;
            vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__r_2_data 
                = vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_2_data;
            vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__r_3_data 
                = vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_3_data;
        }
        if (((IData)(vlSelf->io_difftest_redirect_valid) 
             | (IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT___T_1))) {
            vlSelf->Core__DOT__frontend__DOT__ifu__DOT__pc 
                = ((IData)(vlSelf->io_difftest_redirect_valid)
                    ? vlSelf->io_difftest_redirect_target
                    : ((IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT___bpu_io_out_valid)
                        ? vlSelf->Core__DOT__frontend__DOT__ifu__DOT___bpu_io_out_target
                        : vlSelf->Core__DOT__frontend__DOT__ifu__DOT__snpc));
        }
    }
    Core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_0[0U] 
        = (((0U != (3U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
             ? 0U : (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA)) 
           | (((1U == (3U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                ? Core__DOT__backend__DOT__exu__DOT__mdu__DOT____VdfgTmp_ha05fe7d2__0[0U]
                : 0U) | (((2U == (3U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                           ? Core__DOT__backend__DOT__exu__DOT__mdu__DOT____VdfgTmp_ha05fe7d2__0[0U]
                           : 0U) | ((3U == (3U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                                     ? (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA)
                                     : 0U))));
    Core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_0[1U] 
        = (((0U != (3U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
             ? 0U : (IData)((vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                             >> 0x20U))) | (((1U == 
                                              (3U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                                              ? Core__DOT__backend__DOT__exu__DOT__mdu__DOT____VdfgTmp_ha05fe7d2__0[1U]
                                              : 0U) 
                                            | (((2U 
                                                 == 
                                                 (3U 
                                                  & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                                                 ? 
                                                Core__DOT__backend__DOT__exu__DOT__mdu__DOT____VdfgTmp_ha05fe7d2__0[1U]
                                                 : 0U) 
                                               | ((3U 
                                                   == 
                                                   (3U 
                                                    & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                                                   ? (IData)(
                                                             (vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                                                              >> 0x20U))
                                                   : 0U))));
    Core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_0[2U] 
        = (((1U == (3U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
             ? Core__DOT__backend__DOT__exu__DOT__mdu__DOT____VdfgTmp_ha05fe7d2__0[2U]
             : 0U) | ((2U == (3U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                       ? Core__DOT__backend__DOT__exu__DOT__mdu__DOT____VdfgTmp_ha05fe7d2__0[2U]
                       : 0U));
    Core__DOT__backend__DOT__exu__DOT__alu__DOT__shsrcA 
        = ((0x2dU == (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
            ? (((QData)((IData)((- (IData)((1U & (IData)(
                                                         (vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                                                          >> 0x1fU))))))) 
                << 0x20U) | (QData)((IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA)))
            : ((0x25U == (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                ? (QData)((IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA))
                : vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA));
    Core__DOT__backend__DOT__exu__DOT__mdu__DOT__isDivSign 
        = (IData)((4U == (5U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))));
    Core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT____VdfgTmp_hf1adea95__0 
        = (1U & (~ ((~ (IData)((0U != (3U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))))) 
                    | (((~ (IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA)) 
                        & (1U == (3U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))) 
                       | (((2U == (3U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))) 
                           & (0U == (3U & (IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA)))) 
                          | ((3U == (3U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))) 
                             & (0U == (7U & (IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA)))))))));
    vlSelf->io_gpr_regs_1 = vlSelf->Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [1U];
    vlSelf->io_gpr_regs_2 = vlSelf->Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [2U];
    vlSelf->io_gpr_regs_3 = vlSelf->Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [3U];
    vlSelf->io_gpr_regs_4 = vlSelf->Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [4U];
    vlSelf->io_gpr_regs_5 = vlSelf->Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [5U];
    vlSelf->io_gpr_regs_6 = vlSelf->Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [6U];
    vlSelf->io_gpr_regs_7 = vlSelf->Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [7U];
    vlSelf->io_gpr_regs_8 = vlSelf->Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [8U];
    vlSelf->io_gpr_regs_9 = vlSelf->Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [9U];
    vlSelf->io_gpr_regs_10 = vlSelf->Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0xaU];
    vlSelf->io_gpr_regs_11 = vlSelf->Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0xbU];
    vlSelf->io_gpr_regs_12 = vlSelf->Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0xcU];
    vlSelf->io_gpr_regs_13 = vlSelf->Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0xdU];
    vlSelf->io_gpr_regs_14 = vlSelf->Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0xeU];
    vlSelf->io_gpr_regs_15 = vlSelf->Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0xfU];
    vlSelf->io_gpr_regs_16 = vlSelf->Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0x10U];
    vlSelf->io_gpr_regs_17 = vlSelf->Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0x11U];
    vlSelf->io_gpr_regs_18 = vlSelf->Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0x12U];
    vlSelf->io_gpr_regs_19 = vlSelf->Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0x13U];
    vlSelf->io_gpr_regs_20 = vlSelf->Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0x14U];
    vlSelf->io_gpr_regs_21 = vlSelf->Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0x15U];
    vlSelf->io_gpr_regs_22 = vlSelf->Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0x16U];
    vlSelf->io_gpr_regs_23 = vlSelf->Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0x17U];
    vlSelf->io_gpr_regs_24 = vlSelf->Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0x18U];
    vlSelf->io_gpr_regs_25 = vlSelf->Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0x19U];
    vlSelf->io_gpr_regs_26 = vlSelf->Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0x1aU];
    vlSelf->io_gpr_regs_27 = vlSelf->Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0x1bU];
    vlSelf->io_gpr_regs_28 = vlSelf->Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0x1cU];
    vlSelf->io_gpr_regs_29 = vlSelf->Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0x1dU];
    vlSelf->io_gpr_regs_30 = vlSelf->Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0x1eU];
    vlSelf->io_gpr_regs_31 = vlSelf->Core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
        [0x1fU];
    Core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_1[0U] 
        = (((0U != (3U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
             ? 0U : (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)) 
           | (((1U == (3U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                ? (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)
                : 0U) | (((2U == (3U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                           ? (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)
                           : 0U) | ((3U == (3U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                                     ? (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)
                                     : 0U))));
    Core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_1[1U] 
        = (((0U != (3U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
             ? 0U : (IData)((vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB 
                             >> 0x20U))) | (((1U == 
                                              (3U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                                              ? (IData)(
                                                        (vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB 
                                                         >> 0x20U))
                                              : 0U) 
                                            | (((2U 
                                                 == 
                                                 (3U 
                                                  & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                                                 ? (IData)(
                                                           (vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB 
                                                            >> 0x20U))
                                                 : 0U) 
                                               | ((3U 
                                                   == 
                                                   (3U 
                                                    & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                                                   ? (IData)(
                                                             (vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB 
                                                              >> 0x20U))
                                                   : 0U))));
    Core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_1[2U] 
        = ((1U == (3U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
            ? (1U & (IData)((vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB 
                             >> 0x3fU))) : 0U);
    Core__DOT__backend__DOT__exu__DOT__alu__DOT__shamt 
        = (0x3fU & ((0x20U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                     ? (0x1fU & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB))
                     : (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)));
    Core__DOT__backend__DOT__exu__DOT__alu__DOT__xorRes 
        = (vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
           ^ vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB);
    vlSelf->Core__DOT__backend__DOT___exu_io_out_bits_commits_3 
        = (((0x180U == (0xfffU & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))
             ? vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__satp
             : 0ULL) | (((0x342U == (0xfffU & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))
                          ? vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__mcause
                          : 0ULL) | (((0x305U == (0xfffU 
                                                  & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))
                                       ? vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__mtvec
                                       : 0ULL) | ((
                                                   (0x300U 
                                                    == 
                                                    (0xfffU 
                                                     & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))
                                                    ? vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus
                                                    : 0ULL) 
                                                  | ((0x341U 
                                                      == 
                                                      (0xfffU 
                                                       & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))
                                                      ? vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__mepc
                                                      : 0ULL)))));
    __Vtemp_h50db586b__2[0U] = (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA);
    __Vtemp_h50db586b__2[1U] = (IData)((vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                                        >> 0x20U));
    __Vtemp_h50db586b__2[2U] = 0U;
    __Vtemp_hf5d8af38__0[0U] = (IData)((vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB 
                                        ^ (- (QData)((IData)(
                                                             (1U 
                                                              & (~ 
                                                                 ((IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl) 
                                                                  >> 6U))))))));
    __Vtemp_hf5d8af38__0[1U] = (IData)(((vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB 
                                         ^ (- (QData)((IData)(
                                                              (1U 
                                                               & (~ 
                                                                  ((IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl) 
                                                                   >> 6U))))))) 
                                        >> 0x20U));
    __Vtemp_hf5d8af38__0[2U] = 0U;
    __Vtemp_h7762a95f__0[0U] = (1U & (~ ((IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl) 
                                         >> 6U)));
    __Vtemp_h7762a95f__0[1U] = 0U;
    __Vtemp_h7762a95f__0[2U] = 0U;
    VL_ADD_W(3, __Vtemp_h08f963bd__0, __Vtemp_hf5d8af38__0, __Vtemp_h7762a95f__0);
    VL_ADD_W(3, __Vtemp_h094ee093__0, __Vtemp_h50db586b__2, __Vtemp_h08f963bd__0);
    Core__DOT__backend__DOT__exu__DOT__alu__DOT__adderRes[0U] 
        = __Vtemp_h094ee093__0[0U];
    Core__DOT__backend__DOT__exu__DOT__alu__DOT__adderRes[1U] 
        = __Vtemp_h094ee093__0[1U];
    Core__DOT__backend__DOT__exu__DOT__alu__DOT__adderRes[2U] 
        = (1U & __Vtemp_h094ee093__0[2U]);
    vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h2e99ea12__0 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__hit)
            ? vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__dataRead
            : vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__inRdataRegDemand);
    vlSelf->io_dmem_req_bits_addr = ((IData)(vlSelf->io_dmem_req_valid)
                                      ? (0xfffffff8U 
                                         & vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr)
                                      : ((Core__DOT__io_dmem_cache__DOT__s3__DOT___meta_T_31 
                                          << 8U) | 
                                         (0xe0U & vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr)));
    vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__metaHitWriteBus_x5 
        = ((~ (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___meta_T_17)) 
           & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__hitWrite));
    vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___T_71 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_in_ready) 
           & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__valid));
    if ((8U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))) {
        Core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__div__io_in_bits_0 
            = (((QData)((IData)(((IData)(Core__DOT__backend__DOT__exu__DOT__mdu__DOT__isDivSign)
                                  ? (- (IData)((1U 
                                                & (IData)(
                                                          (vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                                                           >> 0x1fU)))))
                                  : 0U))) << 0x20U) 
               | (QData)((IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA)));
        Core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__div__io_in_bits_1 
            = (((QData)((IData)(((IData)(Core__DOT__backend__DOT__exu__DOT__mdu__DOT__isDivSign)
                                  ? (- (IData)((1U 
                                                & (IData)(
                                                          (vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB 
                                                           >> 0x1fU)))))
                                  : 0U))) << 0x20U) 
               | (QData)((IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)));
        vlSelf->Core__DOT___backend_io_bpuUpdate_actualTarget 
            = (((QData)((IData)(Core__DOT__backend__DOT__exu__DOT__alu__DOT__adderRes[1U])) 
                << 0x20U) | (QData)((IData)(Core__DOT__backend__DOT__exu__DOT__alu__DOT__adderRes[0U])));
    } else {
        Core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__div__io_in_bits_0 
            = vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA;
        Core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__div__io_in_bits_1 
            = vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB;
        vlSelf->Core__DOT___backend_io_bpuUpdate_actualTarget 
            = (vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
               + vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_imm);
    }
    __Vtemp_hc2171ec7__0[0U] = Core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_0[0U];
    __Vtemp_hc2171ec7__0[1U] = Core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_0[1U];
    __Vtemp_hc2171ec7__0[2U] = (((- (IData)((1U & Core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_0[2U]))) 
                                 << 1U) | Core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_0[2U]);
    __Vtemp_hc2171ec7__0[3U] = (((- (IData)((1U & Core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_0[2U]))) 
                                 >> 0x1fU) | ((- (IData)(
                                                         (1U 
                                                          & Core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_0[2U]))) 
                                              << 1U));
    __Vtemp_hc2171ec7__0[4U] = (((- (IData)((1U & Core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_0[2U]))) 
                                 >> 0x1fU) | (2U & 
                                              ((- (IData)(
                                                          (1U 
                                                           & Core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_0[2U]))) 
                                               << 1U)));
    __Vtemp_hf768f374__0[0U] = Core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_1[0U];
    __Vtemp_hf768f374__0[1U] = Core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_1[1U];
    __Vtemp_hf768f374__0[2U] = (((- (IData)((1U & Core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_1[2U]))) 
                                 << 1U) | Core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_1[2U]);
    __Vtemp_hf768f374__0[3U] = (((- (IData)((1U & Core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_1[2U]))) 
                                 >> 0x1fU) | ((- (IData)(
                                                         (1U 
                                                          & Core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_1[2U]))) 
                                              << 1U));
    __Vtemp_hf768f374__0[4U] = (((- (IData)((1U & Core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_1[2U]))) 
                                 >> 0x1fU) | (2U & 
                                              ((- (IData)(
                                                          (1U 
                                                           & Core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__mul__io_in_bits_1[2U]))) 
                                               << 1U)));
    VL_MUL_W(5, __Vtemp_h93a645b6__0, __Vtemp_hc2171ec7__0, __Vtemp_hf768f374__0);
    Core__DOT__backend__DOT__exu__DOT__mdu__DOT___mul_io_out_bits[0U] 
        = __Vtemp_h93a645b6__0[0U];
    Core__DOT__backend__DOT__exu__DOT__mdu__DOT___mul_io_out_bits[1U] 
        = __Vtemp_h93a645b6__0[1U];
    Core__DOT__backend__DOT__exu__DOT__mdu__DOT___mul_io_out_bits[2U] 
        = __Vtemp_h93a645b6__0[2U];
    Core__DOT__backend__DOT__exu__DOT__mdu__DOT___mul_io_out_bits[3U] 
        = __Vtemp_h93a645b6__0[3U];
    Core__DOT__backend__DOT__exu__DOT__mdu__DOT___mul_io_out_bits[4U] 
        = (3U & __Vtemp_h93a645b6__0[4U]);
    vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT___wdata_T_22 
        = (((1U == (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
             ? vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA
             : 0ULL) | (((2U == (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                          ? (vlSelf->Core__DOT__backend__DOT___exu_io_out_bits_commits_3 
                             | vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA)
                          : 0ULL) | (((3U == (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                                       ? ((~ vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA) 
                                          & vlSelf->Core__DOT__backend__DOT___exu_io_out_bits_commits_3)
                                       : 0ULL) | ((
                                                   (5U 
                                                    == (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                                                    ? (QData)((IData)(
                                                                      (0x1fU 
                                                                       & (IData)(
                                                                                (vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_cf_instr 
                                                                                >> 0xfU)))))
                                                    : 0ULL) 
                                                  | (((6U 
                                                       == (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                                                       ? 
                                                      (vlSelf->Core__DOT__backend__DOT___exu_io_out_bits_commits_3 
                                                       | (QData)((IData)(
                                                                         (0x1fU 
                                                                          & (IData)(
                                                                                (vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_cf_instr 
                                                                                >> 0xfU))))))
                                                       : 0ULL) 
                                                     | ((7U 
                                                         == (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                                                         ? 
                                                        (vlSelf->Core__DOT__backend__DOT___exu_io_out_bits_commits_3 
                                                         & (0xffffffffffffffe0ULL 
                                                            | (QData)((IData)(
                                                                              (0x1fU 
                                                                               & (~ (IData)(
                                                                                (vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_cf_instr 
                                                                                >> 0xfU))))))))
                                                         : 0ULL))))));
    Core__DOT__backend__DOT__exu__DOT__alu__DOT__slt 
        = (1U & ((~ Core__DOT__backend__DOT__exu__DOT__alu__DOT__adderRes[2U]) 
                 ^ (IData)((Core__DOT__backend__DOT__exu__DOT__alu__DOT__xorRes 
                            >> 0x3fU))));
    vlSelf->Core__DOT__frontend__DOT__valid = __Vdly__Core__DOT__frontend__DOT__valid;
    vlSelf->Core__DOT___io_dmem_cache_io_in_resp_bits_data 
        = (((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefillWriteBus_x18) 
            & (1U != (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_len)))
            ? Core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefill
            : ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write)
                ? vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h2e99ea12__0
                : (((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__hitReadBurst) 
                    & (8U == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state)))
                    ? 0ULL : vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h2e99ea12__0)));
    if (vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__metaHitWriteBus_x5) {
        vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_dirty 
            = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write) 
               | (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___meta_T_17));
        vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_tag 
            = (0xffffffU & Core__DOT__io_dmem_cache__DOT__s3__DOT___meta_T_31);
    } else {
        vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_dirty 
            = vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write;
        vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_tag 
            = (0xffffffU & (vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                            >> 8U));
    }
    if (vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T) {
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__setIdx 
            = (7U & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet));
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wdataword = 0U;
    } else {
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__setIdx 
            = (7U & (vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                     >> 5U));
        vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wdataword 
            = (8U | ((vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_tag 
                      << 4U) | (((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_dirty) 
                                 << 2U) | (2U & ((~ (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__metaHitWriteBus_x5)) 
                                                 << 1U)))));
    }
    vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_valid 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__metaHitWriteBus_x5) 
           | ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefillWriteBus_x18) 
              & ((~ (IData)(vlSelf->io_dmem_resp_bits_write)) 
                 & (IData)(vlSelf->io_dmem_resp_bits_last))));
    vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___T_2 
        = (1U & ((~ (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__valid)) 
                 | (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT___T_71)));
    vlSelf->Core__DOT__backend__DOT__exu__DOT__mdu__DOT__res 
        = ((4U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
            ? ((2U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                ? VL_MODDIV_QQQ(64, Core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__div__io_in_bits_0, Core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__div__io_in_bits_1)
                : VL_DIV_QQQ(64, Core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__div__io_in_bits_0, Core__DOT__backend__DOT__exu__DOT__mdu__DOT____Vcellinp__div__io_in_bits_1))
            : ((0U != (3U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                ? (((QData)((IData)(Core__DOT__backend__DOT__exu__DOT__mdu__DOT___mul_io_out_bits[3U])) 
                    << 0x20U) | (QData)((IData)(Core__DOT__backend__DOT__exu__DOT__mdu__DOT___mul_io_out_bits[2U])))
                : (((QData)((IData)(Core__DOT__backend__DOT__exu__DOT__mdu__DOT___mul_io_out_bits[1U])) 
                    << 0x20U) | (QData)((IData)(Core__DOT__backend__DOT__exu__DOT__mdu__DOT___mul_io_out_bits[0U])))));
    Core__DOT__backend__DOT__exu__DOT__alu__DOT___GEN_0 
        = ((0xdU == (0xfU & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
            ? VL_SHIFTRS_QQI(64,64,6, Core__DOT__backend__DOT__exu__DOT__alu__DOT__shsrcA, (IData)(Core__DOT__backend__DOT__exu__DOT__alu__DOT__shamt))
            : ((7U == (0xfU & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                ? (vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                   & vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)
                : ((6U == (0xfU & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                    ? (vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                       | vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)
                    : ((5U == (0xfU & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                        ? (Core__DOT__backend__DOT__exu__DOT__alu__DOT__shsrcA 
                           >> (IData)(Core__DOT__backend__DOT__exu__DOT__alu__DOT__shamt))
                        : ((4U == (0xfU & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                            ? Core__DOT__backend__DOT__exu__DOT__alu__DOT__xorRes
                            : ((3U == (0xfU & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                                ? (QData)((IData)((1U 
                                                   & (~ 
                                                      Core__DOT__backend__DOT__exu__DOT__alu__DOT__adderRes[2U]))))
                                : ((2U == (0xfU & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                                    ? (QData)((IData)(Core__DOT__backend__DOT__exu__DOT__alu__DOT__slt))
                                    : ((1U == (0xfU 
                                               & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                                        ? (Core__DOT__backend__DOT__exu__DOT__alu__DOT__shsrcA 
                                           << (IData)(Core__DOT__backend__DOT__exu__DOT__alu__DOT__shamt))
                                        : (((QData)((IData)(
                                                            Core__DOT__backend__DOT__exu__DOT__alu__DOT__adderRes[1U])) 
                                            << 0x20U) 
                                           | (QData)((IData)(
                                                             Core__DOT__backend__DOT__exu__DOT__alu__DOT__adderRes[0U])))))))))));
    vlSelf->Core__DOT___backend_io_bpuUpdate_actualTaken 
        = (1U & (((IData)(((0U == (6U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))) 
                           & (0ULL == Core__DOT__backend__DOT__exu__DOT__alu__DOT__xorRes))) 
                  | ((IData)(((4U == (6U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))) 
                              & (IData)(Core__DOT__backend__DOT__exu__DOT__alu__DOT__slt))) 
                     | (IData)(((6U == (6U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))) 
                                & (~ Core__DOT__backend__DOT__exu__DOT__alu__DOT__adderRes[2U]))))) 
                 ^ (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)));
    Core__DOT__backend__DOT__isu__DOT__srcBDependEX 
        = ((0U != (IData)(vlSelf->Core__DOT__dataBuffer_0_ctrl_rfSrcB)) 
           & (((IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_rfDest) 
               == (IData)(vlSelf->Core__DOT__dataBuffer_0_ctrl_rfSrcB)) 
              & (IData)(vlSelf->Core__DOT__backend__DOT__isu__DOT__forwardRfWen)));
    vlSelf->Core__DOT__frontend__DOT___idu_io_out_0_valid 
        = vlSelf->Core__DOT__frontend__DOT__valid;
    vlSelf->Core__DOT___frontend_io_out_0_ready_T_1 
        = (1U & ((~ (IData)(vlSelf->Core__DOT__frontend__DOT__valid)) 
                 | (((1U & (~ (IData)(vlSelf->Core__DOT__ringBufferHead))) 
                     != (IData)(vlSelf->Core__DOT__ringBufferTail)) 
                    & ((3U & ((IData)(vlSelf->Core__DOT__ringBufferHead) 
                              - (IData)(2U))) != (IData)(vlSelf->Core__DOT__ringBufferTail)))));
    Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wen 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T) 
           | (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_valid));
    vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMeta 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__valid) 
           & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_valid) 
              & ((7U & (vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                        >> 5U)) == (7U & (vlSelf->Core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
                                          >> 5U)))));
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
    vlSelf->Core__DOT__backend__DOT___exu_io_out_bits_commits_0 
        = ((0x10U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
            ? vlSelf->Core__DOT__backend__DOT__exu__DOT__alu__DOT____VdfgTmp_ha1970278__0
            : ((0x20U & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                ? (((QData)((IData)((- (IData)((1U 
                                                & (IData)(
                                                          (Core__DOT__backend__DOT__exu__DOT__alu__DOT___GEN_0 
                                                           >> 0x1fU))))))) 
                    << 0x20U) | (QData)((IData)(Core__DOT__backend__DOT__exu__DOT__alu__DOT___GEN_0)))
                : Core__DOT__backend__DOT__exu__DOT__alu__DOT___GEN_0));
    vlSelf->Core__DOT___backend_io_bpuUpdate_isMissPredict 
        = (1U & ((IData)(vlSelf->Core__DOT___backend_io_bpuUpdate_actualTaken) 
                 | ((IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl) 
                    >> 3U)));
    vlSelf->Core__DOT__backend__DOT__isu__DOT__srcBForwardNextCycle 
        = ((IData)(Core__DOT__backend__DOT__isu__DOT____VdfgTmp_haffb9743__0) 
           & (IData)(Core__DOT__backend__DOT__isu__DOT__srcBDependEX));
    vlSelf->Core__DOT__backend__DOT__isu__DOT__srcBForward 
        = ((0U != (IData)(vlSelf->Core__DOT__dataBuffer_0_ctrl_rfSrcB)) 
           & (((IData)(vlSelf->Core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_rfDest) 
               == (IData)(vlSelf->Core__DOT__dataBuffer_0_ctrl_rfSrcB)) 
              & ((IData)(vlSelf->Core__DOT__backend__DOT___wbu_io_wb_rfWen) 
                 & ((IData)(Core__DOT__backend__DOT__isu__DOT____VdfgTmp_haffb9743__0) 
                    | (~ (IData)(Core__DOT__backend__DOT__isu__DOT__srcBDependEX))))));
    vlSelf->Core__DOT__wen = ((IData)(vlSelf->Core__DOT___frontend_io_out_0_ready_T_1) 
                              & (IData)(vlSelf->Core__DOT__frontend__DOT__valid));
    vlSelf->Core__DOT__frontend__DOT___idu_io_in_0_ready 
        = (1U & ((~ (IData)(vlSelf->Core__DOT__frontend__DOT__valid)) 
                 | ((IData)(vlSelf->Core__DOT__frontend__DOT__valid) 
                    & (IData)(vlSelf->Core__DOT___frontend_io_out_0_ready_T_1))));
    vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__hit 
        = ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_hit) 
           & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__valid_1));
    vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T_6 
        = ((IData)(Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wen) 
           | ((~ (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T)) 
              & (3U != (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_crtMaxRRPV))));
    vlSelf->Core__DOT__io_dmem_cache__DOT___metaArray_io_r_0_req_ready 
        = (1U & ((~ (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T)) 
                 & (~ (IData)(Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wen))));
    Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_valid 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMeta) 
           | (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_data_valid));
    Core__DOT__io_dmem_cache__DOT__s2__DOT__pickForwardMeta 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMetaReg) 
           | (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMeta));
    vlSelf->Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hb4464a68__0 
        = ((1U == (0x1fU & (IData)((vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                    >> 7U)))) | (5U 
                                                 == 
                                                 (0x1fU 
                                                  & (IData)(
                                                            (vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                             >> 7U)))));
    Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h6950318e__0 
        = ((0x73U == (IData)(vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr)) 
           | (0x100073U == (IData)(vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr)));
    Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_3 
        = ((0x37U == (0x7fU & (IData)(vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr))) 
           | (0x17U == (0x7fU & (IData)(vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr))));
    Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN 
        = ((0x380U & ((IData)((vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                               >> 0xcU)) << 7U)) | 
           (0x7fU & (IData)(vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr)));
    __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__afterFirstRead 
        = ((~ (IData)(vlSelf->reset)) & ((0U != (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
                                         & (((((((5U 
                                                  != (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
                                                 & (6U 
                                                    != (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state))) 
                                                & (8U 
                                                   != (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state))) 
                                               & (~ (IData)(vlSelf->io_imem_req_valid))) 
                                              & (2U 
                                                 == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state))) 
                                             & (IData)(vlSelf->io_imem_resp_valid)) 
                                            | (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__afterFirstRead))));
    if (((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__mmio)
          ? (6U == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state))
          : (((~ (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__afterFirstRead)) 
              & (IData)(vlSelf->io_imem_resp_valid)) 
             & (2U == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state))))) {
        vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__inRdataRegDemand 
            = ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__mmio)
                ? vlSelf->io_mmio_resp_bits_data : vlSelf->io_imem_resp_bits_data);
    }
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
    vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__isForwardDataReg 
        = __Vdly__Core__DOT__io_imem_cache__DOT__s2__DOT__isForwardDataReg;
    Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hb3d1940f__0 
        = ((IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h6950318e__0) 
           | ((0x10500073U == (IData)(vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr)) 
              | ((0xf3U == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                 | ((0x173U == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                    | ((0x1f3U == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                       | ((0x2f3U == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                          | (0x373U == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))))))));
    Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h909cd0cd__0 
        = ((0x63U == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
           | ((0xe3U == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
              | ((0x263U == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                 | ((0x2e3U == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                    | ((0x363U == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                       | (0x3e3U == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)))))));
    Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hf7d9d40b__0 
        = ((3U == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
           | ((0x83U == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
              | ((0x103U == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                 | ((0x203U == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                    | (0x283U == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))))));
    Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h7537d0a5__0 
        = ((0x23U == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
           | ((0xa3U == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
              | (0x123U == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))));
    Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h4b87b442__0 
        = ((0x303U == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
           | (0x183U == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)));
    Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_0 
        = ((0xfc00U & ((IData)((vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                >> 0x1aU)) << 0xaU)) 
           | (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN));
    Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1 
        = ((0x1fc00U & ((IData)((vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                 >> 0x19U)) << 0xaU)) 
           | (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN));
    vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__afterFirstRead 
        = __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__afterFirstRead;
    vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__mmio 
        = ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_mmio) 
           & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__valid_1));
    vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state 
        = __Vdly__Core__DOT__io_imem_cache__DOT__s3__DOT__state;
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
    if (vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__isForwardData) {
        vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__forwardDataReg_data_data 
            = vlSelf->io_imem_resp_bits_data;
        vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__forwardDataReg_waymask 
            = vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask;
    }
    if (vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_in_bits_T) {
        vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask 
            = vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask;
    }
    vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__hitReadBurst 
        = ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__hit) 
           & (1U != (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_len)));
    Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h63b42b8d__0 
        = ((0x13U == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
           | ((0x93U == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_0)) 
              | ((0x113U == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                 | ((0x193U == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                    | ((0x213U == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                       | ((0x293U == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_0)) 
                          | ((0x4293U == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_0)) 
                             | ((0x313U == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                                | (0x393U == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))))))))));
    vlSelf->Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_2 
        = ((0x13U == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
            ? 0x40U : ((0x93U == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_0))
                        ? 1U : ((0x113U == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                 ? 2U : ((0x193U == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                          ? 3U : ((0x213U 
                                                   == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                   ? 4U
                                                   : 
                                                  ((0x293U 
                                                    == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_0))
                                                    ? 5U
                                                    : 
                                                   ((0x4293U 
                                                     == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_0))
                                                     ? 0xdU
                                                     : 
                                                    ((0x313U 
                                                      == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                      ? 6U
                                                      : 
                                                     ((0x393U 
                                                       == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                       ? 7U
                                                       : 
                                                      ((0x33U 
                                                        == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                        ? 0x40U
                                                        : 
                                                       ((0x8033U 
                                                         == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                         ? 8U
                                                         : 
                                                        ((0xb3U 
                                                          == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                          ? 1U
                                                          : 
                                                         ((0x133U 
                                                           == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                           ? 2U
                                                           : 
                                                          ((0x1b3U 
                                                            == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                            ? 3U
                                                            : 
                                                           ((0x233U 
                                                             == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                             ? 4U
                                                             : 
                                                            ((0x2b3U 
                                                              == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                              ? 5U
                                                              : 
                                                             ((0x333U 
                                                               == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                               ? 6U
                                                               : 
                                                              ((0x3b3U 
                                                                == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                ? 7U
                                                                : 
                                                               ((IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_3)
                                                                 ? 0x40U
                                                                 : 
                                                                ((0x6fU 
                                                                  == 
                                                                  (0x7fU 
                                                                   & (IData)(vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr)))
                                                                  ? 0x58U
                                                                  : 
                                                                 ((0x67U 
                                                                   == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                   ? 0x5aU
                                                                   : 
                                                                  ((0x63U 
                                                                    == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                    ? 0x10U
                                                                    : 
                                                                   ((0xe3U 
                                                                     == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                     ? 0x11U
                                                                     : 
                                                                    ((0x263U 
                                                                      == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                      ? 0x14U
                                                                      : 
                                                                     ((0x2e3U 
                                                                       == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                       ? 0x15U
                                                                       : 
                                                                      ((0x363U 
                                                                        == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                        ? 0x16U
                                                                        : 
                                                                       ((0x3e3U 
                                                                         == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                         ? 0x17U
                                                                         : 
                                                                        ((3U 
                                                                          == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                          ? 0U
                                                                          : 
                                                                         ((0x83U 
                                                                           == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                           ? 1U
                                                                           : 
                                                                          ((0x103U 
                                                                            == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                            ? 2U
                                                                            : 
                                                                           ((0x203U 
                                                                             == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                             ? 4U
                                                                             : 
                                                                            ((0x283U 
                                                                              == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                              ? 5U
                                                                              : 
                                                                             ((0x23U 
                                                                               == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                               ? 8U
                                                                               : 
                                                                              ((0xa3U 
                                                                                == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                                ? 9U
                                                                                : 
                                                                               ((0x123U 
                                                                                == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                                 ? 0xaU
                                                                                 : 
                                                                                ((0x1bU 
                                                                                == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                                 ? 0x60U
                                                                                 : 
                                                                                ((0x9bU 
                                                                                == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                                 ? 0x21U
                                                                                 : 
                                                                                ((0x29bU 
                                                                                == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                                 ? 0x25U
                                                                                 : 
                                                                                ((0x829bU 
                                                                                == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                                 ? 0x2dU
                                                                                 : 
                                                                                ((0x3bU 
                                                                                == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                                 ? 0x60U
                                                                                 : 
                                                                                ((0x803bU 
                                                                                == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                                 ? 0x28U
                                                                                 : 
                                                                                ((0xbbU 
                                                                                == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                                 ? 0x21U
                                                                                 : 
                                                                                ((0x2bbU 
                                                                                == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                                 ? 0x25U
                                                                                 : 
                                                                                ((0x82bbU 
                                                                                == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                                 ? 0x2dU
                                                                                 : 
                                                                                ((0x303U 
                                                                                == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                                 ? 6U
                                                                                 : 
                                                                                ((0x183U 
                                                                                == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                                 ? 3U
                                                                                 : 
                                                                                ((0x1a3U 
                                                                                == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                                 ? 0xbU
                                                                                 : 
                                                                                ((0x6bU 
                                                                                == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                                 ? 0x40U
                                                                                 : 
                                                                                ((0x433U 
                                                                                == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                                 ? 0U
                                                                                 : 
                                                                                ((0x4b3U 
                                                                                == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                                 ? 1U
                                                                                 : 
                                                                                ((0x533U 
                                                                                == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                                 ? 2U
                                                                                 : 
                                                                                ((0x5b3U 
                                                                                == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                                 ? 3U
                                                                                 : 
                                                                                ((0x633U 
                                                                                == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                                 ? 4U
                                                                                 : 
                                                                                ((0x6b3U 
                                                                                == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                                 ? 5U
                                                                                 : 
                                                                                ((0x733U 
                                                                                == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                                 ? 6U
                                                                                 : 
                                                                                ((0x7b3U 
                                                                                == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                                 ? 7U
                                                                                 : 
                                                                                ((0x43bU 
                                                                                == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                                 ? 8U
                                                                                 : 
                                                                                ((0x63bU 
                                                                                == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                                 ? 0xcU
                                                                                 : 
                                                                                ((0x6bbU 
                                                                                == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                                 ? 0xdU
                                                                                 : 
                                                                                ((0x73bU 
                                                                                == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                                 ? 0xeU
                                                                                 : 
                                                                                ((0x7bbU 
                                                                                == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)
                                                                                 ? 0xfU
                                                                                 : 
                                                                                ((IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h6950318e__0)
                                                                                 ? 0U
                                                                                 : 
                                                                                ((0x10500073U 
                                                                                == (IData)(vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr))
                                                                                 ? 0x40U
                                                                                 : 
                                                                                ((0xf3U 
                                                                                == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                                 ? 1U
                                                                                 : 
                                                                                ((0x173U 
                                                                                == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                                 ? 2U
                                                                                 : 
                                                                                ((0x1f3U 
                                                                                == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                                 ? 3U
                                                                                 : 
                                                                                ((0x2f3U 
                                                                                == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                                 ? 5U
                                                                                 : 
                                                                                ((0x373U 
                                                                                == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                                                 ? 6U
                                                                                 : 
                                                                                (7U 
                                                                                & (- (IData)(
                                                                                (0x3f3U 
                                                                                == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))));
    Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hd44cc6ec__0 
        = ((0x3bU == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
           | ((0x803bU == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
              | ((0xbbU == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                 | ((0x2bbU == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                    | (0x82bbU == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)))));
    Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_2 
        = ((0x433U == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
           | ((0x4b3U == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
              | ((0x533U == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                 | ((0x5b3U == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                    | ((0x633U == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                       | ((0x6b3U == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                          | ((0x733U == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                             | ((0x7b3U == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                                | ((0x43bU == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                                   | ((0x63bU == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                                      | ((0x6bbU == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                                         | ((0x73bU 
                                             == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                                            | (0x7bbU 
                                               == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)))))))))))));
    Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h6c2051ce__0 
        = ((0x1bU == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
           | ((0x9bU == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
              | ((0x29bU == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                 | (0x829bU == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1))));
    Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h816b404f__0 
        = ((0x33U == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
           | ((0x8033U == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
              | ((0xb3U == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                 | ((0x133U == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                    | ((0x1b3U == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                       | ((0x233U == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                          | ((0x2b3U == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                             | ((0x333U == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                                | (0x3b3U == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1)))))))));
    vlSelf->io_imem_req_bits_write = (1U != (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state));
    vlSelf->Core__DOT___io_imem_cache_io_mmio_req_valid 
        = (5U == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state));
    vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT___io_dataReadRespToL1_T 
        = (0U == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state));
    vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT___T_35 
        = (6U == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state));
    vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT___io_dataReadRespToL1_T_2 
        = (8U == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state));
    vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT___io_out_valid_T_7 
        = (2U == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state));
    vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT___T_46 
        = (3U == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state));
    vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_dataReadBus_req_valid 
        = ((3U == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
           | (8U == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state)));
    vlSelf->io_imem_req_valid = (1U == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state));
    vlSelf->Core__DOT__mmioXbar__DOT___inputArb_io_chosen 
        = ((0U != (IData)(vlSelf->Core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value))
            ? (IData)(vlSelf->Core__DOT__mmioXbar__DOT__inputArb__DOT__lockIdx)
            : (5U != (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state)));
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
    vlSelf->Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_4 
        = (((IData)(vlSelf->Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hb4464a68__0) 
            & (0x58U == (IData)(vlSelf->Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_2)))
            ? 0x5cU : (IData)(vlSelf->Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_2));
    vlSelf->Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_1 
        = (((IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h63b42b8d__0) 
            | ((0x33U == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
               | ((0x8033U == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                  | ((0xb3U == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                     | ((0x133U == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                        | ((0x1b3U == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                           | ((0x233U == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                              | ((0x2b3U == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                                 | ((0x333U == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                                    | ((0x3b3U == Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_1) 
                                       | ((0x37U == 
                                           (0x7fU & (IData)(vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr))) 
                                          | ((0x17U 
                                              == (0x7fU 
                                                  & (IData)(vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr))) 
                                             | ((0x6fU 
                                                 == 
                                                 (0x7fU 
                                                  & (IData)(vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr))) 
                                                | ((0x67U 
                                                    == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                                                   | (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h909cd0cd__0)))))))))))))))
            ? 0U : (((IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hf7d9d40b__0) 
                     | (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h7537d0a5__0))
                     ? 1U : (((IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h6c2051ce__0) 
                              | (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hd44cc6ec__0))
                              ? 0U : (((IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h4b87b442__0) 
                                       | (0x1a3U == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)))
                                       ? 1U : ((0x6bU 
                                                == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                ? 0U
                                                : ((IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_2)
                                                    ? 2U
                                                    : 
                                                   ((0x73U 
                                                     == (IData)(vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr))
                                                     ? 3U
                                                     : 
                                                    (3U 
                                                     & (- (IData)(
                                                                  ((0x10500073U 
                                                                    != (IData)(vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr)) 
                                                                   | (0x100073U 
                                                                      == (IData)(vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr)))))))))))));
    vlSelf->Core__DOT___frontend_io_out_0_bits_ctrl_rfWen 
        = ((IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h63b42b8d__0) 
           | ((IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h816b404f__0) 
              | ((IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_3) 
                 | ((0x6fU == (0x7fU & (IData)(vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr))) 
                    | ((0x67U == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                       | ((~ (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h909cd0cd__0)) 
                          & ((IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hf7d9d40b__0) 
                             | ((~ (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h7537d0a5__0)) 
                                & ((IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h6c2051ce__0) 
                                   | ((IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hd44cc6ec__0) 
                                      | ((IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h4b87b442__0) 
                                         | ((0x1a3U 
                                             != (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                                            & ((0x6bU 
                                                == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                                               | ((IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_2) 
                                                  | ((IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hb3d1940f__0) 
                                                     | (0x3f3U 
                                                        == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)))))))))))))))));
    Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h2bc0261a__0 
        = ((~ (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h63b42b8d__0)) 
           & ((~ (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h816b404f__0)) 
              & ((~ (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_3)) 
                 & (0x6fU == (0x7fU & (IData)(vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr))))));
    vlSelf->Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_0 
        = ((IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h63b42b8d__0)
            ? 4U : ((IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h816b404f__0)
                     ? 5U : ((IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_3)
                              ? 6U : ((0x6fU == (0x7fU 
                                                 & (IData)(vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr)))
                                       ? 7U : ((0x67U 
                                                == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                ? 4U
                                                : ((IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h909cd0cd__0)
                                                    ? 1U
                                                    : 
                                                   ((IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hf7d9d40b__0)
                                                     ? 4U
                                                     : 
                                                    ((IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h7537d0a5__0)
                                                      ? 2U
                                                      : 
                                                     ((IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h6c2051ce__0)
                                                       ? 4U
                                                       : 
                                                      ((IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hd44cc6ec__0)
                                                        ? 5U
                                                        : 
                                                       ((IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h4b87b442__0)
                                                         ? 4U
                                                         : 
                                                        ((0x1a3U 
                                                          == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                          ? 2U
                                                          : 
                                                         ((0x6bU 
                                                           == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))
                                                           ? 4U
                                                           : 
                                                          ((IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_2)
                                                            ? 5U
                                                            : 
                                                           ((IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hb3d1940f__0)
                                                             ? 4U
                                                             : 
                                                            ((0x3f3U 
                                                              == (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                                                             << 2U))))))))))))))));
    vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT___T_41 
        = ((IData)(vlSelf->io_imem_req_ready) & (IData)(vlSelf->io_imem_req_valid));
    if (vlSelf->Core__DOT__mmioXbar__DOT___inputArb_io_chosen) {
        vlSelf->io_mmio_req_bits_data = vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_data;
        vlSelf->io_mmio_req_bits_strb = vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_strb;
        vlSelf->io_mmio_req_bits_addr = vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr;
        vlSelf->io_mmio_req_bits_size = vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_size;
        vlSelf->io_mmio_req_bits_last = vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_last;
        vlSelf->io_mmio_req_bits_len = vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_len;
        vlSelf->Core__DOT__mmioXbar__DOT___inputArb_io_out_valid 
            = (5U == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state));
        vlSelf->io_mmio_req_bits_write = vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write;
    } else {
        vlSelf->io_mmio_req_bits_data = 0ULL;
        vlSelf->io_mmio_req_bits_strb = 0U;
        vlSelf->io_mmio_req_bits_addr = vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr;
        vlSelf->io_mmio_req_bits_size = vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_size;
        vlSelf->io_mmio_req_bits_last = vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_last;
        vlSelf->io_mmio_req_bits_len = vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_len;
        vlSelf->Core__DOT__mmioXbar__DOT___inputArb_io_out_valid 
            = (5U == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state));
        vlSelf->io_mmio_req_bits_write = 0U;
    }
    vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_0_data 
        = ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT___GEN)
            ? vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory
           [vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT___GEN_0]
            : 0ULL);
    vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_1_data 
        = ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT___GEN)
            ? vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory
           [vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT___GEN_0]
            : 0ULL);
    vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_2_data 
        = ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT___GEN)
            ? vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory
           [vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT___GEN_0]
            : 0ULL);
    vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_3_data 
        = ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT___GEN)
            ? vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory
           [vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT___GEN_0]
            : 0ULL);
    Core__DOT__io_dmem_cache__DOT__s2__DOT___victimLine_T_3_rrpv 
        = (((IData)(Core__DOT__io_dmem_cache__DOT__s2__DOT___victimLine_T_1_rrpv) 
            > (IData)(Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_rrpv))
            ? (IData)(Core__DOT__io_dmem_cache__DOT__s2__DOT___victimLine_T_1_rrpv)
            : (IData)(Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_rrpv));
    vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_hit 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__valid) 
           & (0U != (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s2__DOT__hitVec)));
    vlSelf->Core__DOT___frontend_io_out_0_bits_data_imm 
        = (((4U == (IData)(vlSelf->Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_0))
             ? (((- (QData)((IData)((1U & (IData)((vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                   >> 0x1fU)))))) 
                 << 0xcU) | (QData)((IData)((0xfffU 
                                             & (IData)(
                                                       (vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                        >> 0x14U))))))
             : 0ULL) | (((2U == (IData)(vlSelf->Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_0))
                          ? (((- (QData)((IData)((1U 
                                                  & (IData)(
                                                            (vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                             >> 0x1fU)))))) 
                              << 0xcU) | (QData)((IData)(
                                                         ((0xfe0U 
                                                           & ((IData)(
                                                                      (vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                                       >> 0x19U)) 
                                                              << 5U)) 
                                                          | (0x1fU 
                                                             & (IData)(
                                                                       (vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                                        >> 7U)))))))
                          : 0ULL) | (((1U == (IData)(vlSelf->Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_0))
                                       ? (((- (QData)((IData)(
                                                              (1U 
                                                               & (IData)(
                                                                         (vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                                          >> 0x1fU)))))) 
                                           << 0xcU) 
                                          | (QData)((IData)(
                                                            ((0x800U 
                                                              & ((IData)(
                                                                         (vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                                          >> 7U)) 
                                                                 << 0xbU)) 
                                                             | ((0x7e0U 
                                                                 & ((IData)(
                                                                            (vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                                             >> 0x19U)) 
                                                                    << 5U)) 
                                                                | (0x1eU 
                                                                   & ((IData)(
                                                                              (vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                                               >> 8U)) 
                                                                      << 1U)))))))
                                       : 0ULL) | ((
                                                   (6U 
                                                    == (IData)(vlSelf->Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_0))
                                                    ? 
                                                   (((QData)((IData)(
                                                                     (- (IData)(
                                                                                (1U 
                                                                                & (IData)(
                                                                                (vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                                                >> 0x1fU))))))) 
                                                     << 0x20U) 
                                                    | (QData)((IData)(
                                                                      ((IData)(
                                                                               (vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                                                >> 0xcU)) 
                                                                       << 0xcU))))
                                                    : 0ULL) 
                                                  | ((IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h2bc0261a__0)
                                                      ? 
                                                     (((- (QData)((IData)(
                                                                          (1U 
                                                                           & (IData)(
                                                                                (vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                                                >> 0x1fU)))))) 
                                                       << 0x14U) 
                                                      | (QData)((IData)(
                                                                        ((0xff000U 
                                                                          & ((IData)(
                                                                                (vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                                                >> 0xcU)) 
                                                                             << 0xcU)) 
                                                                         | ((0x800U 
                                                                             & ((IData)(
                                                                                (vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                                                >> 0x14U)) 
                                                                                << 0xbU)) 
                                                                            | (0x7feU 
                                                                               & ((IData)(
                                                                                (vlSelf->Core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                                                >> 0x15U)) 
                                                                                << 1U)))))))
                                                      : 0ULL)))));
    vlSelf->Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___srcAType_T_19 
        = ((6U == (IData)(vlSelf->Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_0)) 
           | (IData)(Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h2bc0261a__0));
    vlSelf->io_mmio_req_valid = ((IData)(vlSelf->Core__DOT__mmioXbar__DOT___inputArb_io_out_valid) 
                                 & (0U == (IData)(vlSelf->Core__DOT__mmioXbar__DOT__state)));
    vlSelf->Core__DOT__mmioXbar__DOT___T_1 = ((IData)(vlSelf->Core__DOT__mmioXbar__DOT___inputArb_io_out_ready_T_1) 
                                              & (IData)(vlSelf->Core__DOT__mmioXbar__DOT___inputArb_io_out_valid));
    vlSelf->Core__DOT__mmioXbar__DOT__inputArb__DOT___T_1 
        = ((IData)(vlSelf->Core__DOT__mmioXbar__DOT___inputArb_io_out_ready_T_1) 
           & ((IData)(vlSelf->Core__DOT__mmioXbar__DOT___inputArb_io_out_valid) 
              & ((IData)(vlSelf->io_mmio_req_bits_write) 
                 & (1U != (IData)(vlSelf->io_mmio_req_bits_len)))));
    vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__REG 
        = ((~ (IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid)) 
           & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___readArb_io_out_valid));
    vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_out_bits_crtMaxRRPV 
        = (((IData)(Core__DOT__io_dmem_cache__DOT__s2__DOT___victimLine_T_3_rrpv) 
            > (IData)(Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_rrpv))
            ? (IData)(Core__DOT__io_dmem_cache__DOT__s2__DOT___victimLine_T_3_rrpv)
            : (IData)(Core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_rrpv));
    vlSelf->Core__DOT___frontend_io_out_0_bits_ctrl_srcBType 
        = ((4U == (IData)(vlSelf->Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_0)) 
           | (IData)(vlSelf->Core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___srcAType_T_19));
    vlSelf->io_difftest_redirect_target = vlSelf->Core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_redirect_target;
    vlSelf->Core__DOT__frontend__DOT__ifu__DOT___bpu_io_out_target 
        = ((3U == (3U & Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___rdata_T_2_0[2U]))
            ? vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__rasTarget
            : (((QData)((IData)(Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___rdata_T_2_0[1U])) 
                << 0x20U) | (QData)((IData)(Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___rdata_T_2_0[0U]))));
    vlSelf->Core__DOT__frontend__DOT__ifu__DOT___bpu_io_out_valid 
        = (((0x1fffffffffffffULL & (((QData)((IData)(
                                                     Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___rdata_T_2_0[3U])) 
                                     << 0x1eU) | ((QData)((IData)(
                                                                  Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___rdata_T_2_0[2U])) 
                                                  >> 2U))) 
            == (vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__pcLatch 
                >> 0xbU)) & ((~ (IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__flush)) 
                             & ((IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btbHit_REG) 
                                & ((0U != (3U & Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___rdata_T_2_0[2U])) 
                                   | (IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__phtTaken)))));
    vlSelf->io_difftest_redirect_valid = ((IData)(vlSelf->Core__DOT__backend__DOT__valid_1) 
                                          & (IData)(vlSelf->Core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_redirect_valid));
    vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid 
        = ((2U == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
           & (IData)(vlSelf->io_imem_resp_valid));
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
    vlSelf->Core__DOT__frontend__DOT__ifu__DOT__snpc 
        = (4ULL + vlSelf->Core__DOT__frontend__DOT__ifu__DOT__pc);
    vlSelf->Core__DOT__frontend__DOT__ifu__DOT__npc 
        = ((IData)(vlSelf->io_difftest_redirect_valid)
            ? vlSelf->Core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_redirect_target
            : ((IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT___bpu_io_out_valid)
                ? vlSelf->Core__DOT__frontend__DOT__ifu__DOT___bpu_io_out_target
                : (4ULL + vlSelf->Core__DOT__frontend__DOT__ifu__DOT__pc)));
    vlSelf->Core__DOT___frontend_io_imem_resp_ready 
        = ((IData)(vlSelf->Core__DOT__frontend__DOT___idu_io_in_0_ready) 
           | (IData)(vlSelf->io_difftest_redirect_valid));
    Core__DOT__backend__DOT__exu__DOT____Vcellinp__csr__io_instrValid 
        = ((~ (IData)(vlSelf->io_difftest_redirect_valid)) 
           & (IData)(vlSelf->Core__DOT__backend__DOT__valid));
    vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__combWaymask 
        = ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_flushWaymask) 
           | ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T)
               ? 0xfU : (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask)));
    vlSelf->io_imem_req_bits_addr = ((IData)(vlSelf->io_imem_req_valid)
                                      ? (0xfffffff8U 
                                         & vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr)
                                      : (((((1U & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                             ? vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_0_tag
                                             : 0U) 
                                           | (((2U 
                                                & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                                ? vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_1_tag
                                                : 0U) 
                                              | (((4U 
                                                   & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                                   ? vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_2_tag
                                                   : 0U) 
                                                 | ((8U 
                                                     & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                                     ? vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_3_tag
                                                     : 0U)))) 
                                          << 8U) | 
                                         (0xe0U & vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr)));
    vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__isForwardData 
        = ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__valid) 
           & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid) 
              & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_bits_setIdx) 
                 == (0x1fU & (vlSelf->Core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr 
                              >> 3U)))));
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
    vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_in_ready 
        = ((IData)(vlSelf->Core__DOT___frontend_io_imem_resp_ready) 
           & ((~ ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__hitReadBurst) 
                  | (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__miss))) 
              & (0U == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state))));
    vlSelf->Core__DOT__backend__DOT__exu__DOT___alu_io_out_valid 
        = ((0U == (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuType)) 
           & (IData)(Core__DOT__backend__DOT__exu__DOT____Vcellinp__csr__io_instrValid));
    vlSelf->Core__DOT__backend__DOT__exu__DOT___fuValids_3_T_3 
        = ((3U == (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuType)) 
           & (IData)(Core__DOT__backend__DOT__exu__DOT____Vcellinp__csr__io_instrValid));
    vlSelf->Core__DOT__backend__DOT__exu__DOT___fuValids_1_T_3 
        = ((1U == (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuType)) 
           & (IData)(Core__DOT__backend__DOT__exu__DOT____Vcellinp__csr__io_instrValid));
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
    vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_in_bits_T 
        = ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__valid) 
           & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_in_ready));
    vlSelf->Core__DOT___backend_io_bpuUpdate_valid 
        = ((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT___alu_io_out_valid) 
           & ((IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl) 
              >> 4U));
    vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT___csrExpectionVec_3_T 
        = ((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT___fuValids_3_T_3) 
           & ((1U == (0xfffU & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB))) 
              & (0U == (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))));
    Core__DOT__backend__DOT__exu__DOT__csr__DOT____VdfgTmp_h46ed3be2__0 
        = ((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT___fuValids_3_T_3) 
           & ((0U == (0xfffU & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB))) 
              & (0U == (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))));
    Core__DOT__backend__DOT__exu__DOT__csr__DOT___wen_T_4 
        = ((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT___fuValids_3_T_3) 
           & ((0U != (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)) 
              & ((0x180U != (0xfffU & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB))) 
                 | ((0U == (0xfU & (IData)((vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT___wdata_T_22 
                                            >> 0x3cU)))) 
                    | (8U == (0xfU & (IData)((vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT___wdata_T_22 
                                              >> 0x3cU))))))));
    vlSelf->Core__DOT__io_dmem_cache__DOT___s1_io_out_bits_req_write 
        = ((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT___fuValids_1_T_3) 
           & ((IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl) 
              >> 3U));
    vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T_6 
        = ((IData)(Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wen) 
           | ((~ (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T)) 
              & (3U != (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_crtMaxRRPV))));
    vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___readArb_io_in_0_ready 
        = (1U & ((~ (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T)) 
                 & (~ (IData)(Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wen))));
    Core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_valid 
        = ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMeta) 
           | (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_data_valid));
    Core__DOT__io_imem_cache__DOT__s2__DOT__pickForwardMeta 
        = ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMetaReg) 
           | (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMeta));
    vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_in_ready 
        = (1U & ((~ (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__valid)) 
                 | (IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_in_bits_T)));
    vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT____Vcellinp__btb__io_w_req_valid 
        = ((IData)(vlSelf->Core__DOT___backend_io_bpuUpdate_isMissPredict) 
           & (IData)(vlSelf->Core__DOT___backend_io_bpuUpdate_valid));
    vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT___csrExpectionVec_8_T_2 
        = ((0U == (IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode)) 
           & (IData)(Core__DOT__backend__DOT__exu__DOT__csr__DOT____VdfgTmp_h46ed3be2__0));
    vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT___csrExpectionVec_9_T_2 
        = ((1U == (IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode)) 
           & (IData)(Core__DOT__backend__DOT__exu__DOT__csr__DOT____VdfgTmp_h46ed3be2__0));
    vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT___csrExpectionVec_11_T_2 
        = ((3U == (IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode)) 
           & (IData)(Core__DOT__backend__DOT__exu__DOT__csr__DOT____VdfgTmp_h46ed3be2__0));
    vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__resetSatp 
        = ((0x180U == (0xfffU & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB))) 
           & (IData)(Core__DOT__backend__DOT__exu__DOT__csr__DOT___wen_T_4));
    Core__DOT__backend__DOT__exu__DOT__csr__DOT__isIllegalAccess 
        = (((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode) 
            < (3U & (IData)((vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB 
                             >> 8U)))) | ((IData)(Core__DOT__backend__DOT__exu__DOT__csr__DOT___wen_T_4) 
                                          & (IData)(
                                                    ((0xc00ULL 
                                                      == 
                                                      (0xc00ULL 
                                                       & vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)) 
                                                     & (~ 
                                                        (((2U 
                                                           == (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)) 
                                                          | (6U 
                                                             == (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))) 
                                                         & (0ULL 
                                                            == vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA)))))));
    vlSelf->Core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__partialLoad 
        = ((~ (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s1_io_out_bits_req_write)) 
           & (3U != (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)));
    vlSelf->Core__DOT__backend__DOT__exu__DOT___lsu_io_ioLoadAddrMisaligned 
        = ((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT___fuValids_1_T_3) 
           & ((~ (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s1_io_out_bits_req_write)) 
              & (IData)(Core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT____VdfgTmp_hf1adea95__0)));
    vlSelf->Core__DOT__backend__DOT__exu__DOT___lsu_io_ioStoreAddrMisaligned 
        = ((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT___fuValids_1_T_3) 
           & ((IData)(Core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT____VdfgTmp_hf1adea95__0) 
              & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s1_io_out_bits_req_write)));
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
    vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT___T_71 
        = ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_in_ready) 
           & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__valid));
    vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___readArb_io_out_valid 
        = ((IData)(vlSelf->Core__DOT__frontend__DOT___idu_io_in_0_ready) 
           & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_in_ready));
    vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT__wen 
        = ((IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT__btb__DOT___T) 
           | (IData)(vlSelf->Core__DOT__frontend__DOT__ifu__DOT__bpu__DOT____Vcellinp__btb__io_w_req_valid));
    vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT___T_10 
        = ((~ (IData)(Core__DOT__backend__DOT__exu__DOT__csr__DOT__isIllegalAccess)) 
           & (IData)(Core__DOT__backend__DOT__exu__DOT__csr__DOT___wen_T_4));
    vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT___exceptionNO_T_20 
        = ((((~ ((0x341U == (0xfffU & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB))) 
                 | ((0x300U == (0xfffU & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB))) 
                    | ((0x305U == (0xfffU & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB))) 
                       | ((0x342U == (0xfffU & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB))) 
                          | (0x180U == (0xfffU & (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))))))) 
             | (IData)(Core__DOT__backend__DOT__exu__DOT__csr__DOT__isIllegalAccess)) 
            & (IData)(Core__DOT__backend__DOT__exu__DOT__csr__DOT___wen_T_4)) 
           | (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_cf_exceptionVec_2));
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
    vlSelf->__VdfgTmp_h46fed2f4__0 = ((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT___lsu_io_ioLoadAddrMisaligned) 
                                      | (IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT___lsu_io_ioStoreAddrMisaligned));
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
    vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT___T_2 
        = (1U & ((~ (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__valid)) 
                 | (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s2__DOT___T_71)));
    vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__realRen 
        = ((~ (IData)(Core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wen)) 
           & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___readArb_io_out_valid));
    vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__realRen 
        = ((~ (IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid)) 
           & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___readArb_io_out_valid) 
              | (IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_dataReadBus_req_valid)));
    vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT___readArb_io_in_1_ready 
        = (1U & ((~ (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___readArb_io_out_valid)) 
                 & (~ (IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_dataWriteBus_req_valid))));
    vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT___readArb_io_out_bits_setIdx 
        = (0x1fU & ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__metaArray__DOT___readArb_io_out_valid)
                     ? (IData)((vlSelf->Core__DOT__frontend__DOT__ifu__DOT__pc 
                                >> 3U)) : ((0x1cU & 
                                            (vlSelf->Core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                                             >> 3U)) 
                                           | ((8U == (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__state))
                                               ? (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value)
                                               : (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__writeBeatCnt_value)))));
    vlSelf->Core__DOT__backend__DOT__exu__DOT___csr_io_wenFix 
        = ((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT___csrExpectionVec_11_T_2) 
           | ((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT___csrExpectionVec_9_T_2) 
              | ((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT___csrExpectionVec_8_T_2) 
                 | ((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT___lsu_io_ioStoreAddrMisaligned) 
                    | ((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT___lsu_io_ioLoadAddrMisaligned) 
                       | ((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT___csrExpectionVec_3_T) 
                          | (IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT___exceptionNO_T_20)))))));
    vlSelf->Core__DOT__backend__DOT___exu_io_forward_wb_rfData 
        = ((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT___alu_io_out_valid)
            ? vlSelf->Core__DOT__backend__DOT___exu_io_out_bits_commits_0
            : vlSelf->Core__DOT__backend__DOT___exu_io_out_bits_commits_1);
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
    vlSelf->Core__DOT___backend_io_dmem_req_valid = 
        ((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT___fuValids_1_T_3) 
         & ((~ (IData)(vlSelf->__VdfgTmp_h46fed2f4__0)) 
            & (0U == (IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__state))));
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
    vlSelf->Core__DOT__io_imem_cache__DOT___T_24 = 
        ((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__dataArray__DOT___readArb_io_in_1_ready) 
         & (IData)(vlSelf->Core__DOT__io_imem_cache__DOT___s3_io_dataReadBus_req_valid));
    vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__raiseExceptionIntr 
        = ((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT___csr_io_wenFix) 
           & (IData)(Core__DOT__backend__DOT__exu__DOT____Vcellinp__csr__io_instrValid));
    vlSelf->Core__DOT___dequeueSize_T = (((~ (IData)(vlSelf->Core__DOT___backend_io_in_0_valid_T)) 
                                          | (IData)(vlSelf->Core__DOT__backend__DOT___exu_io_in_bits_T)) 
                                         & (IData)(vlSelf->Core__DOT___backend_io_in_0_valid_T));
    Core__DOT__io_dmem_cache__DOT___s1_io_out_valid 
        = ((IData)(vlSelf->Core__DOT___backend_io_dmem_req_valid) 
           & (IData)(Core__DOT__io_dmem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0));
    vlSelf->Core__DOT__io_dmem_cache__DOT___s1_io_metaReadBus_req_valid 
        = ((IData)(vlSelf->Core__DOT___backend_io_dmem_req_valid) 
           & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_in_ready));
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
    vlSelf->Core__DOT__backend__DOT__exu__DOT___csr_io_redirect_valid 
        = (((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT___fuValids_3_T_3) 
            & (0U == (IData)(vlSelf->Core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))) 
           | ((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__raiseExceptionIntr) 
              | (IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__csr__DOT__resetSatp)));
    vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_in_bits_T 
        = ((IData)(Core__DOT__io_dmem_cache__DOT___s1_io_out_valid) 
           & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_in_ready));
    vlSelf->Core__DOT___io_dmem_cache_io_in_req_ready 
        = (((~ (IData)(vlSelf->Core__DOT___backend_io_dmem_req_valid)) 
            | ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s2_io_in_ready) 
               & (IData)(Core__DOT__io_dmem_cache__DOT___s1_io_out_valid))) 
           & (IData)(Core__DOT__io_dmem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0));
    vlSelf->Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__realRen 
        = ((~ (IData)(Core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wen)) 
           & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s1_io_metaReadBus_req_valid));
    vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__realRen 
        = ((~ (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_valid)) 
           & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s1_io_metaReadBus_req_valid) 
              | (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_dataReadBus_req_valid)));
    vlSelf->Core__DOT__io_dmem_cache__DOT___dataArray_io_r_1_req_ready 
        = (1U & ((~ (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s1_io_metaReadBus_req_valid)) 
                 & (~ (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_dataWriteBus_req_valid))));
    vlSelf->Core__DOT__io_dmem_cache__DOT__dataArray__DOT___readArb_io_out_bits_setIdx 
        = (0x1fU & ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s1_io_metaReadBus_req_valid)
                     ? (IData)((vlSelf->Core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA 
                                >> 3U)) : ((0x1cU & 
                                            (vlSelf->Core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                                             >> 3U)) 
                                           | ((8U == (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__state))
                                               ? (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value)
                                               : (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value)))));
    vlSelf->Core__DOT__io_imem_cache__DOT___s2_io_out_bits_crtMaxRRPV 
        = (((IData)(Core__DOT__io_imem_cache__DOT__s2__DOT___victimLine_T_3_rrpv) 
            > (IData)(Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_rrpv))
            ? (IData)(Core__DOT__io_imem_cache__DOT__s2__DOT___victimLine_T_3_rrpv)
            : (IData)(Core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_rrpv));
    __Vtableidx1 = (((IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__partialLoad) 
                     << 5U) | (((IData)(Core__DOT___io_dmem_cache_io_in_resp_valid) 
                                << 4U) | (((IData)(vlSelf->Core__DOT___backend_io_dmem_req_valid) 
                                           << 3U) | 
                                          (((IData)(vlSelf->Core__DOT___io_dmem_cache_io_in_req_ready) 
                                            << 2U) 
                                           | (IData)(vlSelf->Core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__state)))));
    vlSelf->Core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__casez_tmp 
        = VCore__ConstPool__TABLE_h74edd434_0[__Vtableidx1];
    vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT___T_22 
        = ((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___dataArray_io_r_1_req_ready) 
           & (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT___s3_io_dataReadBus_req_valid));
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
}

VL_INLINE_OPT void VCore___024root___nba_sequent__TOP__1(VCore___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VCore__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VCore___024root___nba_sequent__TOP__1\n"); );
    // Body
    VCore___024root____Vdpiimwrap_Core__DOT__io_dmem_cache__DOT__s3__DOT__statistic_cache__DOT__statistic_cache_TOP(
                                                                                (&(vlSymsp->__Vscope_Core__io_imem_cache__s3__statistic_cache)), 
                                                                                "/home/marinatoo/ysyx-workbench/npc/playground/resources/Statistic.sv", 0x13U, 1U, 
                                                                                (((IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__hit) 
                                                                                << 1U) 
                                                                                | (IData)(vlSelf->Core__DOT__io_imem_cache__DOT__s3__DOT__miss)));
    VCore___024root____Vdpiimwrap_Core__DOT__io_dmem_cache__DOT__s3__DOT__statistic_cache__DOT__statistic_cache_TOP(
                                                                                (&(vlSymsp->__Vscope_Core__io_dmem_cache__s3__statistic_cache)), 
                                                                                "/home/marinatoo/ysyx-workbench/npc/playground/resources/Statistic.sv", 0x13U, 2U, 
                                                                                (((IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__hit) 
                                                                                << 1U) 
                                                                                | (IData)(vlSelf->Core__DOT__io_dmem_cache__DOT__s3__DOT__miss)));
}
