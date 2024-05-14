// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VSimTop.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VSimTop__Syms.h"
#include "VSimTop___024root.h"

extern "C" unsigned long long vaddr_read(unsigned long long addr, int len);

VL_INLINE_OPT void VSimTop___024root____Vdpiimwrap_SimTop__DOT__TP_SRAM__DOT__mem__DOT__vaddr_read_TOP(const VerilatedScope* __Vscopep, const char* __Vfilenamep, IData/*31:0*/ __Vlineno, QData/*63:0*/ addr, IData/*31:0*/ len, QData/*63:0*/ &vaddr_read__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VSimTop___024root____Vdpiimwrap_SimTop__DOT__TP_SRAM__DOT__mem__DOT__vaddr_read_TOP\n"); );
    // Body
    unsigned long long addr__Vcvt;
    for (size_t addr__Vidx = 0; addr__Vidx < 1; ++addr__Vidx) addr__Vcvt = addr;
    int len__Vcvt;
    for (size_t len__Vidx = 0; len__Vidx < 1; ++len__Vidx) len__Vcvt = len;
    Verilated::dpiContext(__Vscopep, __Vfilenamep, __Vlineno);
    unsigned long long vaddr_read__Vfuncrtn__Vcvt;
    vaddr_read__Vfuncrtn__Vcvt = vaddr_read(addr__Vcvt, len__Vcvt);
    vaddr_read__Vfuncrtn = vaddr_read__Vfuncrtn__Vcvt;
}

extern "C" void vaddr_write(unsigned long long addr, int len, unsigned long long data);

VL_INLINE_OPT void VSimTop___024root____Vdpiimwrap_SimTop__DOT__TP_SRAM__DOT__mem__DOT__vaddr_write_TOP(const VerilatedScope* __Vscopep, const char* __Vfilenamep, IData/*31:0*/ __Vlineno, QData/*63:0*/ addr, IData/*31:0*/ len, QData/*63:0*/ data) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VSimTop___024root____Vdpiimwrap_SimTop__DOT__TP_SRAM__DOT__mem__DOT__vaddr_write_TOP\n"); );
    // Body
    unsigned long long addr__Vcvt;
    for (size_t addr__Vidx = 0; addr__Vidx < 1; ++addr__Vidx) addr__Vcvt = addr;
    int len__Vcvt;
    for (size_t len__Vidx = 0; len__Vidx < 1; ++len__Vidx) len__Vcvt = len;
    unsigned long long data__Vcvt;
    for (size_t data__Vidx = 0; data__Vidx < 1; ++data__Vidx) data__Vcvt = data;
    Verilated::dpiContext(__Vscopep, __Vfilenamep, __Vlineno);
    vaddr_write(addr__Vcvt, len__Vcvt, data__Vcvt);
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

extern const VlUnpacked<CData/*1:0*/, 64> VSimTop__ConstPool__TABLE_h74edd434_0;

VL_INLINE_OPT void VSimTop___024root___nba_sequent__TOP__0(VSimTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VSimTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VSimTop___024root___nba_sequent__TOP__0\n"); );
    // Init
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
    CData/*0:0*/ SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hb3d1940f__0;
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hb3d1940f__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h2bc0261a__0;
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h2bc0261a__0 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h6950318e__0;
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h6950318e__0 = 0;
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
    VlWide<3>/*64:0*/ SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____VdfgTmp_ha05fe7d2__0;
    VL_ZERO_W(65, SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____VdfgTmp_ha05fe7d2__0);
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
    IData/*23:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___meta_T_31;
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___meta_T_31 = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wen;
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wen = 0;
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
    CData/*0:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T = 0;
    CData/*1:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_rrpv;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_rrpv = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T = 0;
    CData/*1:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_rrpv;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_rrpv = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T = 0;
    CData/*1:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_rrpv;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_rrpv = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T = 0;
    CData/*1:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_rrpv;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_rrpv = 0;
    CData/*1:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___victimLine_T_1_rrpv;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___victimLine_T_1_rrpv = 0;
    CData/*1:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___victimLine_T_3_rrpv;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___victimLine_T_3_rrpv = 0;
    CData/*0:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wen;
    SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wen = 0;
    IData/*27:0*/ __VdfgTmp_hbcf96670__0;
    __VdfgTmp_hbcf96670__0 = 0;
    IData/*27:0*/ __VdfgTmp_hfc9cc16a__0;
    __VdfgTmp_hfc9cc16a__0 = 0;
    IData/*27:0*/ __VdfgTmp_hfad9c603__0;
    __VdfgTmp_hfad9c603__0 = 0;
    IData/*27:0*/ __VdfgTmp_h2cf6ed01__0;
    __VdfgTmp_h2cf6ed01__0 = 0;
    IData/*27:0*/ __VdfgTmp_hf56a6c12__0;
    __VdfgTmp_hf56a6c12__0 = 0;
    IData/*27:0*/ __VdfgTmp_hfccd29dd__0;
    __VdfgTmp_hfccd29dd__0 = 0;
    IData/*27:0*/ __VdfgTmp_h88d12256__0;
    __VdfgTmp_h88d12256__0 = 0;
    IData/*27:0*/ __VdfgTmp_h311644d0__0;
    __VdfgTmp_h311644d0__0 = 0;
    CData/*5:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    QData/*63:0*/ __Vdly__SimTop__DOT__icacheHitCnt;
    __Vdly__SimTop__DOT__icacheHitCnt = 0;
    QData/*63:0*/ __Vdly__SimTop__DOT__icacheMissCnt;
    __Vdly__SimTop__DOT__icacheMissCnt = 0;
    QData/*63:0*/ __Vdly__SimTop__DOT__dcacheHitCnt;
    __Vdly__SimTop__DOT__dcacheHitCnt = 0;
    QData/*63:0*/ __Vdly__SimTop__DOT__dcacheMissCnt;
    __Vdly__SimTop__DOT__dcacheMissCnt = 0;
    CData/*4:0*/ __Vdly__SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcB;
    __Vdly__SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcB = 0;
    CData/*6:0*/ __Vdly__SimTop__DOT__core__DOT__dataBuffer_0_ctrl_fuCtrl;
    __Vdly__SimTop__DOT__core__DOT__dataBuffer_0_ctrl_fuCtrl = 0;
    CData/*0:0*/ __Vdly__SimTop__DOT__core__DOT__frontend__DOT__valid;
    __Vdly__SimTop__DOT__core__DOT__frontend__DOT__valid = 0;
    QData/*63:0*/ __Vdly__SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_pc;
    __Vdly__SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_pc = 0;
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
    CData/*1:0*/ __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeL2BeatCnt_value;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeL2BeatCnt_value = 0;
    CData/*3:0*/ __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state = 0;
    CData/*1:0*/ __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value = 0;
    CData/*1:0*/ __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value = 0;
    CData/*0:0*/ __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__afterFirstRead;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__afterFirstRead = 0;
    CData/*0:0*/ __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__alreadyOutFire;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__alreadyOutFire = 0;
    CData/*1:0*/ __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__releaseLast_c_value;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__releaseLast_c_value = 0;
    CData/*0:0*/ __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T = 0;
    CData/*2:0*/ __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet = 0;
    CData/*2:0*/ __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0;
    IData/*27:0*/ __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0;
    IData/*27:0*/ __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0;
    IData/*27:0*/ __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0;
    IData/*27:0*/ __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0;
    CData/*4:0*/ __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0;
    QData/*63:0*/ __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0;
    CData/*4:0*/ __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0;
    QData/*63:0*/ __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0;
    CData/*4:0*/ __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0;
    QData/*63:0*/ __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0;
    CData/*4:0*/ __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0;
    QData/*63:0*/ __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_last;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_last = 0;
    CData/*0:0*/ __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardDataReg;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardDataReg = 0;
    CData/*3:0*/ __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state = 0;
    CData/*0:0*/ __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__needFlush;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__needFlush = 0;
    CData/*1:0*/ __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value = 0;
    CData/*1:0*/ __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__writeBeatCnt_value;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__writeBeatCnt_value = 0;
    CData/*0:0*/ __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__afterFirstRead;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__afterFirstRead = 0;
    CData/*0:0*/ __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__alreadyOutFire;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__alreadyOutFire = 0;
    CData/*1:0*/ __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__releaseLast_c_value;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__releaseLast_c_value = 0;
    CData/*0:0*/ __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T = 0;
    CData/*2:0*/ __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet = 0;
    CData/*2:0*/ __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0;
    IData/*27:0*/ __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0;
    IData/*27:0*/ __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0;
    IData/*27:0*/ __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0;
    CData/*2:0*/ __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0;
    IData/*27:0*/ __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0;
    CData/*4:0*/ __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0;
    QData/*63:0*/ __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0;
    CData/*4:0*/ __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0;
    QData/*63:0*/ __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0;
    __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0;
    CData/*4:0*/ __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0;
    QData/*63:0*/ __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0;
    __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0;
    CData/*4:0*/ __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0;
    QData/*63:0*/ __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0;
    CData/*0:0*/ __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0;
    __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0;
    CData/*1:0*/ __Vdly__SimTop__DOT__arbiter__DOT__state;
    __Vdly__SimTop__DOT__arbiter__DOT__state = 0;
    CData/*2:0*/ __Vdly__SimTop__DOT__TP_SRAM__DOT__writeBeatCnt_value;
    __Vdly__SimTop__DOT__TP_SRAM__DOT__writeBeatCnt_value = 0;
    CData/*0:0*/ __Vdly__SimTop__DOT__TP_SRAM__DOT__state_store;
    __Vdly__SimTop__DOT__TP_SRAM__DOT__state_store = 0;
    CData/*2:0*/ __Vdly__SimTop__DOT__TP_SRAM__DOT__readBeatCnt_value;
    __Vdly__SimTop__DOT__TP_SRAM__DOT__readBeatCnt_value = 0;
    CData/*0:0*/ __Vdly__SimTop__DOT__TP_SRAM__DOT__state_load;
    __Vdly__SimTop__DOT__TP_SRAM__DOT__state_load = 0;
    CData/*2:0*/ __Vdly__SimTop__DOT__MMIO__DOT__writeBeatCnt_value;
    __Vdly__SimTop__DOT__MMIO__DOT__writeBeatCnt_value = 0;
    CData/*0:0*/ __Vdly__SimTop__DOT__MMIO__DOT__state_store;
    __Vdly__SimTop__DOT__MMIO__DOT__state_store = 0;
    CData/*2:0*/ __Vdly__SimTop__DOT__MMIO__DOT__readBeatCnt_value;
    __Vdly__SimTop__DOT__MMIO__DOT__readBeatCnt_value = 0;
    CData/*0:0*/ __Vdly__SimTop__DOT__MMIO__DOT__state_load;
    __Vdly__SimTop__DOT__MMIO__DOT__state_load = 0;
    VlWide<4>/*127:0*/ __Vtemp_he35abb34__0;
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
    __Vdly__SimTop__DOT__dcacheMissCnt = vlSelf->SimTop__DOT__dcacheMissCnt;
    __Vdly__SimTop__DOT__dcacheHitCnt = vlSelf->SimTop__DOT__dcacheHitCnt;
    __Vdly__SimTop__DOT__icacheMissCnt = vlSelf->SimTop__DOT__icacheMissCnt;
    __Vdly__SimTop__DOT__icacheHitCnt = vlSelf->SimTop__DOT__icacheHitCnt;
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] SRAMTemplate_2: ",
                   64,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__c);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"Resetting...\n");
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] SRAMTemplate: ",
                   64,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__c);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"Resetting...\n");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSelf->SimTop__DOT__MMIO__DOT__state_load)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] TP_SRAM_1: ",
                   64,vlSelf->SimTop__DOT__MMIO__DOT__c);
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSelf->SimTop__DOT__MMIO__DOT__state_load)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[State Load] s_idle\n");
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__MMIO__DOT__state_load) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] TP_SRAM_1: ",
                   64,vlSelf->SimTop__DOT__MMIO__DOT__c_1);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__MMIO__DOT__state_load) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[State Load] s_exec\n");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSelf->SimTop__DOT__MMIO__DOT__state_store)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] TP_SRAM_1: ",
                   64,vlSelf->SimTop__DOT__MMIO__DOT__c_2);
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSelf->SimTop__DOT__MMIO__DOT__state_store)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[State Store] s_idle\n");
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__MMIO__DOT__state_store) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] TP_SRAM_1: ",
                   64,vlSelf->SimTop__DOT__MMIO__DOT__c_3);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__MMIO__DOT__state_store) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[State Store] s_exec\n");
    }
    __Vdly__SimTop__DOT__MMIO__DOT__readBeatCnt_value 
        = vlSelf->SimTop__DOT__MMIO__DOT__readBeatCnt_value;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet;
    __Vdly__SimTop__DOT__MMIO__DOT__state_load = vlSelf->SimTop__DOT__MMIO__DOT__state_load;
    __Vdly__SimTop__DOT__MMIO__DOT__writeBeatCnt_value 
        = vlSelf->SimTop__DOT__MMIO__DOT__writeBeatCnt_value;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T;
    __Vdly__SimTop__DOT__MMIO__DOT__state_store = vlSelf->SimTop__DOT__MMIO__DOT__state_store;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet;
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_in_ready) 
                            & (IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_dmem_req_valid)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s1__DOT__c);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_in_ready) 
                            & (IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_dmem_req_valid)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[L1$] Cache stage 1, addr in: %x, user: bed, id: bed\n",
                   32,(IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA));
    }
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T;
    __Vdly__SimTop__DOT__core__DOT__mmioXbar__DOT__state 
        = vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__state;
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT___T_28) 
                            | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__partialLoad)
                                ? (2U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__state))
                                : ((IData)(vlSelf->SimTop__DOT__core__DOT___io_dmem_cache_io_in_resp_valid) 
                                   & (1U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__state))))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] UnpipelinedLSU: ",
                   64,vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__c);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT___T_28) 
                            | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__partialLoad)
                                ? (2U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__state))
                                : ((IData)(vlSelf->SimTop__DOT__core__DOT___io_dmem_cache_io_in_resp_valid) 
                                   & (1U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__state))))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[LSU-AGU] state 0 inv %x inr %x\n",
                   1,vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___fuValids_1_T_3,
                   1,(0U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__state)));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[DPQ] size 0 head %x tail %x enq %x deq %x\n",
                   1,vlSelf->SimTop__DOT__core__DOT__ringBufferHead,
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail),
                   2,vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid,
                   2,(IData)(vlSelf->SimTop__DOT__core__DOT___dequeueSize_T));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] Core: ",64,vlSelf->SimTop__DOT__core__DOT__c);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"flush = %b, 0: frontend:(%1#,%1#), backend:(%1#,%1#); 1: frontend:(0,1), backend:(%1#,0)\n",
                   4,(0xfU & (- (IData)((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush)))),
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid),
                   1,vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_ready_T_1,
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_in_0_valid_T),
                   1,(1U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_in_0_valid_T)) 
                            | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT___io_in_0_ready_T_1))),
                   1,(((IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferHead) 
                       != (1U & (~ (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail)))) 
                      & (IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_in_0_valid_T)));
    }
    __Vdly__SimTop__DOT__core__DOT__frontend__DOT__valid 
        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardDataReg 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardDataReg;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardDataReg 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardDataReg;
    __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0U;
    __Vdly__SimTop__DOT__TP_SRAM__DOT__writeBeatCnt_value 
        = vlSelf->SimTop__DOT__TP_SRAM__DOT__writeBeatCnt_value;
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] TP_SRAM: ",64,
                   vlSelf->SimTop__DOT__TP_SRAM__DOT__c);
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[State Load] s_idle\n");
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] TP_SRAM: ",64,
                   vlSelf->SimTop__DOT__TP_SRAM__DOT__c_1);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[State Load] s_exec\n");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_store)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] TP_SRAM: ",64,
                   vlSelf->SimTop__DOT__TP_SRAM__DOT__c_2);
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_store)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[State Store] s_idle\n");
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_store) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] TP_SRAM: ",64,
                   vlSelf->SimTop__DOT__TP_SRAM__DOT__c_3);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_store) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[State Store] s_exec\n");
    }
    __Vdly__SimTop__DOT__TP_SRAM__DOT__state_store 
        = vlSelf->SimTop__DOT__TP_SRAM__DOT__state_store;
    __Vdly__SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus 
        = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus;
    __Vdly__SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode 
        = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode;
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_in_ready) 
                            & (IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_dmem_req_valid)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] LSExecUnit: ",
                   64,vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__c);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_in_ready) 
                            & (IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_dmem_req_valid)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[LSU] addr %x, size %x, wdata_raw %x, isStore %x\n",
                   64,vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA,
                   2,(3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)),
                   64,vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB,
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_out_bits_req_write));
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT___T_28) 
                            | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__partialLoad)
                                ? (2U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__state))
                                : ((IData)(vlSelf->SimTop__DOT__core__DOT___io_dmem_cache_io_in_resp_valid) 
                                   & (1U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__state))))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] LSExecUnit: ",
                   64,vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__c_1);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT___T_28) 
                            | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__partialLoad)
                                ? (2U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__state))
                                : ((IData)(vlSelf->SimTop__DOT__core__DOT___io_dmem_cache_io_in_resp_valid) 
                                   & (1U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__state))))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[LSU-EXECUNIT] state %x Resp %x lm %x sm %x\n",
                   2,vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__state,
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT___io_dmem_cache_io_in_resp_valid),
                   1,vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___lsu_io_ioLoadAddrMisaligned,
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___lsu_io_ioStoreAddrMisaligned));
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_in_ready) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] LSExecUnit: ",
                   64,vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__c_2);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_in_ready) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[LSU] state %x Write %x ReqAddr %x Fire %x Data %x AddrLatch %x RDataLatch %x RDataPartialLoad %x\n",
                   2,vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__state,
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_out_bits_req_write),
                   64,vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA,
                   1,((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_in_ready) 
                      & (IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_dmem_req_valid)),
                   64,(((0U != (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                         ? 0ULL : (((QData)((IData)(
                                                    (0xffU 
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
                            ? (((QData)((IData)((0xffffU 
                                                 & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))) 
                                << 0x30U) | (((QData)((IData)(
                                                              (0xffffU 
                                                               & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))) 
                                              << 0x20U) 
                                             | (((QData)((IData)(
                                                                 (0xffffU 
                                                                  & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))) 
                                                 << 0x10U) 
                                                | (QData)((IData)(
                                                                  (0xffffU 
                                                                   & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))))))
                            : 0ULL) | (((2U == (3U 
                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                                         ? (((QData)((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)) 
                                             << 0x20U) 
                                            | (QData)((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))
                                         : 0ULL) | 
                                       ((3U == (3U 
                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                                         ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB
                                         : 0ULL)))),
                   3,(7U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__addrLatch)),
                   64,vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__rdataLatch,
                   64,(((0U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                         ? (((- (QData)((IData)((1U 
                                                 & (IData)(
                                                           (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__rdataLatch 
                                                            >> 7U)))))) 
                             << 8U) | (QData)((IData)(
                                                      (0xffU 
                                                       & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__rdataLatch)))))
                         : 0ULL) | (((1U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                                      ? (((- (QData)((IData)(
                                                             (1U 
                                                              & (IData)(
                                                                        (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__rdataLatch 
                                                                         >> 0xfU)))))) 
                                          << 0x10U) 
                                         | (QData)((IData)(
                                                           (0xffffU 
                                                            & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__rdataLatch)))))
                                      : 0ULL) | (((2U 
                                                   == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                                                   ? 
                                                  (((QData)((IData)(
                                                                    (- (IData)(
                                                                               (1U 
                                                                                & (IData)(
                                                                                (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__rdataLatch 
                                                                                >> 0x1fU))))))) 
                                                    << 0x20U) 
                                                   | (QData)((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__rdataLatch)))
                                                   : 0ULL) 
                                                 | (((4U 
                                                      == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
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
                                                           : 0ULL)))))));
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT___T_28) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] LSExecUnit: ",
                   64,vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__c_3);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT___T_28) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[EXCEPTION] misaligned addr detected\n");
    }
    __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 0U;
    __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 0U;
    __Vdly__SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value 
        = vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value;
    __Vdly__SimTop__DOT__TP_SRAM__DOT__readBeatCnt_value 
        = vlSelf->SimTop__DOT__TP_SRAM__DOT__readBeatCnt_value;
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___alu_io_redirect_valid) 
                            | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___csr_io_redirect_valid)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] EXU: ",64,vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__c);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___alu_io_redirect_valid) 
                            | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___csr_io_redirect_valid)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[REDIRECT] flush: %1# csr (%b,%x) alu (%b,%x)\n",
                   1,vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush,
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___csr_io_redirect_valid),
                   64,((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__resetSatp)
                        ? (4ULL + vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc)
                        : ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__raiseExceptionIntr)
                            ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mtvec
                            : vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mepc)),
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___alu_io_redirect_valid),
                   64,((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____VdfgTmp_h7d608887__0)
                        ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT____VdfgTmp_ha1970278__0
                        : ((8U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                            ? (((QData)((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__adderRes[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__alu__DOT__adderRes[0U])))
                            : (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc 
                               + vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm))));
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] EXU: ",64,vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__c_1);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[FIRE] FuType %x alu %x lsu %x mdu %x csr %x\n",
                   3,vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuType,
                   64,vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___alu_io_out_bits,
                   64,vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___lsu_io_out_bits,
                   64,((8U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                        ? (((QData)((IData)((- (IData)(
                                                       (1U 
                                                        & (IData)(
                                                                  (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT__res 
                                                                   >> 0x1fU))))))) 
                            << 0x20U) | (QData)((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT__res)))
                        : vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT__res),
                   64,vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___csr_io_out_bits);
    }
    __Vdly__SimTop__DOT__TP_SRAM__DOT__state_load = vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load;
    if (VL_UNLIKELY((1U & ((0U != (3U & (((3U & ((1U 
                                                  & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask)) 
                                                 + 
                                                 (1U 
                                                  & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 1U)))) 
                                          + (3U & (
                                                   (1U 
                                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 2U)) 
                                                   + 
                                                   (1U 
                                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 3U))))) 
                                         >> 1U))) & 
                           (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c);
    }
    if (VL_UNLIKELY((1U & ((0U != (3U & (((3U & ((1U 
                                                  & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask)) 
                                                 + 
                                                 (1U 
                                                  & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 1U)))) 
                                          + (3U & (
                                                   (1U 
                                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 2U)) 
                                                   + 
                                                   (1U 
                                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 3U))))) 
                                         >> 1U))) & 
                           (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[ERROR] metaWay %x metat %x reqt %x\n",
                   1,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_valid,
                   24,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_0_tag,
                   24,(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
                       >> 8U));
    }
    if (VL_UNLIKELY((1U & ((0U != (3U & (((3U & ((1U 
                                                  & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask)) 
                                                 + 
                                                 (1U 
                                                  & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 1U)))) 
                                          + (3U & (
                                                   (1U 
                                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 2U)) 
                                                   + 
                                                   (1U 
                                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 3U))))) 
                                         >> 1U))) & 
                           (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_1);
    }
    if (VL_UNLIKELY((1U & ((0U != (3U & (((3U & ((1U 
                                                  & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask)) 
                                                 + 
                                                 (1U 
                                                  & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 1U)))) 
                                          + (3U & (
                                                   (1U 
                                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 2U)) 
                                                   + 
                                                   (1U 
                                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 3U))))) 
                                         >> 1U))) & 
                           (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[ERROR] metaWay %x metat %x reqt %x\n",
                   1,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_valid,
                   24,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_1_tag,
                   24,(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
                       >> 8U));
    }
    if (VL_UNLIKELY((1U & ((0U != (3U & (((3U & ((1U 
                                                  & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask)) 
                                                 + 
                                                 (1U 
                                                  & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 1U)))) 
                                          + (3U & (
                                                   (1U 
                                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 2U)) 
                                                   + 
                                                   (1U 
                                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 3U))))) 
                                         >> 1U))) & 
                           (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_2);
    }
    if (VL_UNLIKELY((1U & ((0U != (3U & (((3U & ((1U 
                                                  & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask)) 
                                                 + 
                                                 (1U 
                                                  & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 1U)))) 
                                          + (3U & (
                                                   (1U 
                                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 2U)) 
                                                   + 
                                                   (1U 
                                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 3U))))) 
                                         >> 1U))) & 
                           (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[ERROR] metaWay %x metat %x reqt %x\n",
                   1,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_valid,
                   24,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_2_tag,
                   24,(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
                       >> 8U));
    }
    if (VL_UNLIKELY((1U & ((0U != (3U & (((3U & ((1U 
                                                  & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask)) 
                                                 + 
                                                 (1U 
                                                  & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 1U)))) 
                                          + (3U & (
                                                   (1U 
                                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 2U)) 
                                                   + 
                                                   (1U 
                                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 3U))))) 
                                         >> 1U))) & 
                           (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_3);
    }
    if (VL_UNLIKELY((1U & ((0U != (3U & (((3U & ((1U 
                                                  & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask)) 
                                                 + 
                                                 (1U 
                                                  & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 1U)))) 
                                          + (3U & (
                                                   (1U 
                                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 2U)) 
                                                   + 
                                                   (1U 
                                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 3U))))) 
                                         >> 1U))) & 
                           (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[ERROR] metaWay %x metat %x reqt %x\n",
                   1,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_valid,
                   24,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_3_tag,
                   24,(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
                       >> 8U));
    }
    if (VL_UNLIKELY((1U & ((0U != (3U & (((3U & ((1U 
                                                  & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask)) 
                                                 + 
                                                 (1U 
                                                  & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 1U)))) 
                                          + (3U & (
                                                   (1U 
                                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 2U)) 
                                                   + 
                                                   (1U 
                                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 3U))))) 
                                         >> 1U))) & 
                           (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_4);
    }
    if (VL_UNLIKELY((1U & ((0U != (3U & (((3U & ((1U 
                                                  & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask)) 
                                                 + 
                                                 (1U 
                                                  & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 1U)))) 
                                          + (3U & (
                                                   (1U 
                                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 2U)) 
                                                   + 
                                                   (1U 
                                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 3U))))) 
                                         >> 1U))) & 
                           (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[ERROR] hit %b wmask %b hitvec %b\n",
                   1,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_hit,
                   4,(IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_waymask),
                   4,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__hitVec);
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
        VL_WRITEF("[%0t] %%Error: SimTop.v:3057: Assertion failed in %NSimTop.core.io_dmem_cache.s2: Assertion failed\n    at SRRIP.scala:134 assert(!(io.in.valid && PopCount(waymask) > 1.U))\n\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/SimTop.v", 3057, "");
        VL_WRITEF("[%0t] %%Error: SimTop.v:3059: Assertion failed in %NSimTop.core.io_dmem_cache.s2\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/SimTop.v", 3059, "");
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_5);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[isFD:%1# isFDreg:%1# inFire:%1# invalid:%1#\n",
                   1,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardData,
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardDataReg),
                   1,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___T_69,
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_6);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[isFM:%1# isFMreg:%1# metawreq:%x widx:%x ridx:%x\n",
                   1,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMeta,
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMetaReg),
                   1,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_valid,
                   3,(7U & (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                            >> 5U)),3,(7U & (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
                                             >> 5U)));
    }
    __Vdly__SimTop__DOT__arbiter__DOT__state = vlSelf->SimTop__DOT__arbiter__DOT__state;
    __Vdly__SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_pc 
        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_pc;
    if (VL_UNLIKELY((1U & (((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT___idu_io_in_0_ready)) 
                              | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_in_ready) 
                                 & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_out_valid))) 
                             & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0)) 
                            & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT___idu_io_in_0_ready)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s1__DOT__c);
    }
    if (VL_UNLIKELY((1U & (((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT___idu_io_in_0_ready)) 
                              | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_in_ready) 
                                 & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_out_valid))) 
                             & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0)) 
                            & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT___idu_io_in_0_ready)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        __Vtemp_he35abb34__0[0U] = (IData)(((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush)
                                             ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_redirect_target
                                             : (4ULL 
                                                + vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc)));
        __Vtemp_he35abb34__0[1U] = (IData)((((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush)
                                              ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_redirect_target
                                              : (4ULL 
                                                 + vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc)) 
                                            >> 0x20U));
        __Vtemp_he35abb34__0[2U] = (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc);
        __Vtemp_he35abb34__0[3U] = (IData)((vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc 
                                            >> 0x20U));
        VL_FWRITEF(0x80000002U,"[L1$] Cache stage 1, addr in: %x, user: %x, id: bed\n",
                   32,(IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc),
                   128,__Vtemp_he35abb34__0.data());
    }
    if (VL_UNLIKELY((1U & (((~ (IData)((0U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state)))) 
                            & (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_1)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] AXI4_Arbiter: ",
                   64,vlSelf->SimTop__DOT__arbiter__DOT__c);
    }
    if (VL_UNLIKELY((1U & (((~ (IData)((0U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state)))) 
                            & (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_1)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[LoadStore <=-=> SRAM] idle ifvr%x,%x lsvr%x,%x\n",
                   1,vlSelf->SimTop__DOT___bridge_io_out_ar_valid,
                   1,((0U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))
                       ? ((~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load)) 
                          & (1U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state)))
                       : ((~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load)) 
                          & (IData)(vlSelf->SimTop__DOT__arbiter__DOT____VdfgTmp_h8ed2ed50__0))),
                   1,(IData)(vlSelf->SimTop__DOT___bridge_1_io_out_ar_valid),
                   1,((0U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))
                       ? ((1U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state)) 
                          & (~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load)))
                       : ((~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load)) 
                          & (IData)(vlSelf->SimTop__DOT__arbiter__DOT___GEN_0))));
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__arbiter__DOT___GEN_6) 
                            & (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_8)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] AXI4_Arbiter: ",
                   64,vlSelf->SimTop__DOT__arbiter__DOT__c_1);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__arbiter__DOT___GEN_6) 
                            & (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_8)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[InstFetch <=-=> SRAM] idle ifvr%x,%x lsvr%x,%x\n",
                   1,vlSelf->SimTop__DOT___bridge_io_out_ar_valid,
                   1,((0U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))
                       ? ((~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load)) 
                          & (1U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state)))
                       : ((~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load)) 
                          & (IData)(vlSelf->SimTop__DOT__arbiter__DOT____VdfgTmp_h8ed2ed50__0))),
                   1,(IData)(vlSelf->SimTop__DOT___bridge_1_io_out_ar_valid),
                   1,((0U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))
                       ? ((1U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state)) 
                          & (~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load)))
                       : ((~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load)) 
                          & (IData)(vlSelf->SimTop__DOT__arbiter__DOT___GEN_0))));
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__arbiter__DOT___GEN_8) 
                            & (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_15)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] AXI4_Arbiter: ",
                   64,vlSelf->SimTop__DOT__arbiter__DOT__c_2);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__arbiter__DOT___GEN_8) 
                            & (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_15)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[LoadStore <=-=> SRAM] idle ifvr%x,%x lsvr%x,%x\n",
                   1,vlSelf->SimTop__DOT___bridge_io_out_ar_valid,
                   1,((0U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))
                       ? ((~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load)) 
                          & (1U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state)))
                       : ((~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load)) 
                          & (IData)(vlSelf->SimTop__DOT__arbiter__DOT____VdfgTmp_h8ed2ed50__0))),
                   1,(IData)(vlSelf->SimTop__DOT___bridge_1_io_out_ar_valid),
                   1,((0U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))
                       ? ((1U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state)) 
                          & (~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load)))
                       : ((~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load)) 
                          & (IData)(vlSelf->SimTop__DOT__arbiter__DOT___GEN_0))));
    }
    if (VL_UNLIKELY((1U & (((~ (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_15)) 
                            & (IData)(vlSelf->SimTop__DOT__arbiter__DOT___GEN_8)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] AXI4_Arbiter: ",
                   64,vlSelf->SimTop__DOT__arbiter__DOT__c_3);
    }
    if (VL_UNLIKELY((1U & (((~ (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_15)) 
                            & (IData)(vlSelf->SimTop__DOT__arbiter__DOT___GEN_8)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[DONT CARE <=X=> SRAM] idle ifvr%x,%x lsvr%x,%x\n",
                   1,vlSelf->SimTop__DOT___bridge_io_out_ar_valid,
                   1,((0U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))
                       ? ((~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load)) 
                          & (1U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state)))
                       : ((~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load)) 
                          & (IData)(vlSelf->SimTop__DOT__arbiter__DOT____VdfgTmp_h8ed2ed50__0))),
                   1,(IData)(vlSelf->SimTop__DOT___bridge_1_io_out_ar_valid),
                   1,((0U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))
                       ? ((1U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state)) 
                          & (~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load)))
                       : ((~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load)) 
                          & (IData)(vlSelf->SimTop__DOT__arbiter__DOT___GEN_0))));
    }
    if (VL_UNLIKELY((1U & (((0U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state)) 
                            & (1U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] AXI4_Arbiter: ",
                   64,vlSelf->SimTop__DOT__arbiter__DOT__c_4);
    }
    if (VL_UNLIKELY((1U & (((0U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state)) 
                            & (1U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[InstFetch <===> SRAM] exec ifvr%x,%x lsvr%x,%x\n",
                   1,vlSelf->SimTop__DOT___bridge_io_out_ar_valid,
                   1,((0U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))
                       ? ((~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load)) 
                          & (1U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state)))
                       : ((~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load)) 
                          & (IData)(vlSelf->SimTop__DOT__arbiter__DOT____VdfgTmp_h8ed2ed50__0))),
                   1,(IData)(vlSelf->SimTop__DOT___bridge_1_io_out_ar_valid),
                   1,((0U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))
                       ? ((1U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state)) 
                          & (~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load)))
                       : ((~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load)) 
                          & (IData)(vlSelf->SimTop__DOT__arbiter__DOT___GEN_0))));
    }
    if (VL_UNLIKELY((1U & (((0U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state)) 
                            & ((1U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state)) 
                               & (2U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state)))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] AXI4_Arbiter: ",
                   64,vlSelf->SimTop__DOT__arbiter__DOT__c_5);
    }
    if (VL_UNLIKELY((1U & (((0U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state)) 
                            & ((1U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state)) 
                               & (2U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state)))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[LoadStore <===> SRAM] exec ifvr%x,%x lsvr%x,%x\n",
                   1,vlSelf->SimTop__DOT___bridge_io_out_ar_valid,
                   1,((0U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))
                       ? ((~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load)) 
                          & (1U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state)))
                       : ((~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load)) 
                          & (IData)(vlSelf->SimTop__DOT__arbiter__DOT____VdfgTmp_h8ed2ed50__0))),
                   1,(IData)(vlSelf->SimTop__DOT___bridge_1_io_out_ar_valid),
                   1,((0U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))
                       ? ((1U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state)) 
                          & (~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load)))
                       : ((~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load)) 
                          & (IData)(vlSelf->SimTop__DOT__arbiter__DOT___GEN_0))));
    }
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__releaseLast_c_value 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__releaseLast_c_value;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeL2BeatCnt_value 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeL2BeatCnt_value;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__alreadyOutFire 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__alreadyOutFire;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__afterFirstRead 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__afterFirstRead;
    if (VL_UNLIKELY((1U & ((0U != (3U & (((3U & ((1U 
                                                  & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask)) 
                                                 + 
                                                 (1U 
                                                  & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 1U)))) 
                                          + (3U & (
                                                   (1U 
                                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 2U)) 
                                                   + 
                                                   (1U 
                                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 3U))))) 
                                         >> 1U))) & 
                           (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c);
    }
    if (VL_UNLIKELY((1U & ((0U != (3U & (((3U & ((1U 
                                                  & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask)) 
                                                 + 
                                                 (1U 
                                                  & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 1U)))) 
                                          + (3U & (
                                                   (1U 
                                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 2U)) 
                                                   + 
                                                   (1U 
                                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 3U))))) 
                                         >> 1U))) & 
                           (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[ERROR] metaWay %x metat %x reqt %x\n",
                   1,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_valid,
                   24,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_0_tag,
                   24,(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr 
                       >> 8U));
    }
    if (VL_UNLIKELY((1U & ((0U != (3U & (((3U & ((1U 
                                                  & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask)) 
                                                 + 
                                                 (1U 
                                                  & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 1U)))) 
                                          + (3U & (
                                                   (1U 
                                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 2U)) 
                                                   + 
                                                   (1U 
                                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 3U))))) 
                                         >> 1U))) & 
                           (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_1);
    }
    if (VL_UNLIKELY((1U & ((0U != (3U & (((3U & ((1U 
                                                  & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask)) 
                                                 + 
                                                 (1U 
                                                  & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 1U)))) 
                                          + (3U & (
                                                   (1U 
                                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 2U)) 
                                                   + 
                                                   (1U 
                                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 3U))))) 
                                         >> 1U))) & 
                           (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[ERROR] metaWay %x metat %x reqt %x\n",
                   1,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_valid,
                   24,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_1_tag,
                   24,(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr 
                       >> 8U));
    }
    if (VL_UNLIKELY((1U & ((0U != (3U & (((3U & ((1U 
                                                  & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask)) 
                                                 + 
                                                 (1U 
                                                  & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 1U)))) 
                                          + (3U & (
                                                   (1U 
                                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 2U)) 
                                                   + 
                                                   (1U 
                                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 3U))))) 
                                         >> 1U))) & 
                           (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_2);
    }
    if (VL_UNLIKELY((1U & ((0U != (3U & (((3U & ((1U 
                                                  & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask)) 
                                                 + 
                                                 (1U 
                                                  & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 1U)))) 
                                          + (3U & (
                                                   (1U 
                                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 2U)) 
                                                   + 
                                                   (1U 
                                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 3U))))) 
                                         >> 1U))) & 
                           (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[ERROR] metaWay %x metat %x reqt %x\n",
                   1,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_valid,
                   24,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_2_tag,
                   24,(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr 
                       >> 8U));
    }
    if (VL_UNLIKELY((1U & ((0U != (3U & (((3U & ((1U 
                                                  & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask)) 
                                                 + 
                                                 (1U 
                                                  & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 1U)))) 
                                          + (3U & (
                                                   (1U 
                                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 2U)) 
                                                   + 
                                                   (1U 
                                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 3U))))) 
                                         >> 1U))) & 
                           (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_3);
    }
    if (VL_UNLIKELY((1U & ((0U != (3U & (((3U & ((1U 
                                                  & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask)) 
                                                 + 
                                                 (1U 
                                                  & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 1U)))) 
                                          + (3U & (
                                                   (1U 
                                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 2U)) 
                                                   + 
                                                   (1U 
                                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 3U))))) 
                                         >> 1U))) & 
                           (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[ERROR] metaWay %x metat %x reqt %x\n",
                   1,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_valid,
                   24,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_3_tag,
                   24,(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr 
                       >> 8U));
    }
    if (VL_UNLIKELY((1U & ((0U != (3U & (((3U & ((1U 
                                                  & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask)) 
                                                 + 
                                                 (1U 
                                                  & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 1U)))) 
                                          + (3U & (
                                                   (1U 
                                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 2U)) 
                                                   + 
                                                   (1U 
                                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 3U))))) 
                                         >> 1U))) & 
                           (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_4);
    }
    if (VL_UNLIKELY((1U & ((0U != (3U & (((3U & ((1U 
                                                  & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask)) 
                                                 + 
                                                 (1U 
                                                  & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                     >> 1U)))) 
                                          + (3U & (
                                                   (1U 
                                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 2U)) 
                                                   + 
                                                   (1U 
                                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask) 
                                                       >> 3U))))) 
                                         >> 1U))) & 
                           (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[ERROR] hit %b wmask %b hitvec %b\n",
                   1,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_hit,
                   4,(IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_waymask),
                   4,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__hitVec);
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
        VL_WRITEF("[%0t] %%Error: SimTop.v:5295: Assertion failed in %NSimTop.core.io_imem_cache.s2: Assertion failed\n    at SRRIP.scala:134 assert(!(io.in.valid && PopCount(waymask) > 1.U))\n\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/SimTop.v", 5295, "");
        VL_WRITEF("[%0t] %%Error: SimTop.v:5297: Assertion failed in %NSimTop.core.io_imem_cache.s2\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/SimTop.v", 5297, "");
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_5);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[isFD:%1# isFDreg:%1# inFire:%1# invalid:%1#\n",
                   1,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardData,
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardDataReg),
                   1,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___T_69,
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_6);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[isFM:%1# isFMreg:%1# metawreq:%x widx:%x ridx:%x\n",
                   1,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMeta,
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMetaReg),
                   1,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__metaWriteArb__io_in_1_valid,
                   3,(7U & (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                            >> 5U)),3,(7U & (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr 
                                             >> 5U)));
    }
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__releaseLast_c_value 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__releaseLast_c_value;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__needFlush 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__needFlush;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__writeBeatCnt_value 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__writeBeatCnt_value;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__alreadyOutFire 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__alreadyOutFire;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__afterFirstRead 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__afterFirstRead;
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"Req @<%x---%x>[S1]<%x---%x>[S2]<%x---%x>[S3]<%x---1>@ Resp\n",
                   1,vlSelf->SimTop__DOT__core__DOT___backend_io_dmem_req_valid,
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_in_ready),
                   1,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_out_valid,
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_in_ready),
                   1,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid,
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_in_ready),
                   1,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_out_valid);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_1);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[Mread] [S1]<%x---%x>[Array][S2 Read]; [Dread] [S1]<%x---%x>[Array][S2 Read] [S3]<%x---%x>[SRAM][S2 Write]\n",
                   1,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___readArb_io_out_valid,
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___readArb_io_in_0_ready),
                   1,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___readArb_io_out_valid,
                   1,(1U & (~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___dataWriteArb_io_out_valid))),
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataReadBus_req_valid),
                   1,(1U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___readArb_io_out_valid)) 
                            & (~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___dataWriteArb_io_out_valid)))));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_2);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[Mwrite] [s3]<%x---1>[Array] [Dwrite] [s3]<%x---1>[Array]\n",
                   1,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_valid,
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___dataWriteArb_io_out_valid));
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_dmem_req_valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_3);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_dmem_req_valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[dcache.S1]: addr = 0x%x, len =   1, write = %1#, strb = 0x%x, data = 0x%x\n",
                   32,(IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA),
                   1,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_out_bits_req_write,
                   8,(0xffU & (((0xfU & ((3U & ((1U 
                                                 & (~ (IData)(
                                                              (0U 
                                                               != 
                                                               (3U 
                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))))) 
                                                | (- (IData)(
                                                             (1U 
                                                              == 
                                                              (3U 
                                                               & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))))))) 
                                         | (- (IData)(
                                                      (2U 
                                                       == 
                                                       (3U 
                                                        & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))))))) 
                                | (- (IData)((3U == 
                                              (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))))) 
                               << (7U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA)))),
                   64,(((0U != (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                         ? 0ULL : (((QData)((IData)(
                                                    (0xffU 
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
                            ? (((QData)((IData)((0xffffU 
                                                 & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))) 
                                << 0x30U) | (((QData)((IData)(
                                                              (0xffffU 
                                                               & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))) 
                                              << 0x20U) 
                                             | (((QData)((IData)(
                                                                 (0xffffU 
                                                                  & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))) 
                                                 << 0x10U) 
                                                | (QData)((IData)(
                                                                  (0xffffU 
                                                                   & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))))))
                            : 0ULL) | (((2U == (3U 
                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                                         ? (((QData)((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)) 
                                             << 0x20U) 
                                            | (QData)((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB)))
                                         : 0ULL) | 
                                       ((3U == (3U 
                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl)))
                                         ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB
                                         : 0ULL)))));
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_4);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[dcache.S2]: addr = 0x%x, len = %3#, write = %1#, strb = 0x%x, data = 0x%x\n",
                   32,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr,
                   8,(IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_len),
                   1,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_write,
                   8,(IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_strb),
                   64,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_data);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid_1) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_5);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid_1) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[dcache.S3]: addr = 0x%x, len = %3#, write = %1#, strb = 0x%x, data = 0x%x\n",
                   32,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr,
                   8,(IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_len),
                   1,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write,
                   8,(IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_strb),
                   64,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_data);
    }
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state;
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"Req @<%x---%x>[S1]<%x---%x>[S2]<%x---%x>[S3]<%x---%x>@ Resp\n",
                   1,vlSelf->SimTop__DOT__core__DOT__frontend__DOT___idu_io_in_0_ready,
                   1,(((~ (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT___idu_io_in_0_ready)) 
                       | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_in_ready) 
                          & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_out_valid))) 
                      & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0)),
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_out_valid),
                   1,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_in_ready,
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid),
                   1,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_in_ready,
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_out_valid),
                   1,vlSelf->SimTop__DOT__core__DOT___frontend_io_imem_resp_ready);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_1);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[Mread] [S1]<%x---%x>[Array][S2 Read]; [Dread] [S1]<%x---%x>[Array][S2 Read] [S3]<%x---%x>[SRAM][S2 Write]\n",
                   1,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___readArb_io_out_valid,
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___readArb_io_in_0_ready),
                   1,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___readArb_io_out_valid,
                   1,(1U & (~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__dataWriteArb__io_in_1_valid))),
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataReadBus_req_valid),
                   1,(1U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___readArb_io_out_valid)) 
                            & (~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__dataWriteArb__io_in_1_valid)))));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_2);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[Mwrite] [s3]<%x---1>[Array] [Dwrite] [s3]<%x---1>[Array]\n",
                   1,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__metaWriteArb__io_in_1_valid,
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__dataWriteArb__io_in_1_valid));
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT___idu_io_in_0_ready) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_3);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT___idu_io_in_0_ready) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[icache.S1]: addr = 0x%x, len =   1, write = 0, strb = 0x00, data = 0x0000000000000000\n",
                   32,(IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc));
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_4);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[icache.S2]: addr = 0x%x, len = %3#, write = 0, strb = 0x00, data = 0x0000000000000000\n",
                   32,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr,
                   8,(IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_len));
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid_1) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_5);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid_1) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[icache.S3]: addr = 0x%x, len = %3#, write = 0, strb = 0x00, data = 0x0000000000000000\n",
                   32,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr,
                   8,(IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_len));
    }
    if (VL_UNLIKELY((((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___WIRE)) 
                     & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hit)))) {
        VL_WRITEF("[%0t] %%Error: SimTop.v:3534: Assertion failed in %NSimTop.core.io_dmem_cache.s3: Assertion failed: MMIO request should not hit in cache\n    at SRRIP.scala:196 assert(!(mmio && hit), \"MMIO request should not hit in cache\")\n\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/SimTop.v", 3534, "");
        VL_WRITEF("[%0t] %%Error: SimTop.v:3536: Assertion failed in %NSimTop.core.io_dmem_cache.s3\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/SimTop.v", 3536, "");
    }
    if (VL_UNLIKELY((1U & ((~ (0U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c);
    }
    if (VL_UNLIKELY((1U & ((~ (0U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[State1 s_idle]\n");
    }
    if (VL_UNLIKELY((1U & (((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
                            & ((5U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
                               & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_39))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_1);
    }
    if (VL_UNLIKELY((1U & (((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
                            & ((5U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
                               & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_39))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[State1 s_mmioReq]\n");
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___GEN_1) 
                            & ((6U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
                               & (IData)(vlSelf->SimTop__DOT__core__DOT___mmioXbar_io_in_1_resp_valid))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_2);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___GEN_1) 
                            & ((6U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
                               & (IData)(vlSelf->SimTop__DOT__core__DOT___mmioXbar_io_in_1_resp_valid))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[State1 s_mmioResp]\n");
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___GEN_3) 
                            & (8U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_3);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___GEN_3) 
                            & (8U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[State1 s_release]\n");
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___GEN_5) 
                            & ((1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
                               & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_61))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_4);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___GEN_5) 
                            & ((1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
                               & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_61))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[State1 s_memReadReq]\n");
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___GEN_7) 
                            & (2U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_5);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___GEN_7) 
                            & (2U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[State1 s_memReadResp]\n");
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___GEN_9) 
                            & (3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_6);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___GEN_9) 
                            & (3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[State1 s_memWriteReq]\n");
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___GEN_11) 
                            & (4U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_7);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___GEN_11) 
                            & (4U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[State1 s_memWriteResp]\n");
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___GEN_11) 
                            & ((4U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
                               & (7U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_8);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___GEN_11) 
                            & ((4U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
                               & (7U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[State1 s_wait_resp]\n");
    }
    if (VL_UNLIKELY((((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__metaHitWriteBus_x5)) 
                     & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefillWriteBus_x18) 
                        & ((~ (IData)(vlSelf->SimTop__DOT__bridge_1__DOT__wen)) 
                           & (3U == (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__readBeatCnt_value))))))) {
        VL_WRITEF("[%0t] %%Error: SimTop.v:3576: Assertion failed in %NSimTop.core.io_dmem_cache.s3: Assertion failed\n    at SRRIP.scala:424 assert(!(metaHitWriteBus.req.valid && metaRefillWriteBus.req.valid))\n\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/SimTop.v", 3576, "");
        VL_WRITEF("[%0t] %%Error: SimTop.v:3578: Assertion failed in %NSimTop.core.io_dmem_cache.s3\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/SimTop.v", 3578, "");
    }
    if (VL_UNLIKELY((((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hitWrite)) 
                     & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefillWriteBus_x18)))) {
        VL_WRITEF("[%0t] %%Error: SimTop.v:3582: Assertion failed in %NSimTop.core.io_dmem_cache.s3: Assertion failed\n    at SRRIP.scala:425 assert(!(dataHitWriteBus.req.valid && dataRefillWriteBus.req.valid))\n\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/SimTop.v", 3582, "");
        VL_WRITEF("[%0t] %%Error: SimTop.v:3584: Assertion failed in %NSimTop.core.io_dmem_cache.s3\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/SimTop.v", 3584, "");
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_9);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"in.vr (%1#,%1#) hit = %x state = %2# addr = %x isFinish %1#\n",
                   1,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid_1,
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_in_ready),
                   1,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hit,
                   4,(IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state),
                   32,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr,
                   1,(((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hit) 
                       | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write))
                       ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_out_valid)
                       : ((7U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
                          & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_out_valid) 
                             | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__alreadyOutFire)))));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_10);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"out.valid %1# rdata %x user 0 id 0\n",
                   1,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_out_valid,
                   64,vlSelf->SimTop__DOT__core__DOT___io_dmem_cache_io_in_resp_bits_data);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_11);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"DHW (%1#,1) data %x setIdx %x MHW (%1#,1)\n",
                   1,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hitWrite,
                   64,((vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_data 
                        & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write)
                            ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___wordMask_T_26
                            : 0ULL)) | (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write)
                                          ? (~ vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___wordMask_T_26)
                                          : 0xffffffffffffffffULL) 
                                        & vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataRead)),
                   5,((0x1cU & (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                                >> 3U)) | (3U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write) 
                                                  & (1U 
                                                     != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_len)))
                                                  ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeL2BeatCnt_value)
                                                  : 
                                                 (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                                                  >> 3U)))),
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hitWrite));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_12);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"useFD %1# isFD %1# FD %x DreadArray %x dataRead %x inwaymask %x FDwaymask %x\n",
                   1,((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_isForwardData) 
                      & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_forwardData_waymask) 
                         == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask))),
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_isForwardData),
                   64,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_forwardData_data_data,
                   64,(((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask))
                         ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_datas_0_data
                         : 0ULL) | (((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask))
                                      ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_datas_1_data
                                      : 0ULL) | (((4U 
                                                   & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask))
                                                   ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_datas_2_data
                                                   : 0ULL) 
                                                 | ((8U 
                                                     & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask))
                                                     ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_datas_3_data
                                                     : 0ULL)))),
                   64,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataRead,
                   4,(IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask),
                   4,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_forwardData_waymask);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___dataWriteArb_io_out_valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_13);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___dataWriteArb_io_out_valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[WB] waymask %b data %x setIdx %x\n",
                   4,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask,
                   64,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___dataWriteArb_io_out_bits_data_data,
                   5,(IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___dataWriteArb_io_out_bits_setIdx));
    }
    if (VL_UNLIKELY((1U & (((3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
                            & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_61)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_14);
    }
    if (VL_UNLIKELY((1U & (((3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
                            & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_61)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[COUTW] cnt %x addr %x data 0000000000000000 last %b write %b len   4 size 3 strb ff tag %x idx %x waymask %b\n",
                   2,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value,
                   32,vlSelf->SimTop__DOT___bridge_1_io_out_aw_bits_addr,
                   1,(3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value)),
                   1,(1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)),
                   24,(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                       >> 8U),3,(7U & (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                                       >> 5U)),4,(IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask));
    }
    if (VL_UNLIKELY((1U & (((1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
                            & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_61)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_15);
    }
    if (VL_UNLIKELY((1U & (((1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
                            & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_61)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[COUTR] addr %x tag %x idx %x waymask %b\n",
                   32,vlSelf->SimTop__DOT___bridge_1_io_out_aw_bits_addr,
                   24,(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                       >> 8U),3,(7U & (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                                       >> 5U)),4,(IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask));
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefillWriteBus_x18) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_16);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefillWriteBus_x18) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[COUTR] cnt %x data %x tag %x idx %x waymask %b\n",
                   2,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value,
                   64,vlSelf->SimTop__DOT___bridge_1_io_in_resp_bits_data,
                   24,(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                       >> 8U),3,(7U & (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                                       >> 5U)),4,(IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask));
    }
    __Vdly__SimTop__DOT__core__DOT__dataBuffer_0_ctrl_fuCtrl 
        = vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_fuCtrl;
    __Vdly__SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcB 
        = vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcB;
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSelf->reset)) 
                           & (~ (((3U == (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_instr))) 
                                  | (~ (IData)((3U 
                                                == 
                                                (3U 
                                                 & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_instr)))))) 
                                 | (~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT____Vcellinp__alu__io_in_valid)))))))) {
        VL_WRITEF("[%0t] %%Error: SimTop.v:1499: Assertion failed in %NSimTop.core.backend.exu.alu: Assertion failed\n    at ALU.scala:128 assert(io.cfIn.instr(1, 0) === \"b11\".U || isRVC || !valid)\n\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/SimTop.v", 1499, "");
        VL_WRITEF("[%0t] %%Error: SimTop.v:1501: Assertion failed in %NSimTop.core.backend.exu.alu\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/SimTop.v", 1501, "");
    }
    __Vdlyvset__SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory__v0 = 0U;
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] Backend_inorder: ",
                   64,vlSelf->SimTop__DOT__core__DOT__backend__DOT__c);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"---------------------- Backend ----------------------\n");
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] Backend_inorder: ",
                   64,vlSelf->SimTop__DOT__core__DOT__backend__DOT__c_1);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"flush = %b, {{{ ==%x0>[isu]<%x---%x>[exu]<%x---1>[wbu] }}}\n",
                   2,(3U & ((- (IData)((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush))) 
                            >> 2U)),1,(1U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_in_0_valid_T)) 
                                             | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT___io_in_0_ready_T_1))),
                   1,((IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_in_0_valid_T) 
                      & (((~ (vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__busy 
                              >> (IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcA))) 
                          | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcAForwardNextCycle) 
                             | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcAForward))) 
                         & ((~ (vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__busy 
                                >> (IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcB))) 
                            | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBForwardNextCycle) 
                               | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBForward))))),
                   1,(1U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid)) 
                            | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_valid))),
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_valid));
    }
    if (VL_UNLIKELY((((~ (IData)(vlSelf->reset)) & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__mmio)) 
                     & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hit)))) {
        VL_WRITEF("[%0t] %%Error: SimTop.v:5694: Assertion failed in %NSimTop.core.io_imem_cache.s3: Assertion failed: MMIO request should not hit in cache\n    at SRRIP.scala:196 assert(!(mmio && hit), \"MMIO request should not hit in cache\")\n\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/SimTop.v", 5694, "");
        VL_WRITEF("[%0t] %%Error: SimTop.v:5696: Assertion failed in %NSimTop.core.io_imem_cache.s3\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/SimTop.v", 5696, "");
    }
    if (VL_UNLIKELY((1U & ((~ (0U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c);
    }
    if (VL_UNLIKELY((1U & ((~ (0U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[State1 s_idle]\n");
    }
    if (VL_UNLIKELY((1U & (((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
                            & ((5U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
                               & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_39))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_1);
    }
    if (VL_UNLIKELY((1U & (((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
                            & ((5U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
                               & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_39))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[State1 s_mmioReq]\n");
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___GEN_1) 
                            & ((6U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
                               & (IData)(vlSelf->SimTop__DOT__core__DOT___mmioXbar_io_in_0_resp_valid))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_2);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___GEN_1) 
                            & ((6U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
                               & (IData)(vlSelf->SimTop__DOT__core__DOT___mmioXbar_io_in_0_resp_valid))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[State1 s_mmioResp]\n");
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___GEN_3) 
                            & (8U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_3);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___GEN_3) 
                            & (8U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[State1 s_release]\n");
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___GEN_5) 
                            & ((1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
                               & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_61))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_4);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___GEN_5) 
                            & ((1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
                               & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_61))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[State1 s_memReadReq]\n");
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___GEN_7) 
                            & (2U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_5);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___GEN_7) 
                            & (2U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[State1 s_memReadResp]\n");
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___GEN_9) 
                            & (3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_6);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___GEN_9) 
                            & (3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[State1 s_memWriteReq]\n");
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___GEN_11) 
                            & (4U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_7);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___GEN_11) 
                            & (4U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[State1 s_memWriteResp]\n");
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___GEN_11) 
                            & ((4U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
                               & (7U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_8);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___GEN_11) 
                            & ((4U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
                               & (7U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[State1 s_wait_resp]\n");
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_9);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"in.vr (%1#,%1#) hit = %x state = %2# addr = %x isFinish %1#\n",
                   1,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid_1,
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_in_ready),
                   1,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hit,
                   4,(IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state),
                   32,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr,
                   1,((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hit)
                       ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___io_isFinish_T_3)
                       : ((7U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
                          & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___io_isFinish_T_3) 
                             | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__alreadyOutFire)))));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_10);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"out.valid %1# rdata %x user %x id 0\n",
                   1,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_out_valid,
                   64,(((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__dataWriteArb__io_in_1_valid) 
                        & (1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_len)))
                        ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___dataWriteArb_io_out_bits_data_data
                        : (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hitReadBurst) 
                            & (8U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)))
                            ? 0ULL : ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hit)
                                       ? (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_isForwardData) 
                                           & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_forwardData_waymask) 
                                              == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask)))
                                           ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_forwardData_data_data
                                           : (((1U 
                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                                ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_0_data
                                                : 0ULL) 
                                              | (((2U 
                                                   & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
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
                                       : vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__inRdataRegDemand))),
                   128,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user.data());
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_11);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"DHW (0,1) data %x setIdx %x MHW (0,1)\n",
                   64,(((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_isForwardData) 
                        & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_forwardData_waymask) 
                           == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask)))
                        ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_forwardData_data_data
                        : (((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                             ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_0_data
                             : 0ULL) | (((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                          ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_1_data
                                          : 0ULL) | 
                                        (((4U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                           ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_2_data
                                           : 0ULL) 
                                         | ((8U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                             ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_3_data
                                             : 0ULL))))),
                   5,(0x1fU & (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                               >> 3U)));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_12);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"useFD %1# isFD %1# FD %x DreadArray %x dataRead %x inwaymask %x FDwaymask %x\n",
                   1,((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_isForwardData) 
                      & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_forwardData_waymask) 
                         == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))),
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_isForwardData),
                   64,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_forwardData_data_data,
                   64,(((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                         ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_0_data
                         : 0ULL) | (((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                      ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_1_data
                                      : 0ULL) | (((4U 
                                                   & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                                   ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_2_data
                                                   : 0ULL) 
                                                 | ((8U 
                                                     & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                                     ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_3_data
                                                     : 0ULL)))),
                   64,(((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_isForwardData) 
                        & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_forwardData_waymask) 
                           == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask)))
                        ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_forwardData_data_data
                        : (((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                             ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_0_data
                             : 0ULL) | (((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                          ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_1_data
                                          : 0ULL) | 
                                        (((4U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                           ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_2_data
                                           : 0ULL) 
                                         | ((8U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                             ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_3_data
                                             : 0ULL))))),
                   4,(IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask),
                   4,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_forwardData_waymask);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__dataWriteArb__io_in_1_valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_13);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__dataWriteArb__io_in_1_valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[WB] waymask %b data %x setIdx %x\n",
                   4,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask,
                   64,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___dataWriteArb_io_out_bits_data_data,
                   5,(IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__dataWriteArb__io_in_1_bits_setIdx));
    }
    if (VL_UNLIKELY((1U & (((3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
                            & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_61)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_14);
    }
    if (VL_UNLIKELY((1U & (((3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
                            & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_61)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[COUTW] cnt %x addr %x data 0000000000000000 last %b write %b len   4 size 3 strb ff tag %x idx %x waymask %b\n",
                   2,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__writeBeatCnt_value,
                   32,vlSelf->SimTop__DOT___bridge_io_out_aw_bits_addr,
                   1,(3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__writeBeatCnt_value)),
                   1,(1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)),
                   24,(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                       >> 8U),3,(7U & (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                                       >> 5U)),4,(IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask));
    }
    if (VL_UNLIKELY((1U & (((1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
                            & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_61)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_15);
    }
    if (VL_UNLIKELY((1U & (((1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
                            & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_61)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[COUTR] addr %x tag %x idx %x waymask %b\n",
                   32,vlSelf->SimTop__DOT___bridge_io_out_aw_bits_addr,
                   24,(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                       >> 8U),3,(7U & (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                                       >> 5U)),4,(IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask));
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__dataWriteArb__io_in_1_valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_16);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__dataWriteArb__io_in_1_valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[COUTR] cnt %x data %x tag %x idx %x waymask %b\n",
                   2,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value,
                   64,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___dataWriteArb_io_out_bits_data_data,
                   24,(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                       >> 8U),3,(7U & (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                                       >> 5U)),4,(IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask));
    }
    if (VL_UNLIKELY((1U & (((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT___idu_io_in_0_ready)) 
                              | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_in_ready) 
                                 & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_out_valid))) 
                             & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0)) 
                            & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT___idu_io_in_0_ready)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] IFU_embedded: ",
                   64,vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__c);
    }
    if (VL_UNLIKELY((1U & (((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT___idu_io_in_0_ready)) 
                              | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_in_ready) 
                                 & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_out_valid))) 
                             & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0)) 
                            & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT___idu_io_in_0_ready)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[IFI] pc=%x redirect %x npc %x pc %x pnpc %x\n",
                   64,vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc,
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush),
                   64,((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush)
                        ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_redirect_target
                        : (4ULL + vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc)),
                   64,vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc,
                   64,((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush)
                        ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_redirect_target
                        : (4ULL + vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc)));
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
                   64,((((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__dataWriteArb__io_in_1_valid) 
                         & (1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_len)))
                         ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___dataWriteArb_io_out_bits_data_data
                         : (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hitReadBurst) 
                             & (8U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)))
                             ? 0ULL : ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hit)
                                        ? (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_isForwardData) 
                                            & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_forwardData_waymask) 
                                               == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask)))
                                            ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_forwardData_data_data
                                            : (((1U 
                                                 & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                                 ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_0_data
                                                 : 0ULL) 
                                               | (((2U 
                                                    & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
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
                                    << 3U))),64,(((QData)((IData)(
                                                                  vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[1U])) 
                                                  << 0x20U) 
                                                 | (QData)((IData)(
                                                                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[0U]))));
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] IFU_embedded: ",
                   64,vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__c_2);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[Redirect] target 0x%x rtype 0\n",
                   64,vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_redirect_target);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid_1) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] WBU: ",64,vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu__DOT__c);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid_1) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[COMMIT] pc = 0x%x inst %x wen %x wdst %x wdata %x mmio 0 intrNO 0000000000000000\n",
                   64,vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_pc,
                   64,vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_instr,
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT___wbu_io_wb_rfWen),
                   5,vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_rfDest,
                   64,vlSelf->SimTop__DOT__core__DOT__backend__DOT___wbu_io_wb_rfData);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] Frontend_embedded: ",
                   64,vlSelf->SimTop__DOT__core__DOT__frontend__DOT__c);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"---------------------- Frontend ----------------------\n");
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] Frontend_embedded: ",
                   64,vlSelf->SimTop__DOT__core__DOT__frontend__DOT__c_1);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"flush = %b, {{{ [ifu]<%x--=%x0>[idu]<%x0== }}}\n",
                   4,(0xfU & (- (IData)((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush)))),
                   1,((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush)) 
                      & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hitReadBurst) 
                          & ((~ (IData)((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)))) 
                             & (IData)(vlSelf->SimTop__DOT__core__DOT___frontend_io_imem_resp_ready))) 
                         | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_out_valid))),
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT___idu_io_in_0_ready),
                   1,vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid);
    }
    if (VL_UNLIKELY((1U & (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush)) 
                            & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hitReadBurst) 
                                & ((~ (IData)((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)))) 
                                   & (IData)(vlSelf->SimTop__DOT__core__DOT___frontend_io_imem_resp_ready))) 
                               | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_out_valid))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] Frontend_embedded: ",
                   64,vlSelf->SimTop__DOT__core__DOT__frontend__DOT__c_2);
    }
    if (VL_UNLIKELY((1U & (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush)) 
                            & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hitReadBurst) 
                                & ((~ (IData)((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)))) 
                                   & (IData)(vlSelf->SimTop__DOT__core__DOT___frontend_io_imem_resp_ready))) 
                               | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_out_valid))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"IFU: pc = 0x%x, instr = 0x%x\n",
                   64,(((QData)((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[2U]))),
                   64,((((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__dataWriteArb__io_in_1_valid) 
                         & (1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_len)))
                         ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___dataWriteArb_io_out_bits_data_data
                         : (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hitReadBurst) 
                             & (8U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)))
                             ? 0ULL : ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hit)
                                        ? (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_isForwardData) 
                                            & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_forwardData_waymask) 
                                               == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask)))
                                            ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_forwardData_data_data
                                            : (((1U 
                                                 & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                                 ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_0_data
                                                 : 0ULL) 
                                               | (((2U 
                                                    & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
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
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_last 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_in_bits_T) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_last));
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_last 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_in_bits_T) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_last));
    vlSelf->SimTop__DOT__bridge_1__DOT__awAck = ((~ (IData)(vlSelf->reset)) 
                                                 & ((~ (IData)(vlSelf->SimTop__DOT__bridge_1__DOT___wSend_T_5)) 
                                                    & ((IData)(vlSelf->SimTop__DOT__bridge_1__DOT___wSend_T) 
                                                       | (IData)(vlSelf->SimTop__DOT__bridge_1__DOT__awAck))));
    vlSelf->SimTop__DOT__bridge_2__DOT__awAck = ((~ (IData)(vlSelf->reset)) 
                                                 & ((~ (IData)(vlSelf->SimTop__DOT__bridge_2__DOT___wSend_T_5)) 
                                                    & ((IData)(vlSelf->SimTop__DOT__bridge_2__DOT___wSend_T) 
                                                       | (IData)(vlSelf->SimTop__DOT__bridge_2__DOT__awAck))));
    vlSelf->SimTop__DOT__bridge_1__DOT__wAck = ((~ (IData)(vlSelf->reset)) 
                                                & ((~ (IData)(vlSelf->SimTop__DOT__bridge_1__DOT___wSend_T_5)) 
                                                   & (((IData)(vlSelf->SimTop__DOT__bridge_1__DOT___wSend_T_1) 
                                                       & (IData)(vlSelf->SimTop__DOT__bridge_1__DOT___io_out_w_bits_last_T)) 
                                                      | (IData)(vlSelf->SimTop__DOT__bridge_1__DOT__wAck))));
    vlSelf->SimTop__DOT__bridge_2__DOT__wAck = ((~ (IData)(vlSelf->reset)) 
                                                & ((~ (IData)(vlSelf->SimTop__DOT__bridge_2__DOT___wSend_T_5)) 
                                                   & (((IData)(vlSelf->SimTop__DOT__bridge_2__DOT___wSend_T_1) 
                                                       & (IData)(vlSelf->SimTop__DOT__bridge_2__DOT___io_out_w_bits_last_T)) 
                                                      | (IData)(vlSelf->SimTop__DOT__bridge_2__DOT__wAck))));
    vlSelf->SimTop__DOT__core__DOT__ringBufferTail 
        = (1U & ((~ (IData)(vlSelf->reset)) & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush)) 
                                               & ((IData)(vlSelf->SimTop__DOT__core__DOT___dequeueSize_T)
                                                   ? 
                                                  ((IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail) 
                                                   + (IData)(vlSelf->SimTop__DOT__core__DOT___dequeueSize_T))
                                                   : (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail)))));
    vlSelf->SimTop__DOT__core__DOT__ringBufferHead 
        = (1U & ((~ (IData)(vlSelf->reset)) & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush)) 
                                               & ((IData)(vlSelf->SimTop__DOT__core__DOT__wen)
                                                   ? 
                                                  ((IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferHead) 
                                                   + (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid))
                                                   : (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferHead)))));
    __Vdly__SimTop__DOT__core__DOT__frontend__DOT__valid 
        = ((~ (IData)(vlSelf->reset)) & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush)) 
                                         & ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___T_7) 
                                            | ((~ ((IData)(vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_ready_T_1) 
                                                   & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT___idu_io_out_0_valid))) 
                                               & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid)))));
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardDataReg 
        = ((~ (IData)(vlSelf->reset)) & ((~ ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___T_69) 
                                             | (~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid)))) 
                                         & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardData) 
                                            | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardDataReg))));
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardDataReg 
        = ((~ (IData)(vlSelf->reset)) & ((~ ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___T_69) 
                                             | (~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid)))) 
                                         & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardData) 
                                            | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardDataReg))));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_data_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMeta) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_data_valid));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_data_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMeta) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_data_valid));
    if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T_6) 
         & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__combWaymask) 
            >> 3U))) {
        __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 
            = ((1U & ((~ ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_flushWaymask) 
                          >> 3U)) | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T) 
                                     | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask) 
                                        >> 3U)))) ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wdataword
                : (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_crtMaxRRPV));
        __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__setIdx;
    }
    if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T_6) 
         & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__combWaymask) 
            >> 2U))) {
        __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 
            = ((1U & ((~ ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_flushWaymask) 
                          >> 2U)) | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T) 
                                     | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask) 
                                        >> 2U)))) ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wdataword
                : (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_crtMaxRRPV));
        __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__setIdx;
    }
    if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T_6) 
         & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__combWaymask) 
            >> 1U))) {
        __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 
            = ((1U & ((~ ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_flushWaymask) 
                          >> 1U)) | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T) 
                                     | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask) 
                                        >> 1U)))) ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wdataword
                : (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_crtMaxRRPV));
        __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__setIdx;
    }
    if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T_6) 
         & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__combWaymask))) {
        __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 
            = ((1U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_flushWaymask)) 
                      | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T) 
                         | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))))
                ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wdataword
                : (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_crtMaxRRPV));
        __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__setIdx;
    }
    if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__dataWriteArb__io_in_1_valid) 
         & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask) 
            >> 3U))) {
        __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___dataWriteArb_io_out_bits_data_data;
        __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__dataWriteArb__io_in_1_bits_setIdx;
    }
    if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__dataWriteArb__io_in_1_valid) 
         & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask) 
            >> 2U))) {
        __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___dataWriteArb_io_out_bits_data_data;
        __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__dataWriteArb__io_in_1_bits_setIdx;
    }
    if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__dataWriteArb__io_in_1_valid) 
         & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask) 
            >> 1U))) {
        __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___dataWriteArb_io_out_bits_data_data;
        __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__dataWriteArb__io_in_1_bits_setIdx;
    }
    if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__dataWriteArb__io_in_1_valid) 
         & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))) {
        __Vdlyvval__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___dataWriteArb_io_out_bits_data_data;
        __Vdlyvset__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__dataWriteArb__io_in_1_bits_setIdx;
    }
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMetaReg 
        = ((~ (IData)(vlSelf->reset)) & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___T_2)) 
                                         & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMeta) 
                                            | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMetaReg))));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMetaReg 
        = ((~ (IData)(vlSelf->reset)) & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___T_2)) 
                                         & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMeta) 
                                            | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMetaReg))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid 
        = ((~ (IData)(vlSelf->reset)) & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush)) 
                                         & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT___io_in_0_ready_T_1) 
                                            | ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_valid)) 
                                               & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid)))));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid 
        = ((~ (IData)(vlSelf->reset)) & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_in_bits_T) 
                                         | ((~ ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_in_ready) 
                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_valid))) 
                                            & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid))));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid 
        = ((~ (IData)(vlSelf->reset)) & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush)) 
                                         & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_in_bits_T) 
                                            | ((~ ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_in_ready) 
                                                   & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_valid))) 
                                               & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid)))));
    if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___dataWriteArb_io_out_valid) 
         & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask) 
            >> 3U))) {
        __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___dataWriteArb_io_out_bits_data_data;
        __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___dataWriteArb_io_out_bits_setIdx;
    }
    if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___dataWriteArb_io_out_valid) 
         & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask) 
            >> 2U))) {
        __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___dataWriteArb_io_out_bits_data_data;
        __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___dataWriteArb_io_out_bits_setIdx;
    }
    if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___dataWriteArb_io_out_valid) 
         & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask) 
            >> 1U))) {
        __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___dataWriteArb_io_out_bits_data_data;
        __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___dataWriteArb_io_out_bits_setIdx;
    }
    if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___dataWriteArb_io_out_valid) 
         & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask))) {
        __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___dataWriteArb_io_out_bits_data_data;
        __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___dataWriteArb_io_out_bits_setIdx;
    }
    if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T_6) 
         & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__combWaymask) 
            >> 3U))) {
        __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 
            = ((1U & ((~ ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_flushWaymask) 
                          >> 3U)) | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T) 
                                     | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask) 
                                        >> 3U)))) ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wdataword
                : (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_crtMaxRRPV));
        __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__setIdx;
    }
    if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T_6) 
         & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__combWaymask) 
            >> 2U))) {
        __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 
            = ((1U & ((~ ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_flushWaymask) 
                          >> 2U)) | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T) 
                                     | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask) 
                                        >> 2U)))) ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wdataword
                : (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_crtMaxRRPV));
        __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__setIdx;
    }
    if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T_6) 
         & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__combWaymask) 
            >> 1U))) {
        __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 
            = ((1U & ((~ ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_flushWaymask) 
                          >> 1U)) | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T) 
                                     | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask) 
                                        >> 1U)))) ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wdataword
                : (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_crtMaxRRPV));
        __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__setIdx;
    }
    if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T_6) 
         & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__combWaymask))) {
        __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 
            = ((1U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_flushWaymask)) 
                      | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T) 
                         | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask))))
                ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wdataword
                : (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_crtMaxRRPV));
        __Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__setIdx;
    }
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid_1 
        = ((~ (IData)(vlSelf->reset)) & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush)) 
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
    if (vlSelf->SimTop__DOT__core__DOT__backend__DOT___wbu_io_wb_rfWen) {
        __Vdlyvval__SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__backend__DOT___wbu_io_wb_rfData;
        __Vdlyvset__SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory__v0 = 1U;
        __Vdlyvdim0__SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_rfDest;
    }
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT___GEN 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__realRen;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT___GEN 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__realRen;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT___GEN 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__realRen;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT___GEN 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__realRen;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT___GEN 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__realRen;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT___GEN 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__realRen;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT___GEN 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__realRen;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT___GEN 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__realRen;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT___GEN_0 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___readArb_io_out_bits_setIdx;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT___GEN_0 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___readArb_io_out_bits_setIdx;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT___GEN_0 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___readArb_io_out_bits_setIdx;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT___GEN_0 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___readArb_io_out_bits_setIdx;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT___GEN_0 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___readArb_io_out_bits_setIdx;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT___GEN_0 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___readArb_io_out_bits_setIdx;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT___GEN_0 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___readArb_io_out_bits_setIdx;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT___GEN_0 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___readArb_io_out_bits_setIdx;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT___GEN 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__realRen;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT___GEN 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__realRen;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT___GEN 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__realRen;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT___GEN 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__realRen;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT___GEN 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__realRen;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT___GEN 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__realRen;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT___GEN_0 
        = (7U & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA 
                         >> 5U)));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT___GEN_0 
        = (7U & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA 
                         >> 5U)));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT___GEN_0 
        = (7U & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA 
                         >> 5U)));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT___GEN_0 
        = (7U & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA 
                         >> 5U)));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT___GEN 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__realRen;
    vlSelf->SimTop__DOT__io_commit_REG = vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid_1;
    if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___WIRE)
          ? (6U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))
          : (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readingFirst))) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__inRdataRegDemand 
            = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___WIRE)
                ? vlSelf->SimTop__DOT___MMIO_io_r_bits_data
                : vlSelf->SimTop__DOT___bridge_1_io_in_resp_bits_data);
    }
    if ((1U & (~ ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT___T_1)) 
                  | (0U != (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value)))))) {
        vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockIdx 
            = (5U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state));
    }
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT___GEN_0 
        = (7U & (IData)((vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc 
                         >> 5U)));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT___GEN_0 
        = (7U & (IData)((vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc 
                         >> 5U)));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT___GEN_0 
        = (7U & (IData)((vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc 
                         >> 5U)));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT___GEN_0 
        = (7U & (IData)((vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc 
                         >> 5U)));
    if (((IData)(vlSelf->SimTop__DOT___bridge_io_in_req_ready) 
         & (1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)))) {
        vlSelf->SimTop__DOT__bridge__DOT__wen = (1U 
                                                 != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state));
    }
    vlSelf->SimTop__DOT__io_pc_REG = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush)
                                       ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_redirect_target
                                       : vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_pnpc);
    vlSelf->SimTop__DOT__io_instr_REG = vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_instr;
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_last 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_last;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_3_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_3_tag;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_2_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_2_tag;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_0_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_0_tag;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_1_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_1_tag;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_size 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_size;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_hit 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_hit;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_mmio 
            = ((3U == (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
                       >> 0x1cU)) | (1U == (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
                                            >> 0x1eU)));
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
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_isForwardData 
            = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardDataReg) 
               | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardData));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_forwardData_data_data 
            = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardData)
                ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___dataWriteArb_io_out_bits_data_data
                : vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardDataReg_data_data);
        if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__REG) {
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_datas_0_data 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_0_data;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_datas_1_data 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_1_data;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_datas_2_data 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_2_data;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_datas_3_data 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_3_data;
        } else {
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_datas_0_data 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_0_data;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_datas_1_data 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_1_data;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_datas_2_data 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_2_data;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_datas_3_data 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_3_data;
        }
    }
    if (vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_valid) {
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_commits_0 
            = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___alu_io_out_bits;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_commits_1 
            = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___lsu_io_out_bits;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_commits_3 
            = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___csr_io_out_bits;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_redirect_valid 
            = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___csr_io_redirect_valid)
                ? (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___csr_io_redirect_valid)
                : (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___alu_io_redirect_valid));
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_rfWen 
            = ((~ (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___csr_io_wenFix) 
                    & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___fuValids_3_T_3)) 
                   | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___fuValids_1_T_3) 
                      & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT___T_28)))) 
               & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_rfWen));
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_commits_2 
            = ((8U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                ? (((QData)((IData)((- (IData)((1U 
                                                & (IData)(
                                                          (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT__res 
                                                           >> 0x1fU))))))) 
                    << 0x20U) | (QData)((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT__res)))
                : vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT__res);
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_fuType 
            = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuType;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_pc 
            = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc;
    }
    if (vlSelf->reset) {
        vlSelf->SimTop__DOT__MMIO__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__MMIO__DOT__c_1 = 0ULL;
        vlSelf->SimTop__DOT__MMIO__DOT__c_2 = 0ULL;
        vlSelf->SimTop__DOT__MMIO__DOT__c_3 = 0ULL;
        vlSelf->SimTop__DOT__TP_SRAM__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__TP_SRAM__DOT__c_1 = 0ULL;
        vlSelf->SimTop__DOT__TP_SRAM__DOT__c_2 = 0ULL;
        vlSelf->SimTop__DOT__TP_SRAM__DOT__c_3 = 0ULL;
        vlSelf->SimTop__DOT__arbiter__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__arbiter__DOT__c_2 = 0ULL;
        vlSelf->SimTop__DOT__arbiter__DOT__c_1 = 0ULL;
        vlSelf->SimTop__DOT__arbiter__DOT__c_3 = 0ULL;
        vlSelf->SimTop__DOT__arbiter__DOT__c_4 = 0ULL;
        vlSelf->SimTop__DOT__arbiter__DOT__c_5 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_10 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_9 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_8 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_7 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_5 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_3 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_6 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_11 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_1 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_12 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_2 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_13 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_14 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_4 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_15 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_16 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_5 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_1 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_2 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_3 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_4 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_6 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s1__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_5 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_3 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_1 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_2 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_4 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_10 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_9 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_7 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_5 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_4 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_3 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_6 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_1 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_11 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_12 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_2 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_13 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_14 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_15 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_16 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_8 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_5 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_1 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_2 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_3 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_4 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_6 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s1__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_5 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_3 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_1 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_2 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_4 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__c_3 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__c_2 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__c_1 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__c_1 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__c_1 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__c_2 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__c_1 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__c_3 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__c_2 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__c_1 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__c = 0ULL;
        __Vdly__SimTop__DOT__dcacheMissCnt = 0ULL;
        __Vdly__SimTop__DOT__dcacheHitCnt = 0ULL;
        __Vdly__SimTop__DOT__icacheMissCnt = 0ULL;
        __Vdly__SimTop__DOT__icacheHitCnt = 0ULL;
        __Vdly__SimTop__DOT__MMIO__DOT__readBeatCnt_value = 0U;
        __Vdly__SimTop__DOT__MMIO__DOT__state_load = 0U;
        __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T = 1U;
        __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet = 0U;
        __Vdly__SimTop__DOT__MMIO__DOT__writeBeatCnt_value = 0U;
        __Vdly__SimTop__DOT__MMIO__DOT__state_store = 0U;
        __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T = 1U;
        __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet = 0U;
        __Vdly__SimTop__DOT__core__DOT__mmioXbar__DOT__state = 0U;
        __Vdly__SimTop__DOT__TP_SRAM__DOT__writeBeatCnt_value = 0U;
        __Vdly__SimTop__DOT__TP_SRAM__DOT__state_store = 0U;
        __Vdly__SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus = 0xa00001800ULL;
        __Vdly__SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode = 3U;
        __Vdly__SimTop__DOT__TP_SRAM__DOT__readBeatCnt_value = 0U;
        __Vdly__SimTop__DOT__TP_SRAM__DOT__state_load = 0U;
        __Vdly__SimTop__DOT__arbiter__DOT__state = 0U;
        __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeL2BeatCnt_value = 0U;
        __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state = 0U;
        __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value = 0U;
        __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value = 0U;
        __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__afterFirstRead = 0U;
        __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__alreadyOutFire = 0U;
        __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__releaseLast_c_value = 0U;
        __Vdly__SimTop__DOT__core__DOT__dataBuffer_0_ctrl_fuCtrl = 0U;
        __Vdly__SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcB = 0U;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__busy = 0U;
    } else {
        vlSelf->SimTop__DOT__MMIO__DOT__c = (1ULL + vlSelf->SimTop__DOT__MMIO__DOT__c);
        vlSelf->SimTop__DOT__MMIO__DOT__c_1 = (1ULL 
                                               + vlSelf->SimTop__DOT__MMIO__DOT__c_1);
        vlSelf->SimTop__DOT__MMIO__DOT__c_2 = (1ULL 
                                               + vlSelf->SimTop__DOT__MMIO__DOT__c_2);
        vlSelf->SimTop__DOT__MMIO__DOT__c_3 = (1ULL 
                                               + vlSelf->SimTop__DOT__MMIO__DOT__c_3);
        vlSelf->SimTop__DOT__TP_SRAM__DOT__c = (1ULL 
                                                + vlSelf->SimTop__DOT__TP_SRAM__DOT__c);
        vlSelf->SimTop__DOT__TP_SRAM__DOT__c_1 = (1ULL 
                                                  + vlSelf->SimTop__DOT__TP_SRAM__DOT__c_1);
        vlSelf->SimTop__DOT__TP_SRAM__DOT__c_2 = (1ULL 
                                                  + vlSelf->SimTop__DOT__TP_SRAM__DOT__c_2);
        vlSelf->SimTop__DOT__TP_SRAM__DOT__c_3 = (1ULL 
                                                  + vlSelf->SimTop__DOT__TP_SRAM__DOT__c_3);
        vlSelf->SimTop__DOT__arbiter__DOT__c = (1ULL 
                                                + vlSelf->SimTop__DOT__arbiter__DOT__c);
        vlSelf->SimTop__DOT__arbiter__DOT__c_2 = (1ULL 
                                                  + vlSelf->SimTop__DOT__arbiter__DOT__c_2);
        vlSelf->SimTop__DOT__arbiter__DOT__c_1 = (1ULL 
                                                  + vlSelf->SimTop__DOT__arbiter__DOT__c_1);
        vlSelf->SimTop__DOT__arbiter__DOT__c_3 = (1ULL 
                                                  + vlSelf->SimTop__DOT__arbiter__DOT__c_3);
        vlSelf->SimTop__DOT__arbiter__DOT__c_4 = (1ULL 
                                                  + vlSelf->SimTop__DOT__arbiter__DOT__c_4);
        vlSelf->SimTop__DOT__arbiter__DOT__c_5 = (1ULL 
                                                  + vlSelf->SimTop__DOT__arbiter__DOT__c_5);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__c 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__c);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_10 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_10);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_9 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_9);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_8 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_8);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_7 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_7);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_5 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_5);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_3 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_3);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_6 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_6);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_11 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_11);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_1 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_1);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_12 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_12);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_2 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_2);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_13 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_13);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_14 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_14);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_4 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_4);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_15 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_15);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_16 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__c_16);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_5 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_5);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_1 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_1);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_2 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_2);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_3 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_3);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_4 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_4);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_6 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_6);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s1__DOT__c 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s1__DOT__c);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_5 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_5);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_3 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_3);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_1 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_1);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_2 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_2);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_4 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_4);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__c 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__c);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_10 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_10);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_9 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_9);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_7 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_7);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_5 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_5);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_4 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_4);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_3 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_3);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_6 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_6);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_1 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_1);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_11 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_11);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_12 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_12);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_2 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_2);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_13 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_13);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_14 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_14);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_15 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_15);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_16 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_16);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_8 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__c_8);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_5 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_5);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_1 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_1);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_2 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_2);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_3 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_3);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_4 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_4);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_6 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_6);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s1__DOT__c 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s1__DOT__c);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_5 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_5);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_3 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_3);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_1 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_1);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_2 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_2);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_4 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_4);
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu__DOT__c 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu__DOT__c);
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__c_3 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__c_3);
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__c_2 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__c_2);
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__c_1 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__c_1);
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__c 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__c);
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__c 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__c);
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__c_1 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__c_1);
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__c 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__c);
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__c_1 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__backend__DOT__c_1);
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__c 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__backend__DOT__c);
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
        if ((8U & (IData)(vlSelf->SimTop__DOT___core_io_statistic_hm2))) {
            __Vdly__SimTop__DOT__dcacheMissCnt = (1ULL 
                                                  + vlSelf->SimTop__DOT__dcacheMissCnt);
        }
        if ((4U & (IData)(vlSelf->SimTop__DOT___core_io_statistic_hm2))) {
            __Vdly__SimTop__DOT__dcacheHitCnt = (1ULL 
                                                 + vlSelf->SimTop__DOT__dcacheHitCnt);
        }
        if ((2U & (IData)(vlSelf->SimTop__DOT___core_io_statistic_hm2))) {
            __Vdly__SimTop__DOT__icacheMissCnt = (1ULL 
                                                  + vlSelf->SimTop__DOT__icacheMissCnt);
        }
        if ((1U & (IData)(vlSelf->SimTop__DOT___core_io_statistic_hm2))) {
            __Vdly__SimTop__DOT__icacheHitCnt = (1ULL 
                                                 + vlSelf->SimTop__DOT__icacheHitCnt);
        }
        if (vlSelf->SimTop__DOT__MMIO__DOT__state_load) {
            __Vdly__SimTop__DOT__MMIO__DOT__readBeatCnt_value 
                = (7U & ((IData)(1U) + (IData)(vlSelf->SimTop__DOT__MMIO__DOT__readBeatCnt_value)));
            __Vdly__SimTop__DOT__MMIO__DOT__state_load 
                = (((~ (IData)(vlSelf->SimTop__DOT__MMIO__DOT__state_load)) 
                    | (~ ((IData)(vlSelf->SimTop__DOT__MMIO__DOT__state_load) 
                          & ((IData)(vlSelf->SimTop__DOT__MMIO__DOT___GEN) 
                             == (0xffU & ((IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_bits_len) 
                                          - (IData)(1U))))))) 
                   & (IData)(vlSelf->SimTop__DOT__MMIO__DOT__state_load));
        } else {
            __Vdly__SimTop__DOT__MMIO__DOT__state_load 
                = ((IData)(vlSelf->SimTop__DOT___bridge_2_io_out_ar_valid) 
                   | (IData)(vlSelf->SimTop__DOT__MMIO__DOT__state_load));
            __Vdly__SimTop__DOT__MMIO__DOT__readBeatCnt_value = 0U;
        }
        if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T) {
            __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T 
                = (1U & (~ ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T) 
                            & (7U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet)))));
            __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet 
                = (7U & ((IData)(1U) + (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet)));
        } else {
            __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T = 0U;
        }
        if (vlSelf->SimTop__DOT__MMIO__DOT__state_store) {
            __Vdly__SimTop__DOT__MMIO__DOT__writeBeatCnt_value 
                = (7U & ((IData)(1U) + (IData)(vlSelf->SimTop__DOT__MMIO__DOT__writeBeatCnt_value)));
            __Vdly__SimTop__DOT__MMIO__DOT__state_store 
                = (((~ (IData)(vlSelf->SimTop__DOT__MMIO__DOT__state_store)) 
                    | (~ ((IData)(vlSelf->SimTop__DOT__MMIO__DOT__state_store) 
                          & ((IData)(vlSelf->SimTop__DOT__MMIO__DOT__writeBeatCnt_value) 
                             == (0xffU & ((IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_bits_len) 
                                          - (IData)(1U))))))) 
                   & (IData)(vlSelf->SimTop__DOT__MMIO__DOT__state_store));
        } else {
            __Vdly__SimTop__DOT__MMIO__DOT__state_store 
                = ((((~ (IData)(vlSelf->SimTop__DOT__MMIO__DOT__state_store)) 
                     & (IData)(vlSelf->SimTop__DOT___bridge_2_io_out_aw_valid)) 
                    & (IData)(vlSelf->SimTop__DOT___bridge_2_io_out_w_valid)) 
                   | (IData)(vlSelf->SimTop__DOT__MMIO__DOT__state_store));
            __Vdly__SimTop__DOT__MMIO__DOT__writeBeatCnt_value = 0U;
        }
        if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T) {
            __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T 
                = (1U & (~ ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T) 
                            & (7U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet)))));
            __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet 
                = (7U & ((IData)(1U) + (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet)));
        } else {
            __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T = 0U;
        }
        if (vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___T) {
            if (vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___T_1) {
                if (vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_bits_write) {
                    if ((((IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_bits_last) 
                          & (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_bits_write)) 
                         | ((IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_bits_write) 
                            & (1U == (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_bits_len))))) {
                        __Vdly__SimTop__DOT__core__DOT__mmioXbar__DOT__state = 2U;
                    }
                } else {
                    __Vdly__SimTop__DOT__core__DOT__mmioXbar__DOT__state = 1U;
                }
            }
        } else if ((1U == (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__state))) {
            if ((((IData)(vlSelf->SimTop__DOT___bridge_2_io_in_resp_valid) 
                  & ((IData)(vlSelf->SimTop__DOT__MMIO__DOT__readBeatCnt_value) 
                     == (0xffU & ((IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_bits_len) 
                                  - (IData)(1U))))) 
                 & (~ (IData)(vlSelf->SimTop__DOT__bridge_2__DOT__wen)))) {
                __Vdly__SimTop__DOT__core__DOT__mmioXbar__DOT__state = 0U;
            }
        } else if (((2U == (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__state)) 
                    & (IData)(vlSelf->SimTop__DOT___bridge_2_io_in_resp_valid))) {
            __Vdly__SimTop__DOT__core__DOT__mmioXbar__DOT__state = 0U;
        }
        if (vlSelf->SimTop__DOT__TP_SRAM__DOT__state_store) {
            __Vdly__SimTop__DOT__TP_SRAM__DOT__writeBeatCnt_value 
                = (7U & ((IData)(1U) + (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__writeBeatCnt_value)));
            __Vdly__SimTop__DOT__TP_SRAM__DOT__state_store 
                = (((~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_store)) 
                    | (~ ((IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_store) 
                          & (3U == (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__writeBeatCnt_value))))) 
                   & (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_store));
        } else {
            __Vdly__SimTop__DOT__TP_SRAM__DOT__state_store 
                = ((((~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_store)) 
                     & (IData)(vlSelf->SimTop__DOT___bridge_1_io_out_aw_valid)) 
                    & (IData)(vlSelf->SimTop__DOT___bridge_1_io_out_w_valid)) 
                   | (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_store));
            __Vdly__SimTop__DOT__TP_SRAM__DOT__writeBeatCnt_value = 0U;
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
        if (vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load) {
            __Vdly__SimTop__DOT__TP_SRAM__DOT__readBeatCnt_value 
                = (7U & ((IData)(1U) + (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__readBeatCnt_value)));
            __Vdly__SimTop__DOT__TP_SRAM__DOT__state_load 
                = (((~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load)) 
                    | (~ ((IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load) 
                          & (3U == (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__readBeatCnt_value))))) 
                   & (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load));
        } else {
            __Vdly__SimTop__DOT__TP_SRAM__DOT__state_load 
                = ((IData)(vlSelf->SimTop__DOT___arbiter_Arbiter_ar_valid) 
                   | (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load));
            __Vdly__SimTop__DOT__TP_SRAM__DOT__readBeatCnt_value = 0U;
        }
        if ((0U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))) {
            if (vlSelf->SimTop__DOT__arbiter__DOT___T_26) {
                if (((IData)(vlSelf->SimTop__DOT___arbiter_InstFetch_r_valid) 
                     & (3U == (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__readBeatCnt_value)))) {
                    __Vdly__SimTop__DOT__arbiter__DOT__state = 0U;
                }
            } else if ((((IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_34) 
                         & (IData)(vlSelf->SimTop__DOT___arbiter_LoadStore_r_valid)) 
                        & (3U == (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__readBeatCnt_value)))) {
                __Vdly__SimTop__DOT__arbiter__DOT__state = 0U;
            }
        } else if (vlSelf->SimTop__DOT__arbiter__DOT___T_1) {
            __Vdly__SimTop__DOT__arbiter__DOT__state = 2U;
        } else if (vlSelf->SimTop__DOT__arbiter__DOT___T_8) {
            __Vdly__SimTop__DOT__arbiter__DOT__state = 1U;
        } else if (vlSelf->SimTop__DOT__arbiter__DOT___T_15) {
            __Vdly__SimTop__DOT__arbiter__DOT__state = 2U;
        }
        if ((1U & ((((((~ (IData)((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)))) 
                       | (IData)(vlSelf->SimTop__DOT__core__DOT___io_dmem_cache_io_mmio_req_valid)) 
                      | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_45)) 
                     | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___io_dataReadRespToL1_T_2)) 
                    | (IData)(vlSelf->SimTop__DOT___core_io_dmem_req_valid)) 
                   | (~ ((((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_174) 
                           & (IData)(vlSelf->SimTop__DOT___bridge_1_io_in_resp_valid)) 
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
        if ((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))) {
            if ((1U & (~ (((IData)(vlSelf->SimTop__DOT__core__DOT___io_dmem_cache_io_mmio_req_valid) 
                           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_45)) 
                          | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___io_dataReadRespToL1_T_2))))) {
                if (vlSelf->SimTop__DOT___core_io_dmem_req_valid) {
                    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_61) {
                        __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value 
                            = (3U & (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                                     >> 3U));
                    }
                } else if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_174) 
                            & (IData)(vlSelf->SimTop__DOT___bridge_1_io_in_resp_valid))) {
                    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value 
                        = (3U & ((IData)(1U) + (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value)));
                }
            }
            if (vlSelf->SimTop__DOT__core__DOT___io_dmem_cache_io_mmio_req_valid) {
                if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_39) {
                    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state = 6U;
                } else if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_22) {
                    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state = 1U;
                }
            } else if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_45) {
                if (vlSelf->SimTop__DOT__core__DOT___mmioXbar_io_in_1_resp_valid) {
                    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state = 7U;
                } else if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_22) {
                    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state = 1U;
                }
            } else if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___io_dataReadRespToL1_T_2) {
                if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___io_dataReadRespToL1_T_2) 
                     & (3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__releaseLast_c_value)))) {
                    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state = 0U;
                } else if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_22) {
                    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state = 1U;
                }
            } else if (vlSelf->SimTop__DOT___core_io_dmem_req_valid) {
                if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_61) {
                    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state = 2U;
                } else if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_22) {
                    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state = 1U;
                }
            } else if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_174) {
                if (((IData)(vlSelf->SimTop__DOT___bridge_1_io_in_resp_valid) 
                     & (3U == (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__readBeatCnt_value)))) {
                    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state = 7U;
                } else if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_22) {
                    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state = 1U;
                }
            } else if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_150) {
                if (((3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value)) 
                     & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_61))) {
                    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state = 4U;
                } else if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_22) {
                    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state = 1U;
                }
            } else if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_85) {
                if (((IData)(vlSelf->SimTop__DOT___bridge_1_io_in_resp_valid) 
                     | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_22))) {
                    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state = 1U;
                }
            } else if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_92) 
                        & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_out_valid) 
                           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__alreadyOutFire)))) {
                __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state = 0U;
            } else if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_22) {
                __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state = 1U;
            }
        } else if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hitReadBurst) {
            __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state = 8U;
            __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value 
                = ((3U == (3U & (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                                 >> 3U))) ? 0U : (3U 
                                                  & ((IData)(1U) 
                                                     + 
                                                     (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                                                      >> 3U))));
        } else if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__miss) 
                    | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___WIRE))) {
            __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state 
                = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___WIRE)
                    ? 5U : (1U | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___meta_T_17) 
                                  << 1U)));
        } else if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_22) {
            __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state = 1U;
        }
        if ((1U & (~ (((((((~ (IData)((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)))) 
                           | (IData)(vlSelf->SimTop__DOT__core__DOT___io_dmem_cache_io_mmio_req_valid)) 
                          | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_45)) 
                         | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___io_dataReadRespToL1_T_2)) 
                        | (IData)(vlSelf->SimTop__DOT___core_io_dmem_req_valid)) 
                       | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_174)) 
                      | (~ ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_150) 
                            & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_61))))))) {
            __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value 
                = (3U & ((IData)(1U) + (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value)));
        }
        __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__afterFirstRead 
            = ((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
               & (((((((~ (IData)(vlSelf->SimTop__DOT__core__DOT___io_dmem_cache_io_mmio_req_valid)) 
                       & (~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_45))) 
                      & (~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___io_dataReadRespToL1_T_2))) 
                     & (~ (IData)(vlSelf->SimTop__DOT___core_io_dmem_req_valid))) 
                    & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_174)) 
                   & (IData)(vlSelf->SimTop__DOT___bridge_1_io_in_resp_valid)) 
                  | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__afterFirstRead)));
        __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__alreadyOutFire 
            = ((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
               & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_out_valid) 
                  | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__alreadyOutFire)));
        if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___io_dataReadRespToL1_T_2) {
            __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__releaseLast_c_value 
                = (3U & ((IData)(1U) + (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__releaseLast_c_value)));
        }
        if (vlSelf->SimTop__DOT__core__DOT__wen) {
            if ((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid))) {
                __Vdly__SimTop__DOT__core__DOT__dataBuffer_0_ctrl_fuCtrl = 0U;
                __Vdly__SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcB = 0U;
            } else if (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid) {
                if (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid) {
                    __Vdly__SimTop__DOT__core__DOT__dataBuffer_0_ctrl_fuCtrl 
                        = ((0U == (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_1))
                            ? ((0x58U == (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_2))
                                ? ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hb4464a68__0)
                                    ? 0x5cU : (((1U 
                                                 == 
                                                 (0x1fU 
                                                  & (IData)(
                                                            (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                             >> 0xfU)))) 
                                                | (5U 
                                                   == 
                                                   (0x1fU 
                                                    & (IData)(
                                                              (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                               >> 0xfU)))))
                                                ? 0x5eU
                                                : (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_4)))
                                : (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_4))
                            : (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_2));
                    __Vdly__SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcB 
                        = ((IData)(vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_srcBType)
                            ? 0U : (0x1fU & (IData)(
                                                    (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                     >> 0x14U))));
                } else {
                    __Vdly__SimTop__DOT__core__DOT__dataBuffer_0_ctrl_fuCtrl = 0U;
                    __Vdly__SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcB = 0U;
                }
            }
        }
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__busy 
            = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush)
                ? 0U : (0xfffffffeU & ((0xfffffffeU 
                                        & (vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__busy 
                                           & ((~ (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT___wbu_io_wb_rfWen) 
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
                                       | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT___io_in_0_ready_T_1)
                                            ? (IData)(
                                                      (0x3fffffffffffffffULL 
                                                       & ((1ULL 
                                                           << (IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfDest)) 
                                                          >> 1U)))
                                            : 0U) << 1U))));
    }
    if (vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_valid) {
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_rfDest 
            = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_rfDest;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_pnpc 
            = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pnpc;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_instr 
            = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_instr;
    }
    if (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___T_7) {
        __Vdly__SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_pc 
            = (((QData)((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[3U])) 
                << 0x20U) | (QData)((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[2U])));
    }
    if (vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT___io_in_0_ready_T_1) {
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_exceptionVec_2 
            = vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_exceptionVec_2;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
            = (((IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_srcAType)
                 ? vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_pc
                 : 0ULL) | (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcAForwardNextCycle)
                              ? vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_forward_wb_rfData
                              : 0ULL) | ((((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcAForwardNextCycle)) 
                                           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcAForward))
                                           ? vlSelf->SimTop__DOT__core__DOT__backend__DOT___wbu_io_wb_rfData
                                           : 0ULL) 
                                         | (((IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_srcAType) 
                                             | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcAForwardNextCycle) 
                                                | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcAForward) 
                                                   | (0U 
                                                      == (IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcA)))))
                                             ? 0ULL
                                             : vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory
                                            [vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcA]))));
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_rfWen 
            = vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfWen;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuType 
            = vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_fuType;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_rfDest 
            = vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfDest;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pnpc 
            = vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_pnpc;
    }
    if (vlSelf->reset) {
        vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inflightSrc = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardRRPVBiosReg = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardRRPVBiosReg = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_0_tag = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_0_valid = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_0_rrpv = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_1_tag = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_1_valid = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_1_rrpv = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_2_tag = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_2_valid = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_2_rrpv = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_3_tag = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_3_valid = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_3_rrpv = 0U;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__satp = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mcause = 0ULL;
        __Vdly__SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value = 0U;
        vlSelf->SimTop__DOT__TP_SRAM__DOT__rBeatSize = 0U;
        vlSelf->SimTop__DOT__MMIO__DOT__iReadAddr = 0U;
        vlSelf->SimTop__DOT__MMIO__DOT__rBeatSize = 0U;
        vlSelf->SimTop__DOT__TP_SRAM__DOT__iByteMask = 0U;
        vlSelf->SimTop__DOT__TP_SRAM__DOT__wBeatSize = 0U;
        vlSelf->SimTop__DOT__MMIO__DOT__wBeatSize = 0U;
        vlSelf->SimTop__DOT__MMIO__DOT__iWriteAddr = 0U;
        vlSelf->SimTop__DOT__TP_SRAM__DOT__iWriteAddr = 0U;
        vlSelf->SimTop__DOT__TP_SRAM__DOT__iReadAddr = 0U;
        vlSelf->SimTop__DOT__MMIO__DOT__iByteMask = 0U;
        vlSelf->SimTop__DOT__MMIO__DOT__iWriteData = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__state = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_exceptionVec_2 = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_tag = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_valid = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_dirty = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_rrpv = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_tag = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_valid = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_dirty = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_rrpv = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_tag = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_valid = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_dirty = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_rrpv = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_tag = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_valid = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_dirty = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_rrpv = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_srcAType = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcA = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_0_data = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_1_data = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_2_data = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__r_3_data = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfWen = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_fuType = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfDest = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_pnpc = 0ULL;
    } else {
        if (((0U == (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__state)) 
             & (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___T_1))) {
            vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inflightSrc 
                = vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_chosen;
        }
        if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___T_2) {
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardRRPVBiosReg = 0U;
        } else if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMeta) {
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardRRPVBiosReg 
                = (3U & ((IData)(3U) - (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_crtMaxRRPV)));
        }
        if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___T_2) {
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardRRPVBiosReg = 0U;
        } else if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMeta) {
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardRRPVBiosReg 
                = (3U & ((IData)(3U) - (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_crtMaxRRPV)));
        }
        if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__REG) {
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_0_tag 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_tag;
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_0_valid 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_valid;
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_0_rrpv 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_rrpv;
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_1_tag 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_tag;
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_1_valid 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_valid;
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_1_rrpv 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_rrpv;
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_2_tag 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_tag;
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_2_valid 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_valid;
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_2_rrpv 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_rrpv;
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_3_tag 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_tag;
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_3_valid 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_valid;
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__r_3_rrpv 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_rrpv;
        }
        if (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___T_10) 
             & (0x180U == (0xfffU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB))))) {
            vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__satp 
                = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___wdata_T_22;
        }
        if (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__raiseExceptionIntr) {
            vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mcause 
                = (QData)((IData)(((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___csrExpectionVec_3_T)
                                    ? 3U : ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___exceptionNO_T_20)
                                             ? 2U : 
                                            ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___csrExpectionVec_8_T_2)
                                              ? 8U : 
                                             ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___csrExpectionVec_9_T_2)
                                               ? 9U
                                               : ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___csrExpectionVec_11_T_2)
                                                   ? 0xbU
                                                   : 
                                                  ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___lsu_io_ioStoreAddrMisaligned)
                                                    ? 6U
                                                    : 
                                                   ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___lsu_io_ioLoadAddrMisaligned) 
                                                    << 2U)))))))));
        } else if (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___T_10) 
                    & (0x342U == (0xfffU & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcB))))) {
            vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mcause 
                = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT___wdata_T_22;
        }
        if (vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT___T_1) {
            __Vdly__SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value 
                = (7U & ((IData)(1U) + (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value)));
        }
        if (vlSelf->SimTop__DOT___arbiter_Arbiter_ar_valid) {
            vlSelf->SimTop__DOT__TP_SRAM__DOT__rBeatSize = 3U;
            vlSelf->SimTop__DOT__TP_SRAM__DOT__iReadAddr 
                = ((0U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))
                    ? ((1U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))
                        ? vlSelf->SimTop__DOT___bridge_io_out_aw_bits_addr
                        : vlSelf->SimTop__DOT___bridge_1_io_out_aw_bits_addr)
                    : ((IData)(vlSelf->SimTop__DOT__arbiter__DOT___GEN)
                        ? vlSelf->SimTop__DOT___bridge_1_io_out_aw_bits_addr
                        : vlSelf->SimTop__DOT___bridge_io_out_aw_bits_addr));
        }
        if (vlSelf->SimTop__DOT___bridge_2_io_out_ar_valid) {
            vlSelf->SimTop__DOT__MMIO__DOT__iReadAddr 
                = vlSelf->SimTop__DOT___bridge_2_io_out_aw_bits_addr;
            vlSelf->SimTop__DOT__MMIO__DOT__rBeatSize 
                = vlSelf->SimTop__DOT___bridge_2_io_out_aw_bits_size;
        }
        if (vlSelf->SimTop__DOT___bridge_1_io_out_w_valid) {
            vlSelf->SimTop__DOT__TP_SRAM__DOT__iByteMask = 0xffU;
        }
        if (vlSelf->SimTop__DOT___bridge_1_io_out_aw_valid) {
            vlSelf->SimTop__DOT__TP_SRAM__DOT__wBeatSize = 3U;
            vlSelf->SimTop__DOT__TP_SRAM__DOT__iWriteAddr 
                = vlSelf->SimTop__DOT___bridge_1_io_out_aw_bits_addr;
        }
        if (vlSelf->SimTop__DOT___bridge_2_io_out_aw_valid) {
            vlSelf->SimTop__DOT__MMIO__DOT__wBeatSize 
                = vlSelf->SimTop__DOT___bridge_2_io_out_aw_bits_size;
            vlSelf->SimTop__DOT__MMIO__DOT__iWriteAddr 
                = vlSelf->SimTop__DOT___bridge_2_io_out_aw_bits_addr;
        }
        if (vlSelf->SimTop__DOT___bridge_2_io_out_w_valid) {
            if (vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_chosen) {
                vlSelf->SimTop__DOT__MMIO__DOT__iByteMask 
                    = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_strb;
                vlSelf->SimTop__DOT__MMIO__DOT__iWriteData 
                    = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_data;
            } else {
                vlSelf->SimTop__DOT__MMIO__DOT__iByteMask = 0U;
                vlSelf->SimTop__DOT__MMIO__DOT__iWriteData = 0ULL;
            }
        }
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__state 
            = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__casez_tmp;
        if (vlSelf->SimTop__DOT__core__DOT__wen) {
            if ((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid))) {
                vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_exceptionVec_2 = 0U;
                vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_srcAType = 0U;
                vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcA = 0U;
                vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfWen = 0U;
                vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_fuType = 3U;
                vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfDest = 0U;
                vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_pnpc = 0ULL;
            } else if (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid) {
                if (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid) {
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_exceptionVec_2 
                        = (0U == (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_0));
                    if (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___srcAType_T_19) {
                        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_srcAType 
                            = (0x37U != (0x7fU & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr)));
                        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcA = 0U;
                    } else {
                        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_srcAType = 0U;
                        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcA 
                            = (0x1fU & (IData)((vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                >> 0xfU)));
                    }
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_fuType 
                        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_1;
                    if (vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_bits_ctrl_rfWen) {
                        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfDest 
                            = (0x1fU & (IData)((vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
                                                >> 7U)));
                        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_pnpc 
                            = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_pnpc;
                        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfWen = 1U;
                    } else {
                        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfDest = 0U;
                        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_pnpc 
                            = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_pnpc;
                        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfWen = 0U;
                    }
                } else {
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_exceptionVec_2 = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_srcAType = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcA = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_fuType = 3U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfDest = 0U;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_pnpc = 0ULL;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfWen = 0U;
                }
            }
        }
        if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG) {
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_tag 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_tag;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_valid 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_valid;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_dirty 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_dirty;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_rrpv 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_rrpv;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_tag 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_tag;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_valid 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_valid;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_dirty 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_dirty;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_rrpv 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_rrpv;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_tag 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_tag;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_valid 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_valid;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_dirty 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_dirty;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_rrpv 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_rrpv;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_tag 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_tag;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_valid 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_valid;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_dirty 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_dirty;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_rrpv 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_rrpv;
        }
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
    }
    if (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___T_7) {
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_pnpc 
            = (((QData)((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[1U])) 
                << 0x20U) | (QData)((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[0U])));
    }
    if (vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT___io_in_0_ready_T_1) {
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_instr 
            = vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_instr;
    }
    if (vlSelf->reset) {
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_instr = 0ULL;
    } else if (vlSelf->SimTop__DOT__core__DOT__wen) {
        if ((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid))) {
            vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_instr = 0ULL;
        } else if (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid) {
            vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_instr 
                = ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid)
                    ? vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr
                    : 0ULL);
        }
    }
    if (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___T_7) {
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr 
            = ((((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__dataWriteArb__io_in_1_valid) 
                 & (1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_len)))
                 ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___dataWriteArb_io_out_bits_data_data
                 : (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hitReadBurst) 
                     & (8U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)))
                     ? 0ULL : ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hit)
                                ? (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_isForwardData) 
                                    & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_forwardData_waymask) 
                                       == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask)))
                                    ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_forwardData_data_data
                                    : (((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                         ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_0_data
                                         : 0ULL) | 
                                       (((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                          ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_1_data
                                          : 0ULL) | 
                                        (((4U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                           ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_2_data
                                           : 0ULL) 
                                         | ((8U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask))
                                             ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_datas_3_data
                                             : 0ULL)))))
                                : vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__inRdataRegDemand))) 
               >> (0x38U & (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_user[2U] 
                            << 3U)));
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_last 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_last;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_size 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_size;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_3_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_3_tag;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_2_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_2_tag;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_1_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_1_tag;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_metas_0_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_metas_0_tag;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_hit 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_hit;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_mmio 
            = ((3U == (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr 
                       >> 0x1cU)) | (1U == (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr 
                                            >> 0x1eU)));
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_flushWaymask 
            = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask)) 
               & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_valid) 
                   << 3U) | (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_valid) 
                              << 2U) | (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T_1_valid) 
                                         << 1U) | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T_1_valid)))));
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_crtMaxRRPV 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_crtMaxRRPV;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_isForwardData 
            = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardDataReg) 
               | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardData));
        if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardData) {
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_forwardData_data_data 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___dataWriteArb_io_out_bits_data_data;
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_forwardData_waymask 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask;
        } else {
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_forwardData_data_data 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardDataReg_data_data;
            vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_forwardData_waymask 
                = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardDataReg_waymask;
        }
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_len 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_len;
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
    }
    vlSelf->SimTop__DOT__dcacheMissCnt = __Vdly__SimTop__DOT__dcacheMissCnt;
    vlSelf->SimTop__DOT__dcacheHitCnt = __Vdly__SimTop__DOT__dcacheHitCnt;
    vlSelf->SimTop__DOT__icacheMissCnt = __Vdly__SimTop__DOT__icacheMissCnt;
    vlSelf->SimTop__DOT__icacheHitCnt = __Vdly__SimTop__DOT__icacheHitCnt;
    vlSelf->SimTop__DOT__MMIO__DOT__state_load = __Vdly__SimTop__DOT__MMIO__DOT__state_load;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet 
        = __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet;
    vlSelf->SimTop__DOT__MMIO__DOT__writeBeatCnt_value 
        = __Vdly__SimTop__DOT__MMIO__DOT__writeBeatCnt_value;
    vlSelf->SimTop__DOT__MMIO__DOT__state_store = __Vdly__SimTop__DOT__MMIO__DOT__state_store;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet 
        = __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet;
    vlSelf->SimTop__DOT__MMIO__DOT__readBeatCnt_value 
        = __Vdly__SimTop__DOT__MMIO__DOT__readBeatCnt_value;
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
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T 
        = __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T;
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
    vlSelf->SimTop__DOT__TP_SRAM__DOT__writeBeatCnt_value 
        = __Vdly__SimTop__DOT__TP_SRAM__DOT__writeBeatCnt_value;
    vlSelf->SimTop__DOT__TP_SRAM__DOT__state_store 
        = __Vdly__SimTop__DOT__TP_SRAM__DOT__state_store;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus 
        = __Vdly__SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode 
        = __Vdly__SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__rdataLatch 
        = vlSelf->SimTop__DOT__core__DOT___io_dmem_cache_io_in_resp_bits_data;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__addrLatch 
        = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA;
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
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T 
        = __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T;
    if (__Vdlyvset__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory[__Vdlyvdim0__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0] 
            = __Vdlyvval__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory__v0;
    }
    vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load = __Vdly__SimTop__DOT__TP_SRAM__DOT__state_load;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__releaseLast_c_value 
        = __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__releaseLast_c_value;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeL2BeatCnt_value 
        = __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeL2BeatCnt_value;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value 
        = __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value 
        = __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__alreadyOutFire 
        = __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__alreadyOutFire;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__afterFirstRead 
        = __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__afterFirstRead;
    if (((IData)(vlSelf->SimTop__DOT___bridge_1_io_in_req_ready) 
         & (1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)))) {
        vlSelf->SimTop__DOT__bridge_1__DOT__wen = (1U 
                                                   != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state));
    }
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_last 
        = __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_last;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_last 
        = __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_last;
    vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__state 
        = __Vdly__SimTop__DOT__core__DOT__mmioXbar__DOT__state;
    vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value 
        = __Vdly__SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value;
    vlSelf->SimTop__DOT__arbiter__DOT__state = __Vdly__SimTop__DOT__arbiter__DOT__state;
    vlSelf->io_dcacheMissCnt = vlSelf->SimTop__DOT__dcacheMissCnt;
    vlSelf->io_dcacheHitCnt = vlSelf->SimTop__DOT__dcacheHitCnt;
    vlSelf->io_icacheMissCnt = vlSelf->SimTop__DOT__icacheMissCnt;
    vlSelf->io_icacheHitCnt = vlSelf->SimTop__DOT__icacheHitCnt;
    vlSelf->SimTop__DOT__MMIO__DOT___GEN = vlSelf->SimTop__DOT__MMIO__DOT__readBeatCnt_value;
    if (((IData)(vlSelf->SimTop__DOT___bridge_2_io_in_req_ready) 
         & (IData)(vlSelf->SimTop__DOT___core_io_mmio_req_valid))) {
        vlSelf->SimTop__DOT__bridge_2__DOT__wen = vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_bits_write;
    }
    vlSelf->SimTop__DOT__core__DOT___backend_io_in_0_valid_T 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferHead) 
           != (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_valid 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_valid 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid;
    vlSelf->io_csr_regs_0 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardDataReg 
        = __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardDataReg;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state 
        = __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state;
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
    __VdfgTmp_h2cf6ed01__0 = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory
        [vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT___GEN_0];
    __VdfgTmp_hfad9c603__0 = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory
        [vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT___GEN_0];
    __VdfgTmp_hfc9cc16a__0 = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory
        [vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT___GEN_0];
    __VdfgTmp_hbcf96670__0 = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory
        [vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT___GEN_0];
    vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___T 
        = (0U == (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__state));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__REG 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___readArb_io_in_0_ready) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___readArb_io_out_valid));
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_size 
            = (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl));
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_forwardData_waymask 
            = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardData)
                ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask)
                : (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardDataReg_waymask));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_flushWaymask 
            = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask)) 
               & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_valid) 
                   << 3U) | (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_valid) 
                              << 2U) | (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_valid) 
                                         << 1U) | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_valid)))));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_len 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_len;
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_len = 1U;
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_write;
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_write 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_out_bits_req_write;
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr;
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
            = (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA);
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_crtMaxRRPV 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_crtMaxRRPV;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_strb 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_strb;
    }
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
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_data 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_data;
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_in_bits_T) {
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
    vlSelf->io_commit = vlSelf->SimTop__DOT__io_commit_REG;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid_1 
        = ((~ (IData)(vlSelf->reset)) & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush)) 
                                         & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_valid)));
    vlSelf->io_csr_regs_3 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mcause;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__miss 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_hit)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid_1));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hit 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_hit) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid_1));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___WIRE 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_mmio) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid_1));
    __VdfgTmp_h311644d0__0 = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT__Memory
        [vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT___GEN_0];
    __VdfgTmp_h88d12256__0 = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT__Memory
        [vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT___GEN_0];
    __VdfgTmp_hfccd29dd__0 = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT__Memory
        [vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT___GEN_0];
    __VdfgTmp_hf56a6c12__0 = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT__Memory
        [vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT___GEN_0];
    vlSelf->io_pc = vlSelf->SimTop__DOT__io_pc_REG;
    vlSelf->io_instr = vlSelf->SimTop__DOT__io_instr_REG;
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____VdfgTmp_ha05fe7d2__0[0U] 
        = (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA);
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____VdfgTmp_ha05fe7d2__0[1U] 
        = (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                   >> 0x20U));
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____VdfgTmp_ha05fe7d2__0[2U] 
        = (1U & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                         >> 0x3fU)));
    vlSelf->SimTop__DOT__arbiter__DOT___T_26 = (1U 
                                                == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state));
    vlSelf->SimTop__DOT__arbiter__DOT___T_34 = (2U 
                                                == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state));
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardData) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardDataReg_data_data 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___dataWriteArb_io_out_bits_data_data;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardDataReg_waymask 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask;
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMeta) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_data_dirty 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_dirty;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_data_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_tag;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_data_rrpv 
            = (2U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__metaHitWriteBus_x5)) 
                     << 1U));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_waymask 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask;
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_waymask;
    }
    vlSelf->SimTop__DOT___core_io_dmem_req_valid = 
        (1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state));
    vlSelf->SimTop__DOT__core__DOT___io_dmem_cache_io_mmio_req_valid 
        = (5U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_45 
        = (6U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___io_dataReadRespToL1_T_2 
        = (8U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_174 
        = (2U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_150 
        = (3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_85 
        = (4U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_92 
        = (7U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state));
    vlSelf->SimTop__DOT__bridge_1__DOT___io_out_w_bits_last_T 
        = ((3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeBeatCnt_value)) 
           & (1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataReadBus_req_valid 
        = ((3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
           | (8U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)));
    vlSelf->SimTop__DOT___bridge_1_io_out_aw_valid 
        = ((1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
           & ((~ (IData)(vlSelf->SimTop__DOT__bridge_1__DOT__awAck)) 
              & (1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))));
    vlSelf->SimTop__DOT___bridge_1_io_out_w_valid = 
        ((1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
         & ((~ (IData)(vlSelf->SimTop__DOT__bridge_1__DOT__wAck)) 
            & (1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___GEN_1 
        = ((5U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
           & (0U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)));
    vlSelf->SimTop__DOT___bridge_1_io_out_ar_valid 
        = (IData)((1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_dirty 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT___GEN) 
           & (__VdfgTmp_hbcf96670__0 >> 2U));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_dirty 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT___GEN) 
           & (__VdfgTmp_hfc9cc16a__0 >> 2U));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_dirty 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT___GEN) 
           & (__VdfgTmp_hfad9c603__0 >> 2U));
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT___GEN) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_dirty 
            = (1U & (__VdfgTmp_h2cf6ed01__0 >> 2U));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_rrpv 
            = (3U & __VdfgTmp_h2cf6ed01__0);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_tag 
            = (0xffffffU & (__VdfgTmp_h2cf6ed01__0 
                            >> 4U));
    } else {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_dirty = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_rrpv = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_tag = 0U;
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT___GEN) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_rrpv 
            = (3U & __VdfgTmp_hfad9c603__0);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_tag 
            = (0xffffffU & (__VdfgTmp_hfad9c603__0 
                            >> 4U));
    } else {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_rrpv = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_tag = 0U;
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT___GEN) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_rrpv 
            = (3U & __VdfgTmp_hbcf96670__0);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_tag 
            = (0xffffffU & (__VdfgTmp_hbcf96670__0 
                            >> 4U));
    } else {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_rrpv = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_tag = 0U;
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT___GEN) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_rrpv 
            = (3U & __VdfgTmp_hfc9cc16a__0);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_tag 
            = (0xffffffU & (__VdfgTmp_hfc9cc16a__0 
                            >> 4U));
    } else {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_rrpv = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_tag = 0U;
    }
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT___GEN) 
           & (__VdfgTmp_hbcf96670__0 >> 3U));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_1_ext__DOT___GEN) 
           & (__VdfgTmp_hfc9cc16a__0 >> 3U));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT___GEN) 
           & (__VdfgTmp_hfad9c603__0 >> 3U));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT___GEN) 
           & (__VdfgTmp_h2cf6ed01__0 >> 3U));
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_3_ext__DOT___GEN) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_rrpv 
            = (3U & __VdfgTmp_h311644d0__0);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_tag 
            = (0xffffffU & (__VdfgTmp_h311644d0__0 
                            >> 4U));
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_valid 
            = (1U & (__VdfgTmp_h311644d0__0 >> 3U));
    } else {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_rrpv = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_tag = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_valid = 0U;
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_2_ext__DOT___GEN) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_rrpv 
            = (3U & __VdfgTmp_h88d12256__0);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_tag 
            = (0xffffffU & (__VdfgTmp_h88d12256__0 
                            >> 4U));
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_rrpv 
            = (3U & __VdfgTmp_hfccd29dd__0);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_tag 
            = (0xffffffU & (__VdfgTmp_hfccd29dd__0 
                            >> 4U));
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_valid 
            = (1U & (__VdfgTmp_h88d12256__0 >> 3U));
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_valid 
            = (1U & (__VdfgTmp_hfccd29dd__0 >> 3U));
    } else {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_rrpv = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_tag = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_rrpv = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_tag = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_valid = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_valid = 0U;
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__array_0_ext__DOT___GEN) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_rrpv 
            = (3U & __VdfgTmp_hf56a6c12__0);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_tag 
            = (0xffffffU & (__VdfgTmp_hf56a6c12__0 
                            >> 4U));
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_valid 
            = (1U & (__VdfgTmp_hf56a6c12__0 >> 3U));
    } else {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_rrpv = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_tag = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_valid = 0U;
    }
    vlSelf->SimTop__DOT___bridge_2_io_in_resp_valid 
        = ((IData)(vlSelf->SimTop__DOT__bridge_2__DOT__wen)
            ? (IData)(vlSelf->SimTop__DOT__MMIO__DOT__state_store)
            : (IData)(vlSelf->SimTop__DOT__MMIO__DOT__state_load));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hitReadBurst 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hit) 
           & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write)) 
              & (1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_len))));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hitWrite 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hit) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_0_data 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT___GEN)
            ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT__Memory
           [vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_0_ext__DOT___GEN_0]
            : 0ULL);
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_1_data 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT___GEN)
            ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT__Memory
           [vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_1_ext__DOT___GEN_0]
            : 0ULL);
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_2_data 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT___GEN)
            ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT__Memory
           [vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_2_ext__DOT___GEN_0]
            : 0ULL);
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT___ram_io_r_resp_data_3_data 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT___GEN)
            ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT__Memory
           [vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__array_3_ext__DOT___GEN_0]
            : 0ULL);
    vlSelf->SimTop__DOT__bridge_1__DOT___wSend_T = 
        ((~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_store)) 
         & (IData)(vlSelf->SimTop__DOT___bridge_1_io_out_aw_valid));
    vlSelf->SimTop__DOT__bridge_1__DOT___wSend_T_1 
        = ((~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_store)) 
           & (IData)(vlSelf->SimTop__DOT___bridge_1_io_out_w_valid));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___GEN_3 
        = ((6U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___GEN_1));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__forwardRfWen 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_rfWen) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid));
    SimTop__DOT__core__DOT__backend__DOT__isu__DOT____VdfgTmp_haffb9743__0 
        = (1U & (~ ((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuType)) 
                    & (1U != (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuType)))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT___wbu_io_wb_rfWen 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid_1) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_rfWen));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___readArb_io_in_0_ready) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___readArb_io_out_valid));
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
    vlSelf->SimTop__DOT__core__DOT___mmioXbar_io_in_1_resp_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inflightSrc) 
           & (IData)(vlSelf->SimTop__DOT___bridge_2_io_in_resp_valid));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_in_ready 
        = (1U & ((~ (IData)((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)))) 
                 & (~ ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hitReadBurst) 
                       | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__miss)))));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___dataWriteArb_io_out_bits_setIdx 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hitWrite)
            ? ((0x1cU & (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                         >> 3U)) | (3U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write) 
                                           & (1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_len)))
                                           ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__writeL2BeatCnt_value)
                                           : (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                                              >> 3U))))
            : ((0x1cU & (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                         >> 3U)) | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__readBeatCnt_value)));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__REG 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___dataWriteArb_io_out_valid)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___readArb_io_out_valid));
    vlSelf->SimTop__DOT__bridge_1__DOT___wSend_T_5 
        = (((IData)(vlSelf->SimTop__DOT__bridge_1__DOT___wSend_T) 
            & ((IData)(vlSelf->SimTop__DOT__bridge_1__DOT___wSend_T_1) 
               & (IData)(vlSelf->SimTop__DOT__bridge_1__DOT___io_out_w_bits_last_T))) 
           | ((IData)(vlSelf->SimTop__DOT__bridge_1__DOT__awAck) 
              & (IData)(vlSelf->SimTop__DOT__bridge_1__DOT__wAck)));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___GEN_5 
        = ((8U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___GEN_3));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_in_bits_T 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_in_ready));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___GEN_7 
        = ((1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___GEN_5));
    SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcADependEX 
        = ((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcA)) 
           & (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_rfDest) 
               == (IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcA)) 
              & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__forwardRfWen)));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_in_ready 
        = (1U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid)) 
                 | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_in_bits_T)));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__combWaymask 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_flushWaymask) 
           | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T)
               ? 0xfU : (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask)));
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
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___meta_T_31 
        = (((1U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask))
             ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_0_tag
             : 0U) | (((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask))
                        ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_1_tag
                        : 0U) | (((4U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask))
                                   ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_2_tag
                                   : 0U) | ((8U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask))
                                             ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_3_tag
                                             : 0U))));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___meta_T_17 
        = (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask) 
            & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_0_dirty)) 
           | ((((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask) 
                >> 1U) & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_1_dirty)) 
              | ((((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask) 
                   >> 2U) & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_2_dirty)) 
                 | (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask) 
                     >> 3U) & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_metas_3_dirty)))));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___GEN_9 
        = ((2U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___GEN_7));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcAForwardNextCycle 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__isu__DOT____VdfgTmp_haffb9743__0) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcADependEX));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcAForward 
        = ((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcA)) 
           & (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_rfDest) 
               == (IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcA)) 
              & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT___wbu_io_wb_rfWen) 
                 & ((IData)(SimTop__DOT__core__DOT__backend__DOT__isu__DOT____VdfgTmp_haffb9743__0) 
                    | (~ (IData)(SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcADependEX))))));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___T_69 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_in_ready) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT____VdfgTmp_h2e99ea12__0 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hit)
            ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataRead
            : vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__inRdataRegDemand);
    vlSelf->SimTop__DOT___bridge_1_io_out_aw_bits_addr 
        = ((1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state))
            ? (0xfffffff8U & vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr)
            : ((SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___meta_T_31 
                << 8U) | (0xe0U & vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr)));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__metaHitWriteBus_x5 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___meta_T_17)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hitWrite));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___GEN_11 
        = ((3U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___GEN_9));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___T_2 
        = (1U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid)) 
                 | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___T_69)));
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__metaHitWriteBus_x5) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_dirty 
            = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write) 
               | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___meta_T_17));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_tag 
            = (0xffffffU & SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___meta_T_31);
    } else {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_dirty 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_tag 
            = (0xffffffU & (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                            >> 8U));
    }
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
                                 << 2U) | (2U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__metaHitWriteBus_x5)) 
                                                 << 1U)))));
    }
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hit 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_hit) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid_1));
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hb4464a68__0 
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
    if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__mmio)
          ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_45)
          : (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__afterFirstRead)) 
              & (IData)(vlSelf->SimTop__DOT___bridge_io_in_resp_valid)) 
             & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_174)))) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__inRdataRegDemand 
            = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__mmio)
                ? vlSelf->SimTop__DOT___MMIO_io_r_bits_data
                : vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___dataWriteArb_io_out_bits_data_data);
    }
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardDataReg 
        = __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardDataReg;
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hb3d1940f__0 
        = ((IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h6950318e__0) 
           | ((0x10500073U == (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr)) 
              | ((0xf3U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                 | ((0x173U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                    | ((0x1f3U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                       | ((0x2f3U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)) 
                          | (0x373U == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN))))))));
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
    if (vlSelf->reset) {
        __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state = 0U;
        __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__needFlush = 0U;
        __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value = 0U;
        __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__writeBeatCnt_value = 0U;
        __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__afterFirstRead = 0U;
        __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__alreadyOutFire = 0U;
        __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__releaseLast_c_value = 0U;
    } else {
        if ((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state))) {
            if ((1U & (~ (((IData)(vlSelf->SimTop__DOT__core__DOT___io_imem_cache_io_mmio_req_valid) 
                           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_45)) 
                          | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___io_dataReadRespToL1_T_2))))) {
                if (vlSelf->SimTop__DOT___core_io_imem_req_valid) {
                    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_61) {
                        __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value 
                            = (3U & (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                                     >> 3U));
                    }
                } else if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_174) 
                            & (IData)(vlSelf->SimTop__DOT___bridge_io_in_resp_valid))) {
                    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value 
                        = (3U & ((IData)(1U) + (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value)));
                }
            }
            if (vlSelf->SimTop__DOT__core__DOT___io_imem_cache_io_mmio_req_valid) {
                if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_39) {
                    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state = 6U;
                } else if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_22) {
                    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state = 1U;
                }
            } else if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_45) {
                if (vlSelf->SimTop__DOT__core__DOT___mmioXbar_io_in_0_resp_valid) {
                    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state = 7U;
                } else if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_22) {
                    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state = 1U;
                }
            } else if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___io_dataReadRespToL1_T_2) {
                if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___io_dataReadRespToL1_T_2) 
                     & (3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__releaseLast_c_value)))) {
                    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state = 0U;
                } else if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_22) {
                    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state = 1U;
                }
            } else if (vlSelf->SimTop__DOT___core_io_imem_req_valid) {
                if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_61) {
                    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state = 2U;
                } else if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_22) {
                    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state = 1U;
                }
            } else if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_174) {
                if (((IData)(vlSelf->SimTop__DOT___bridge_io_in_resp_valid) 
                     & (3U == (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__readBeatCnt_value)))) {
                    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state = 7U;
                } else if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_22) {
                    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state = 1U;
                }
            } else if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_150) {
                if (((3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__writeBeatCnt_value)) 
                     & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_61))) {
                    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state = 4U;
                } else if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_22) {
                    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state = 1U;
                }
            } else if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_85) {
                if (((IData)(vlSelf->SimTop__DOT___bridge_io_in_resp_valid) 
                     | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_22))) {
                    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state = 1U;
                }
            } else if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_92) 
                        & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___io_isFinish_T_3) 
                            | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__needFlush)) 
                           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__alreadyOutFire)))) {
                __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state = 0U;
            } else if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_22) {
                __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state = 1U;
            }
        } else if (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hitReadBurst) 
                    & (IData)(vlSelf->SimTop__DOT__core__DOT___frontend_io_imem_resp_ready))) {
            __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state = 8U;
            __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value 
                = ((3U == (3U & (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                                 >> 3U))) ? 0U : (3U 
                                                  & ((IData)(1U) 
                                                     + 
                                                     (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                                                      >> 3U))));
        } else if ((((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__miss) 
                     | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__mmio)) 
                    & (~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush)))) {
            __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state 
                = (1U | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__mmio) 
                         << 2U));
        } else if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_22) {
            __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state = 1U;
        }
        __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__needFlush 
            = ((~ ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___io_isFinish_T_3) 
                   & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__needFlush))) 
               & (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush) 
                   & (0U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state))) 
                  | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__needFlush)));
        if ((1U & (~ (((((((~ (IData)((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)))) 
                           | (IData)(vlSelf->SimTop__DOT__core__DOT___io_imem_cache_io_mmio_req_valid)) 
                          | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_45)) 
                         | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___io_dataReadRespToL1_T_2)) 
                        | (IData)(vlSelf->SimTop__DOT___core_io_imem_req_valid)) 
                       | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_174)) 
                      | (~ ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_150) 
                            & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_61))))))) {
            __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__writeBeatCnt_value 
                = (3U & ((IData)(1U) + (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__writeBeatCnt_value)));
        }
        __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__afterFirstRead 
            = ((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
               & (((((((~ (IData)(vlSelf->SimTop__DOT__core__DOT___io_imem_cache_io_mmio_req_valid)) 
                       & (~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_45))) 
                      & (~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___io_dataReadRespToL1_T_2))) 
                     & (~ (IData)(vlSelf->SimTop__DOT___core_io_imem_req_valid))) 
                    & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_174)) 
                   & (IData)(vlSelf->SimTop__DOT___bridge_io_in_resp_valid)) 
                  | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__afterFirstRead)));
        __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__alreadyOutFire 
            = ((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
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
    vlSelf->SimTop__DOT__core__DOT___mmioXbar_io_in_0_resp_valid 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inflightSrc)) 
           & (IData)(vlSelf->SimTop__DOT___bridge_2_io_in_resp_valid));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__writeBeatCnt_value 
        = __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__writeBeatCnt_value;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value 
        = __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__afterFirstRead 
        = __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__afterFirstRead;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__alreadyOutFire 
        = __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__alreadyOutFire;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__mmio 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_mmio) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid_1));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__miss 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_hit)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid_1));
    vlSelf->SimTop__DOT__TP_SRAM__DOT__readBeatCnt_value 
        = __Vdly__SimTop__DOT__TP_SRAM__DOT__readBeatCnt_value;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state 
        = __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state;
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardData) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardDataReg_data_data 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___dataWriteArb_io_out_bits_data_data;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardDataReg_waymask 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask;
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMeta) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_data_rrpv = 2U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_waymask 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_data_tag 
            = (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
               >> 8U);
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr;
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_size = 2U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_len = 1U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_user[0U] 
            = (IData)(((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush)
                        ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_redirect_target
                        : (4ULL + vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc)));
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_user[1U] 
            = (IData)((((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush)
                         ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_redirect_target
                         : (4ULL + vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc)) 
                       >> 0x20U));
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_user[2U] 
            = (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_user[3U] 
            = (IData)((vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc 
                       >> 0x20U));
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr 
            = (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc);
    }
    if (vlSelf->reset) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__r_0_data = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__r_1_data = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__r_2_data = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__r_3_data = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc = 0x80000000ULL;
    } else {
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
        if (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush) 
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
    }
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
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_waymask;
    }
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hitReadBurst 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hit) 
           & (1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_len)));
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
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_2 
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
                                                                                ((IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h6950318e__0)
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
    vlSelf->SimTop__DOT___core_io_statistic_hm2 = (
                                                   (((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hit) 
                                                     << 3U) 
                                                    | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__miss) 
                                                       << 2U)) 
                                                   | (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hit) 
                                                       << 1U) 
                                                      | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__miss)));
    vlSelf->SimTop__DOT___core_io_imem_req_valid = 
        (1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state));
    vlSelf->SimTop__DOT__core__DOT___io_imem_cache_io_mmio_req_valid 
        = (5U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_45 
        = (6U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___io_dataReadRespToL1_T_2 
        = (8U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_174 
        = (2U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_150 
        = (3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_85 
        = (4U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_92 
        = (7U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_dataReadBus_req_valid 
        = ((3U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
           | (8U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___GEN_1 
        = ((5U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
           & (0U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)));
    vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_chosen 
        = ((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value))
            ? (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockIdx)
            : (5U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)));
    vlSelf->SimTop__DOT___bridge_io_out_ar_valid = (IData)(
                                                           (1U 
                                                            == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)));
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_4 
        = (((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hb4464a68__0) 
            & (0x58U == (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_2)))
            ? 0x5cU : (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_2));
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
                                                   ((0x73U 
                                                     == (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr))
                                                     ? 3U
                                                     : 
                                                    (3U 
                                                     & (- (IData)(
                                                                  ((0x10500073U 
                                                                    != (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr)) 
                                                                   | (0x100073U 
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
                                                  | ((IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hb3d1940f__0) 
                                                     | (0x3f3U 
                                                        == (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN)))))))))))))))));
    SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h2bc0261a__0 
        = ((~ (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h63b42b8d__0)) 
           & ((~ (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h816b404f__0)) 
              & ((~ (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___GEN_3)) 
                 & (0x6fU == (0x7fU & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr))))));
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_0 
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
                                                           ((IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_hb3d1940f__0)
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
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___GEN_3 
        = ((6U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___GEN_1));
    if (vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_chosen) {
        vlSelf->SimTop__DOT___bridge_2_io_out_aw_bits_size 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_size;
        vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_bits_len 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_len;
        vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_bits_last 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_last;
        SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_valid 
            = (5U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state));
        vlSelf->SimTop__DOT___bridge_2_io_out_aw_bits_addr 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr;
        vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_bits_write 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_write;
    } else {
        vlSelf->SimTop__DOT___bridge_2_io_out_aw_bits_size 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_size;
        vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_bits_len 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_len;
        vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_bits_last 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_last;
        SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_valid 
            = (5U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state));
        vlSelf->SimTop__DOT___bridge_2_io_out_aw_bits_addr 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr;
        vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_bits_write = 0U;
    }
    vlSelf->SimTop__DOT__arbiter__DOT___T_15 = ((~ (IData)(vlSelf->SimTop__DOT___bridge_io_out_ar_valid)) 
                                                & (IData)(vlSelf->SimTop__DOT___bridge_1_io_out_ar_valid));
    vlSelf->SimTop__DOT__arbiter__DOT___T_8 = ((~ (IData)(vlSelf->SimTop__DOT___bridge_1_io_out_ar_valid)) 
                                               & (IData)(vlSelf->SimTop__DOT___bridge_io_out_ar_valid));
    vlSelf->SimTop__DOT__arbiter__DOT___T_1 = ((IData)(vlSelf->SimTop__DOT___bridge_io_out_ar_valid) 
                                               & (IData)(vlSelf->SimTop__DOT___bridge_1_io_out_ar_valid));
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT___srcAType_T_19 
        = ((6U == (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT__decodeList_0)) 
           | (IData)(SimTop__DOT__core__DOT__frontend__DOT__idu__DOT__decoder1__DOT____VdfgTmp_h2bc0261a__0));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT__REG 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__dataWriteArb__io_in_1_valid)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___readArb_io_out_valid));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___GEN_5 
        = ((8U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___GEN_3));
    vlSelf->SimTop__DOT___core_io_mmio_req_valid = 
        ((IData)(SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_valid) 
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
    vlSelf->SimTop__DOT__arbiter__DOT___GEN_6 = (1U 
                                                 & ((~ (IData)(
                                                               (0U 
                                                                != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state)))) 
                                                    & (~ (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_1))));
    vlSelf->SimTop__DOT__arbiter__DOT___GEN = (1U & 
                                               ((~ (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_8)) 
                                                | (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_1)));
    vlSelf->SimTop__DOT__arbiter__DOT____VdfgTmp_h8ed2ed50__0 
        = ((~ (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_1)) 
           & (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_8));
    vlSelf->SimTop__DOT__arbiter__DOT___GEN_0 = ((IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_1) 
                                                 | ((~ (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_8)) 
                                                    & (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_15)));
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wdataword = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__setIdx 
            = (7U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet));
    } else {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wdataword 
            = (0xaU | (0xffffff0U & (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                                     >> 4U)));
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__setIdx 
            = (7U & (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                     >> 5U));
    }
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__dataWriteArb__io_in_1_bits_setIdx 
        = ((0x1cU & (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                     >> 3U)) | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__readBeatCnt_value));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___GEN_7 
        = ((1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___GEN_5));
    vlSelf->SimTop__DOT___bridge_2_io_out_ar_valid 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_bits_write)) 
           & (IData)(vlSelf->SimTop__DOT___core_io_mmio_req_valid));
    vlSelf->SimTop__DOT___bridge_2_io_out_aw_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_bits_write) 
           & ((~ (IData)(vlSelf->SimTop__DOT__bridge_2__DOT__awAck)) 
              & (IData)(vlSelf->SimTop__DOT___core_io_mmio_req_valid)));
    vlSelf->SimTop__DOT___bridge_2_io_out_w_valid = 
        ((IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_bits_write) 
         & ((~ (IData)(vlSelf->SimTop__DOT__bridge_2__DOT__wAck)) 
            & (IData)(vlSelf->SimTop__DOT___core_io_mmio_req_valid)));
    SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_ready_T_1 
        = ((IData)(vlSelf->SimTop__DOT___bridge_2_io_in_req_ready) 
           & (0U == (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__state)));
    vlSelf->SimTop__DOT__arbiter__DOT___GEN_8 = ((~ (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_8)) 
                                                 & (IData)(vlSelf->SimTop__DOT__arbiter__DOT___GEN_6));
    if ((0U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))) {
        if ((1U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))) {
            vlSelf->SimTop__DOT___arbiter_Arbiter_ar_valid 
                = vlSelf->SimTop__DOT___bridge_io_out_ar_valid;
            vlSelf->SimTop__DOT___arbiter_InstFetch_r_valid 
                = vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load;
        } else {
            vlSelf->SimTop__DOT___arbiter_Arbiter_ar_valid 
                = vlSelf->SimTop__DOT___bridge_1_io_out_ar_valid;
            vlSelf->SimTop__DOT___arbiter_InstFetch_r_valid = 0U;
        }
        vlSelf->SimTop__DOT___arbiter_LoadStore_r_valid 
            = ((1U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state)) 
               & (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load));
    } else {
        vlSelf->SimTop__DOT___arbiter_Arbiter_ar_valid 
            = ((IData)(vlSelf->SimTop__DOT__arbiter__DOT___GEN)
                ? (IData)(vlSelf->SimTop__DOT___bridge_1_io_out_ar_valid)
                : (IData)(vlSelf->SimTop__DOT___bridge_io_out_ar_valid));
        vlSelf->SimTop__DOT___arbiter_InstFetch_r_valid 
            = ((IData)(vlSelf->SimTop__DOT__arbiter__DOT____VdfgTmp_h8ed2ed50__0) 
               & (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load));
        vlSelf->SimTop__DOT___arbiter_LoadStore_r_valid 
            = ((IData)(vlSelf->SimTop__DOT__arbiter__DOT___GEN_0) 
               & (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load));
    }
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
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__combWaymask 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_flushWaymask) 
           | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T)
               ? 0xfU : (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask)));
    vlSelf->SimTop__DOT___bridge_io_out_aw_bits_addr 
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
                << 8U) | (0xe0U & vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr)));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___GEN_9 
        = ((2U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___GEN_7));
    vlSelf->SimTop__DOT__bridge_2__DOT___wSend_T = 
        ((~ (IData)(vlSelf->SimTop__DOT__MMIO__DOT__state_store)) 
         & (IData)(vlSelf->SimTop__DOT___bridge_2_io_out_aw_valid));
    vlSelf->SimTop__DOT__bridge_2__DOT___wSend_T_1 
        = ((~ (IData)(vlSelf->SimTop__DOT__MMIO__DOT__state_store)) 
           & (IData)(vlSelf->SimTop__DOT___bridge_2_io_out_w_valid));
    vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___T_1 
        = ((IData)(SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_ready_T_1) 
           & (IData)(SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_valid));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_39 
        = (((IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_chosen) 
            & (IData)(SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_ready_T_1)) 
           & (5U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)));
    vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT___T_1 
        = ((IData)(SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_ready_T_1) 
           & ((IData)(SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_valid) 
              & ((IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_bits_write) 
                 & (1U != (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_bits_len)))));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_39 
        = (((~ ((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value)) 
                & (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockIdx))) 
            & (IData)(SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_ready_T_1)) 
           & (5U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_61 
        = ((IData)(vlSelf->SimTop__DOT___bridge_io_in_req_ready) 
           & (1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)));
    vlSelf->SimTop__DOT___bridge_io_in_resp_valid = 
        ((~ (IData)(vlSelf->SimTop__DOT__bridge__DOT__wen)) 
         & (IData)(vlSelf->SimTop__DOT___arbiter_InstFetch_r_valid));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_61 
        = ((IData)(vlSelf->SimTop__DOT___bridge_1_io_in_req_ready) 
           & (1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)));
    vlSelf->SimTop__DOT___bridge_1_io_in_resp_valid 
        = ((IData)(vlSelf->SimTop__DOT__bridge_1__DOT__wen)
            ? (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_store)
            : (IData)(vlSelf->SimTop__DOT___arbiter_LoadStore_r_valid));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___GEN_11 
        = ((3U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___GEN_9));
    vlSelf->SimTop__DOT__bridge_2__DOT___wSend_T_5 
        = (((IData)(vlSelf->SimTop__DOT__bridge_2__DOT___wSend_T) 
            & ((IData)(vlSelf->SimTop__DOT__bridge_2__DOT___wSend_T_1) 
               & (IData)(vlSelf->SimTop__DOT__bridge_2__DOT___io_out_w_bits_last_T))) 
           | ((IData)(vlSelf->SimTop__DOT__bridge_2__DOT__awAck) 
              & (IData)(vlSelf->SimTop__DOT__bridge_2__DOT__wAck)));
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
    vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid_1) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_redirect_valid));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardData 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid) 
           & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__dataWriteArb__io_in_1_valid) 
              & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__dataWriteArb__io_in_1_bits_setIdx) 
                 == (0x1fU & (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr 
                              >> 3U)))));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_out_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid_1) 
           & ((1U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_len))
               ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__dataWriteArb__io_in_1_valid)
               : ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__hit) 
                  | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__mmio)
                      ? (7U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__state))
                      : ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__alreadyOutFire)) 
                         & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT__afterFirstRead))))));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__metaWriteArb__io_in_1_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__dataWriteArb__io_in_1_valid) 
           & ((~ (IData)(vlSelf->SimTop__DOT__bridge__DOT__wen)) 
              & (3U == (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__readBeatCnt_value))));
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
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___dataWriteArb_io_out_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hitWrite) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefillWriteBus_x18));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__metaHitWriteBus_x5) 
           | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__dataRefillWriteBus_x18) 
              & ((~ (IData)(vlSelf->SimTop__DOT__bridge_1__DOT__wen)) 
                 & (3U == (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__readBeatCnt_value)))));
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__snpc 
        = (4ULL + vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc);
    SimTop__DOT__core__DOT__backend__DOT__exu__DOT____Vcellinp__csr__io_instrValid 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid));
    SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wen 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__metaWriteArb__io_in_1_valid));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMeta 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid) 
           & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__metaWriteArb__io_in_1_valid) 
              & ((7U & (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                        >> 5U)) == (7U & (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr 
                                          >> 5U)))));
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMeta) {
        SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_rrpv = 2U;
        SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardBios 
            = (3U & ((IData)(3U) - (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_crtMaxRRPV)));
        SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_tag 
            = (0xffffffU & (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                            >> 8U));
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_waymask 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_waymask;
    } else {
        SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_rrpv 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_data_rrpv;
        SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardBios 
            = (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardRRPVBiosReg));
        SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_tag 
            = (0xffffffU & vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_data_tag);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_waymask 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_waymask;
    }
    vlSelf->SimTop__DOT__core__DOT___io_dmem_cache_io_in_resp_valid 
        = (((~ (IData)((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__state)))) 
            & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__hitReadBurst)) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_out_valid));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardData 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid) 
           & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___dataWriteArb_io_out_valid) 
              & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___dataWriteArb_io_out_bits_setIdx) 
                 == (0x1fU & (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
                              >> 3U)))));
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wen 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_valid));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMeta 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid) 
           & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_valid) 
              & ((7U & (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_req_addr 
                        >> 5U)) == (7U & (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2_io_in_bits_r_req_addr 
                                          >> 5U)))));
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMeta) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_dirty 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_dirty;
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_rrpv 
            = (2U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT__metaHitWriteBus_x5)) 
                     << 1U));
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardBios 
            = (3U & ((IData)(3U) - (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_crtMaxRRPV)));
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_metaWriteBus_req_bits_data_tag;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_waymask 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_waymask;
    } else {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_dirty 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_data_dirty;
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_rrpv 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_data_rrpv;
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardBios 
            = (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardRRPVBiosReg));
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_tag 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_data_tag;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_waymask 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_waymask;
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
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T_6 
        = ((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wen) 
           | ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T)) 
              & (3U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_crtMaxRRPV))));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___readArb_io_in_0_ready 
        = (1U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T)) 
                 & (~ (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wen))));
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_data_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMeta) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMetaReg_data_valid));
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__pickForwardMeta 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMetaReg) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__isForwardMeta));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T_6 
        = ((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wen) 
           | ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T)) 
              & (3U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3_io_in_bits_r_crtMaxRRPV))));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___readArb_io_in_0_ready 
        = (1U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T)) 
                 & (~ (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wen))));
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMeta) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMetaReg_data_valid));
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__pickForwardMeta 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMetaReg) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__isForwardMeta));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT____Vcellinp__dataWriteArb__io_in_1_valid)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___readArb_io_in_0_ready));
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T 
        = ((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__pickForwardMeta) 
           & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_waymask) 
              >> 3U));
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T 
        = ((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__pickForwardMeta) 
           & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_waymask) 
              >> 2U));
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T 
        = ((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__pickForwardMeta) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_waymask));
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T 
        = ((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__pickForwardMeta) 
           & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__forwardMeta_waymask) 
              >> 1U));
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___dataWriteArb_io_out_valid)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___readArb_io_in_0_ready));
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
    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_fuCtrl 
        = __Vdly__SimTop__DOT__core__DOT__dataBuffer_0_ctrl_fuCtrl;
    if (SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T) {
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
    if (SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T) {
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
    if (SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_0_T) {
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
    if (SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_1_T) {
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
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T) {
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_rrpv 
            = (3U & (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_rrpv));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_3_tag 
            = SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_tag;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_valid 
            = SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_valid;
    } else {
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_rrpv 
            = (3U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG)
                       ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_rrpv)
                       : (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_rrpv)) 
                     + (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardBios)));
        if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG) {
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_3_tag 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_tag;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_valid 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_3_valid;
        } else {
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_3_tag 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_tag;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_valid 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_3_valid;
        }
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T) {
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_rrpv 
            = (3U & (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_rrpv));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_2_tag 
            = SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_tag;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_valid 
            = SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_valid;
    } else {
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_rrpv 
            = (3U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG)
                       ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_rrpv)
                       : (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_rrpv)) 
                     + (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardBios)));
        if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG) {
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_2_tag 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_tag;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_valid 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_2_valid;
        } else {
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_2_tag 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_tag;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_valid 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_2_valid;
        }
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T) {
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_rrpv 
            = (3U & (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_rrpv));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_0_tag 
            = SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_tag;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_valid 
            = SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_valid;
    } else {
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_rrpv 
            = (3U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG)
                       ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_rrpv)
                       : (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_rrpv)) 
                     + (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardBios)));
        if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG) {
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_0_tag 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_tag;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_valid 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_0_valid;
        } else {
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_0_tag 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_tag;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_0_T_1_valid 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_0_valid;
        }
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T) {
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_rrpv 
            = (3U & (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_rrpv));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_1_tag 
            = SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_tag;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_valid 
            = SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardMeta_data_valid;
    } else {
        SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_rrpv 
            = (3U & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG)
                       ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_rrpv)
                       : (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_rrpv)) 
                     + (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__forwardBios)));
        if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__REG) {
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_1_tag 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_tag;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_valid 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___ram_io_r_resp_data_1_valid;
        } else {
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_metas_1_tag 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_tag;
            vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_1_T_1_valid 
                = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__r_1_valid;
        }
    }
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA 
        = (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_imm 
           + vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA);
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
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_out_bits_req_write 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___fuValids_1_T_3) 
           & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl) 
              >> 3U));
    vlSelf->io_csr_regs_1 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mtvec;
    vlSelf->io_csr_regs_2 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mepc;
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
        = __Vdly__SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcB;
    if (__Vdlyvset__SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory__v0) {
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory[__Vdlyvdim0__SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory__v0] 
            = __Vdlyvval__SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory__v0;
    }
    SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___victimLine_T_3_rrpv 
        = (((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___victimLine_T_1_rrpv) 
            > (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_rrpv))
            ? (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___victimLine_T_1_rrpv)
            : (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_2_T_1_rrpv));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_hit 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid) 
           & (0U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__hitVec)));
    SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___victimLine_T_3_rrpv 
        = (((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___victimLine_T_1_rrpv) 
            > (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_rrpv))
            ? (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___victimLine_T_1_rrpv)
            : (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_2_T_1_rrpv));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_hit 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__valid) 
           & (0U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__hitVec)));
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
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_bits_crtMaxRRPV 
        = (((IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___victimLine_T_3_rrpv) 
            > (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_rrpv))
            ? (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___victimLine_T_3_rrpv)
            : (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___metaWay_3_T_1_rrpv));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_out_bits_crtMaxRRPV 
        = (((IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___victimLine_T_3_rrpv) 
            > (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_rrpv))
            ? (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___victimLine_T_3_rrpv)
            : (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT___metaWay_3_T_1_rrpv));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT___T_28 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___lsu_io_ioLoadAddrMisaligned) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___lsu_io_ioStoreAddrMisaligned));
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_pc 
        = __Vdly__SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_pc;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBForwardNextCycle 
        = ((IData)(SimTop__DOT__core__DOT__backend__DOT__isu__DOT____VdfgTmp_haffb9743__0) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBDependEX));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcBForward 
        = ((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcB)) 
           & (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_rfDest) 
               == (IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcB)) 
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
    vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid 
        = __Vdly__SimTop__DOT__core__DOT__frontend__DOT__valid;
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
    vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid) 
           & ((2U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuType)) 
              | ((1U != (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuType)) 
                 | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT___T_28) 
                    | ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__partialLoad)
                        ? (2U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__state))
                        : ((IData)(vlSelf->SimTop__DOT__core__DOT___io_dmem_cache_io_in_resp_valid) 
                           & (1U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__state))))))));
    vlSelf->SimTop__DOT__core__DOT___backend_io_dmem_req_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT___fuValids_1_T_3) 
           & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT___T_28)) 
              & (0U == (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__state))));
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
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_out_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_dmem_req_valid) 
           & (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___readArb_io_out_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_dmem_req_valid) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_in_ready));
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
    vlSelf->SimTop__DOT__core__DOT___dequeueSize_T 
        = (((~ (IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_in_0_valid_T)) 
            | (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT___io_in_0_ready_T_1)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_in_0_valid_T));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_in_bits_T 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_out_valid) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_in_ready));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_in_ready 
        = (((~ (IData)(vlSelf->SimTop__DOT__core__DOT___backend_io_dmem_req_valid)) 
            | ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s2_io_in_ready) 
               & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s1_io_out_valid))) 
           & (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__s1__DOT____VdfgTmp_hf7c7a02f__0));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__realRen 
        = ((~ (IData)(SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__wen)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___readArb_io_out_valid));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___T_22 
        = (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT___readArb_io_out_valid)) 
            & (~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___dataWriteArb_io_out_valid))) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___s3_io_dataReadBus_req_valid));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__dataArray__DOT__ram__DOT__realRen 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s3__DOT___dataWriteArb_io_out_valid)) 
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
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___T_69 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_in_ready) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___readArb_io_out_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT___idu_io_in_0_ready) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_in_ready));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___T_2 
        = (1U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid)) 
                 | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT___T_69)));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__realRen 
        = ((~ (IData)(SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__wen)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT___readArb_io_out_valid));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3__DOT___T_22 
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

VL_INLINE_OPT void VSimTop___024root___nba_sequent__TOP__1(VSimTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VSimTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VSimTop___024root___nba_sequent__TOP__1\n"); );
    // Init
    QData/*63:0*/ __Vfunc_SimTop__DOT__TP_SRAM__DOT__mem__DOT__vaddr_read__0__Vfuncout;
    __Vfunc_SimTop__DOT__TP_SRAM__DOT__mem__DOT__vaddr_read__0__Vfuncout = 0;
    QData/*63:0*/ __Vfunc_SimTop__DOT__MMIO__DOT__mem__DOT__vaddr_read__2__Vfuncout;
    __Vfunc_SimTop__DOT__MMIO__DOT__mem__DOT__vaddr_read__2__Vfuncout = 0;
    // Body
    if (vlSelf->SimTop__DOT__MMIO__DOT__state_load) {
        VSimTop___024root____Vdpiimwrap_SimTop__DOT__TP_SRAM__DOT__mem__DOT__vaddr_read_TOP(
                                                                                (&(vlSymsp->__Vscope_SimTop__MMIO__mem)), 
                                                                                "/home/marinatoo/ysyx-workbench/npc/playground/resources/MEM.sv", 0x2eU, (QData)((IData)(
                                                                                (vlSelf->SimTop__DOT__MMIO__DOT__iReadAddr 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(vlSelf->SimTop__DOT__MMIO__DOT__readBeatCnt_value) 
                                                                                * 
                                                                                (0xffU 
                                                                                & ((IData)(1U) 
                                                                                << (IData)(vlSelf->SimTop__DOT__MMIO__DOT__rBeatSize)))))))), 8U, __Vfunc_SimTop__DOT__MMIO__DOT__mem__DOT__vaddr_read__2__Vfuncout);
        vlSelf->SimTop__DOT___MMIO_io_r_bits_data = __Vfunc_SimTop__DOT__MMIO__DOT__mem__DOT__vaddr_read__2__Vfuncout;
    } else {
        vlSelf->SimTop__DOT___MMIO_io_r_bits_data = 0ULL;
    }
    if (vlSelf->SimTop__DOT__MMIO__DOT__state_store) {
        VSimTop___024root____Vdpiimwrap_SimTop__DOT__TP_SRAM__DOT__mem__DOT__vaddr_write_TOP(
                                                                                (&(vlSymsp->__Vscope_SimTop__MMIO__mem)), 
                                                                                "/home/marinatoo/ysyx-workbench/npc/playground/resources/MEM.sv", 0x34U, (QData)((IData)(
                                                                                (vlSelf->SimTop__DOT__MMIO__DOT__iWriteAddr 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(vlSelf->SimTop__DOT__MMIO__DOT__writeBeatCnt_value) 
                                                                                * 
                                                                                (0xffU 
                                                                                & ((IData)(1U) 
                                                                                << (IData)(vlSelf->SimTop__DOT__MMIO__DOT__wBeatSize)))))))), 
                                                                                (0xffU 
                                                                                & (((IData)(vlSelf->SimTop__DOT__MMIO__DOT__iByteMask) 
                                                                                >> 7U) 
                                                                                + 
                                                                                ((1U 
                                                                                & ((IData)(vlSelf->SimTop__DOT__MMIO__DOT__iByteMask) 
                                                                                >> 6U)) 
                                                                                + 
                                                                                ((1U 
                                                                                & ((IData)(vlSelf->SimTop__DOT__MMIO__DOT__iByteMask) 
                                                                                >> 5U)) 
                                                                                + 
                                                                                ((1U 
                                                                                & ((IData)(vlSelf->SimTop__DOT__MMIO__DOT__iByteMask) 
                                                                                >> 4U)) 
                                                                                + 
                                                                                ((1U 
                                                                                & ((IData)(vlSelf->SimTop__DOT__MMIO__DOT__iByteMask) 
                                                                                >> 3U)) 
                                                                                + 
                                                                                ((1U 
                                                                                & ((IData)(vlSelf->SimTop__DOT__MMIO__DOT__iByteMask) 
                                                                                >> 2U)) 
                                                                                + 
                                                                                ((1U 
                                                                                & ((IData)(vlSelf->SimTop__DOT__MMIO__DOT__iByteMask) 
                                                                                >> 1U)) 
                                                                                + 
                                                                                (1U 
                                                                                & (IData)(vlSelf->SimTop__DOT__MMIO__DOT__iByteMask)))))))))), vlSelf->SimTop__DOT__MMIO__DOT__iWriteData);
    }
    if (vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load) {
        VSimTop___024root____Vdpiimwrap_SimTop__DOT__TP_SRAM__DOT__mem__DOT__vaddr_read_TOP(
                                                                                (&(vlSymsp->__Vscope_SimTop__TP_SRAM__mem)), 
                                                                                "/home/marinatoo/ysyx-workbench/npc/playground/resources/MEM.sv", 0x2eU, (QData)((IData)(
                                                                                (vlSelf->SimTop__DOT__TP_SRAM__DOT__iReadAddr 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__readBeatCnt_value) 
                                                                                * 
                                                                                (0xffU 
                                                                                & ((IData)(1U) 
                                                                                << (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__rBeatSize)))))))), 8U, __Vfunc_SimTop__DOT__TP_SRAM__DOT__mem__DOT__vaddr_read__0__Vfuncout);
        vlSelf->SimTop__DOT___TP_SRAM_io_r_bits_data 
            = __Vfunc_SimTop__DOT__TP_SRAM__DOT__mem__DOT__vaddr_read__0__Vfuncout;
    } else {
        vlSelf->SimTop__DOT___TP_SRAM_io_r_bits_data = 0ULL;
    }
    if (vlSelf->SimTop__DOT__TP_SRAM__DOT__state_store) {
        VSimTop___024root____Vdpiimwrap_SimTop__DOT__TP_SRAM__DOT__mem__DOT__vaddr_write_TOP(
                                                                                (&(vlSymsp->__Vscope_SimTop__TP_SRAM__mem)), 
                                                                                "/home/marinatoo/ysyx-workbench/npc/playground/resources/MEM.sv", 0x34U, (QData)((IData)(
                                                                                (vlSelf->SimTop__DOT__TP_SRAM__DOT__iWriteAddr 
                                                                                + 
                                                                                (0x7ffU 
                                                                                & ((IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__writeBeatCnt_value) 
                                                                                * 
                                                                                (0xffU 
                                                                                & ((IData)(1U) 
                                                                                << (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__wBeatSize)))))))), 
                                                                                (0xffU 
                                                                                & (((IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__iByteMask) 
                                                                                >> 7U) 
                                                                                + 
                                                                                ((1U 
                                                                                & ((IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__iByteMask) 
                                                                                >> 6U)) 
                                                                                + 
                                                                                ((1U 
                                                                                & ((IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__iByteMask) 
                                                                                >> 5U)) 
                                                                                + 
                                                                                ((1U 
                                                                                & ((IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__iByteMask) 
                                                                                >> 4U)) 
                                                                                + 
                                                                                ((1U 
                                                                                & ((IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__iByteMask) 
                                                                                >> 3U)) 
                                                                                + 
                                                                                ((1U 
                                                                                & ((IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__iByteMask) 
                                                                                >> 2U)) 
                                                                                + 
                                                                                ((1U 
                                                                                & ((IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__iByteMask) 
                                                                                >> 1U)) 
                                                                                + 
                                                                                (1U 
                                                                                & (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__iByteMask)))))))))), 0ULL);
    }
}
