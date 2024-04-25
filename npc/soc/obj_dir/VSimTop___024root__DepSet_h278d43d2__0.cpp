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
    vlSelf->__VactTriggered.at(1U) = (((IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load) 
                                       != (IData)(vlSelf->__Vtrigrprev__TOP__SimTop__DOT__TP_SRAM__DOT__state_load)) 
                                      | ((IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_store) 
                                         != (IData)(vlSelf->__Vtrigrprev__TOP__SimTop__DOT__TP_SRAM__DOT__state_store)));
    vlSelf->__VactTriggered.at(2U) = (((IData)(vlSelf->SimTop__DOT__MMIO__DOT__state_load) 
                                       != (IData)(vlSelf->__Vtrigrprev__TOP__SimTop__DOT__MMIO__DOT__state_load)) 
                                      | ((IData)(vlSelf->SimTop__DOT__MMIO__DOT__state_store) 
                                         != (IData)(vlSelf->__Vtrigrprev__TOP__SimTop__DOT__MMIO__DOT__state_store)));
    vlSelf->__Vtrigrprev__TOP__clock = vlSelf->clock;
    vlSelf->__Vtrigrprev__TOP__SimTop__DOT__TP_SRAM__DOT__state_load 
        = vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load;
    vlSelf->__Vtrigrprev__TOP__SimTop__DOT__TP_SRAM__DOT__state_store 
        = vlSelf->SimTop__DOT__TP_SRAM__DOT__state_store;
    vlSelf->__Vtrigrprev__TOP__SimTop__DOT__MMIO__DOT__state_load 
        = vlSelf->SimTop__DOT__MMIO__DOT__state_load;
    vlSelf->__Vtrigrprev__TOP__SimTop__DOT__MMIO__DOT__state_store 
        = vlSelf->SimTop__DOT__MMIO__DOT__state_store;
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->__VactDidInit))))) {
        vlSelf->__VactDidInit = 1U;
        vlSelf->__VactTriggered.at(1U) = 1U;
        vlSelf->__VactTriggered.at(2U) = 1U;
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VSimTop___024root___dump_triggers__act(vlSelf);
    }
#endif
}

VL_INLINE_OPT void VSimTop___024root___nba_sequent__TOP__0(VSimTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VSimTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VSimTop___024root___nba_sequent__TOP__0\n"); );
    // Init
    CData/*0:0*/ SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcADependEX;
    SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcADependEX = 0;
    CData/*1:0*/ __Vdly__SimTop__DOT__core__DOT__mmioXbar__DOT__state;
    __Vdly__SimTop__DOT__core__DOT__mmioXbar__DOT__state = 0;
    CData/*2:0*/ __Vdly__SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value;
    __Vdly__SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value = 0;
    QData/*63:0*/ __Vdly__SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus;
    __Vdly__SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus = 0;
    CData/*1:0*/ __Vdly__SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode;
    __Vdly__SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode = 0;
    CData/*0:0*/ __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqLast;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqLast = 0;
    CData/*0:0*/ __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__reqLast;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__reqLast = 0;
    // Body
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__reqLast 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__reqLast;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqLast 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqLast;
    vlSelf->__Vdly__SimTop__DOT__TP_SRAM__DOT__state_store 
        = vlSelf->SimTop__DOT__TP_SRAM__DOT__state_store;
    vlSelf->__Vdly__SimTop__DOT__MMIO__DOT__state_store 
        = vlSelf->SimTop__DOT__MMIO__DOT__state_store;
    vlSelf->__Vdly__SimTop__DOT__MMIO__DOT__state_load 
        = vlSelf->SimTop__DOT__MMIO__DOT__state_load;
    vlSelf->__Vdly__SimTop__DOT__arbiter__DOT__state 
        = vlSelf->SimTop__DOT__arbiter__DOT__state;
    __Vdly__SimTop__DOT__core__DOT__mmioXbar__DOT__state 
        = vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__state;
    vlSelf->__Vdly__SimTop__DOT__core__DOT__frontend__DOT__valid 
        = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid;
    vlSelf->__Vdly__SimTop__DOT__TP_SRAM__DOT__state_load 
        = vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load;
    __Vdly__SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value 
        = vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value;
    if (VL_UNLIKELY((1U & (((~ (IData)((0U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state)))) 
                            & (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_1)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] AXI4Lite_Arbiter: ",
                   64,vlSelf->SimTop__DOT__arbiter__DOT__c);
    }
    if (VL_UNLIKELY((1U & (((~ (IData)((0U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state)))) 
                            & (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_1)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[LoadStore <===> SRAM] idle ifvr%x,%x lsvr%x,%x\n",
                   1,(1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__state)),
                   1,(IData)(vlSelf->SimTop__DOT___bridge_io_in_req_ready),
                   1,vlSelf->SimTop__DOT___bridge_1_io_out_ar_valid,
                   1,(IData)(vlSelf->SimTop__DOT___arbiter_LoadStore_ar_ready));
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__arbiter__DOT___GEN_6) 
                            & (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_8)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] AXI4Lite_Arbiter: ",
                   64,vlSelf->SimTop__DOT__arbiter__DOT__c_1);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__arbiter__DOT___GEN_6) 
                            & (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_8)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[InstFetch <===> SRAM] idle ifvr%x,%x lsvr%x,%x\n",
                   1,(1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__state)),
                   1,(IData)(vlSelf->SimTop__DOT___bridge_io_in_req_ready),
                   1,vlSelf->SimTop__DOT___bridge_1_io_out_ar_valid,
                   1,(IData)(vlSelf->SimTop__DOT___arbiter_LoadStore_ar_ready));
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__arbiter__DOT___GEN_8) 
                            & (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_15)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] AXI4Lite_Arbiter: ",
                   64,vlSelf->SimTop__DOT__arbiter__DOT__c_2);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__arbiter__DOT___GEN_8) 
                            & (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_15)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[LoadStore <===> SRAM] idle ifvr%x,%x lsvr%x,%x\n",
                   1,(1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__state)),
                   1,(IData)(vlSelf->SimTop__DOT___bridge_io_in_req_ready),
                   1,vlSelf->SimTop__DOT___bridge_1_io_out_ar_valid,
                   1,(IData)(vlSelf->SimTop__DOT___arbiter_LoadStore_ar_ready));
    }
    if (VL_UNLIKELY((1U & (((~ (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_15)) 
                            & (IData)(vlSelf->SimTop__DOT__arbiter__DOT___GEN_8)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] AXI4Lite_Arbiter: ",
                   64,vlSelf->SimTop__DOT__arbiter__DOT__c_3);
    }
    if (VL_UNLIKELY((1U & (((~ (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_15)) 
                            & (IData)(vlSelf->SimTop__DOT__arbiter__DOT___GEN_8)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[DONT CARE <=X=> SRAM] idle ifvr%x,%x lsvr%x,%x\n",
                   1,(1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__state)),
                   1,(IData)(vlSelf->SimTop__DOT___bridge_io_in_req_ready),
                   1,vlSelf->SimTop__DOT___bridge_1_io_out_ar_valid,
                   1,(IData)(vlSelf->SimTop__DOT___arbiter_LoadStore_ar_ready));
    }
    if (VL_UNLIKELY((1U & (((0U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state)) 
                            & (1U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] AXI4Lite_Arbiter: ",
                   64,vlSelf->SimTop__DOT__arbiter__DOT__c_4);
    }
    if (VL_UNLIKELY((1U & (((0U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state)) 
                            & (1U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[InstFetch <===> SRAM] exec ifvr%x,%x lsvr%x,%x\n",
                   1,(1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__state)),
                   1,(IData)(vlSelf->SimTop__DOT___bridge_io_in_req_ready),
                   1,vlSelf->SimTop__DOT___bridge_1_io_out_ar_valid,
                   1,(IData)(vlSelf->SimTop__DOT___arbiter_LoadStore_ar_ready));
    }
    if (VL_UNLIKELY((1U & (((0U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state)) 
                            & ((1U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state)) 
                               & (2U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state)))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] AXI4Lite_Arbiter: ",
                   64,vlSelf->SimTop__DOT__arbiter__DOT__c_5);
    }
    if (VL_UNLIKELY((1U & (((0U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state)) 
                            & ((1U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state)) 
                               & (2U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state)))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[LoadStore <===> SRAM] exec ifvr%x,%x lsvr%x,%x\n",
                   1,(1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__state)),
                   1,(IData)(vlSelf->SimTop__DOT___bridge_io_in_req_ready),
                   1,vlSelf->SimTop__DOT___bridge_1_io_out_ar_valid,
                   1,(IData)(vlSelf->SimTop__DOT___arbiter_LoadStore_ar_ready));
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSelf->reset)) 
                           & (~ (((3U == (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_instr))) 
                                  | (~ (IData)((3U 
                                                == 
                                                (3U 
                                                 & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_instr)))))) 
                                 | (~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT____Vcellinp__alu__io_in_valid)))))))) {
        VL_WRITEF("[%0t] %%Error: SimTop.v:1401: Assertion failed in %NSimTop.core.backend.exu.alu: Assertion failed\n    at ALU.scala:128 assert(io.cfIn.instr(1, 0) === \"b11\".U || isRVC || !valid)\n\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/SimTop.v", 1401, "");
        VL_WRITEF("[%0t] %%Error: SimTop.v:1403: Assertion failed in %NSimTop.core.backend.exu.alu\n",
                  64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/SimTop.v", 1403, "");
    }
    vlSelf->__Vdlyvset__SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory__v0 = 0U;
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
    __Vdly__SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus 
        = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus;
    __Vdly__SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode 
        = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode;
    vlSelf->__Vdly__SimTop__DOT__core__DOT__dataBuffer_0_cf_pc 
        = vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_pc;
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] TP_SRAM: ",64,
                   vlSelf->SimTop__DOT__TP_SRAM__DOT__c);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[State] statels %x,%x\n",
                   1,vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load,
                   1,(IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_store));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] TP_SRAM: ",64,
                   vlSelf->SimTop__DOT__TP_SRAM__DOT__c_1);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"iWen %x iRen %x iReadAddr %x\n",
                   1,vlSelf->SimTop__DOT__TP_SRAM__DOT__state_store,
                   1,(IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load),
                   32,((0U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))
                        ? ((1U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))
                            ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__reqAddr
                            : vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqAddr)
                        : ((IData)(vlSelf->SimTop__DOT__arbiter__DOT___GEN)
                            ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqAddr
                            : vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__reqAddr)));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] TP_SRAM_1: ",
                   64,vlSelf->SimTop__DOT__MMIO__DOT__c);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[State] statels %x,%x\n",
                   1,vlSelf->SimTop__DOT__MMIO__DOT__state_load,
                   1,(IData)(vlSelf->SimTop__DOT__MMIO__DOT__state_store));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] TP_SRAM_1: ",
                   64,vlSelf->SimTop__DOT__MMIO__DOT__c_1);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"iWen %x iRen %x iReadAddr %x\n",
                   1,vlSelf->SimTop__DOT__MMIO__DOT__state_store,
                   1,(IData)(vlSelf->SimTop__DOT__MMIO__DOT__state_load),
                   32,((IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_chosen)
                        ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqAddr
                        : vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__reqAddr));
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
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] SimTop: ",64,
                   vlSelf->SimTop__DOT__c);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"Check addr: %x\n",32,
                   ((0U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))
                     ? ((1U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))
                         ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__reqAddr
                         : vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqAddr)
                     : ((IData)(vlSelf->SimTop__DOT__arbiter__DOT___GEN)
                         ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqAddr
                         : vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__reqAddr)));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] SimTop: ",64,
                   vlSelf->SimTop__DOT__c_1);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"MMIO (%x,%x) addr 0x%x SRAM (%x,%x) addr 0x%x\n",
                   1,((~ (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_bits_write)) 
                      & (IData)(vlSelf->SimTop__DOT__core__DOT___mmioXbar_io_out_req_valid)),
                   1,(1U & (~ (IData)(vlSelf->SimTop__DOT__MMIO__DOT__state_load))),
                   32,((IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_chosen)
                        ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqAddr
                        : vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__reqAddr),
                   1,((0U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))
                       ? ((1U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))
                           ? (1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__state))
                           : (IData)(vlSelf->SimTop__DOT___bridge_1_io_out_ar_valid))
                       : ((IData)(vlSelf->SimTop__DOT__arbiter__DOT___GEN)
                           ? (IData)(vlSelf->SimTop__DOT___bridge_1_io_out_ar_valid)
                           : (1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__state)))),
                   1,(1U & (~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load))),
                   32,((0U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))
                        ? ((1U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))
                            ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__reqAddr
                            : vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqAddr)
                        : ((IData)(vlSelf->SimTop__DOT__arbiter__DOT___GEN)
                            ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqAddr
                            : vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__reqAddr)));
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___T_24) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] Cache_fake: ",
                   64,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___T_24) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"in.req: addr = 0x%x, len =   1, write = %1#, strb = 0x%x, data = 0x%x\n",
                   32,(IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT____Vcellinp__lsExecUnit__io_in_bits_srcA),
                   1,vlSelf->SimTop__DOT__core__DOT___backend_io_dmem_req_bits_write,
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
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT___bridge_1_io_in_req_ready) 
                            & (1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__state))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] Cache_fake: ",
                   64,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_1);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT___bridge_1_io_in_req_ready) 
                            & (1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__state))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"mem.req: addr = 0x%x, len = %3#, write = %1#, strb = 0x%x, data = 0x%x\n",
                   32,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqAddr,
                   8,(IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqLen),
                   1,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqWrite,
                   8,(IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqStrb),
                   64,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqData);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT___bridge_1_io_in_resp_valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] Cache_fake: ",
                   64,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_2);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT___bridge_1_io_in_resp_valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"mem.resp: resp = 0, data = 0x%20#, write = %1#\n",
                   64,((0U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))
                        ? ((1U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))
                            ? 0ULL : vlSelf->SimTop__DOT___TP_SRAM_io_r_bits_data)
                        : ((1U & ((~ ((~ (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_15)) 
                                      | (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_8))) 
                                  | (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_1)))
                            ? vlSelf->SimTop__DOT___TP_SRAM_io_r_bits_data
                            : 0ULL)),1,(IData)(vlSelf->SimTop__DOT__bridge_1__DOT__wen));
    }
    if (VL_UNLIKELY((1U & ((5U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__state)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] Cache_fake: ",
                   64,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_3);
    }
    if (VL_UNLIKELY((1U & ((5U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__state)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"in.resp: resp = 0, data = 0x%20#, write = %1#\n",
                   64,vlSelf->SimTop__DOT__core__DOT___io_dmem_cache_io_in_resp_bits_data,
                   1,((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__ismmioRec)
                       ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__mmioWrite)
                       : (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__memWrite)));
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___T) 
                            | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___T_24)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] IFU_embedded: ",
                   64,vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__c);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___T) 
                            | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___T_24)) 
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
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___T_9) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] IFU_embedded: ",
                   64,vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__c_1);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___T_9) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[IFO] pc=%x inst=%x npc=%x ipf 0\n",
                   64,vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc,
                   64,((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__ismmioRec)
                        ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__mmioData
                        : vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__memData),
                   64,(4ULL + vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc));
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
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___T_24) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] Cache_fake_1: ",
                   64,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___T_24) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"in.req: addr = 0x%x, len =   1, write = 0, strb = 0x00, data = 0x0000000000000000\n",
                   32,(IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc));
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT___bridge_io_in_req_ready) 
                            & (1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__state))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] Cache_fake_1: ",
                   64,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_1);
    }
    if (VL_UNLIKELY((1U & (((IData)(vlSelf->SimTop__DOT___bridge_io_in_req_ready) 
                            & (1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__state))) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"mem.req: addr = 0x%x, len = %3#, write = 0, strb = 0x00, data = 0x0000000000000000\n",
                   32,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__reqAddr,
                   8,(IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__reqLen));
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT___bridge_io_in_resp_valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] Cache_fake_1: ",
                   64,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_2);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT___bridge_io_in_resp_valid) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"mem.resp: resp = 0, data = 0x%20#, write = %1#\n",
                   64,((0U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))
                        ? ((1U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))
                            ? vlSelf->SimTop__DOT___TP_SRAM_io_r_bits_data
                            : 0ULL) : ((IData)(vlSelf->SimTop__DOT__arbiter__DOT___GEN)
                                        ? 0ULL : vlSelf->SimTop__DOT___TP_SRAM_io_r_bits_data)),
                   1,(IData)(vlSelf->SimTop__DOT__bridge__DOT__wen));
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___T) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] Cache_fake_1: ",
                   64,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_3);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___T) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"in.resp: resp = 0, data = 0x%20#, write = %1#\n",
                   64,((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__ismmioRec)
                        ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__mmioData
                        : vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__memData),
                   1,((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__ismmioRec)
                       ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__mmioWrite)
                       : (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__memWrite)));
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
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] Core: ",64,vlSelf->SimTop__DOT__core__DOT__c_1);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[Inst] Req(%1#,%1#)\t   addr 0x%x len %3# size %1# user 0 id 0; Resp(%1#,1) data 0x%x last 1 resp 0 user 0 id 0\n",
                   1,(1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__state)),
                   1,(IData)(vlSelf->SimTop__DOT___bridge_io_in_req_ready),
                   32,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__reqAddr,
                   8,(IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__reqLen),
                   3,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__reqSize,
                   1,(IData)(vlSelf->SimTop__DOT___bridge_io_in_resp_valid),
                   64,((0U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))
                        ? ((1U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))
                            ? vlSelf->SimTop__DOT___TP_SRAM_io_r_bits_data
                            : 0ULL) : ((IData)(vlSelf->SimTop__DOT__arbiter__DOT___GEN)
                                        ? 0ULL : vlSelf->SimTop__DOT___TP_SRAM_io_r_bits_data)));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] Core: ",64,vlSelf->SimTop__DOT__core__DOT__c_2);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[Data] Req(%1#,%1#) isW %1# addr 0x%x len %3# size %1# data 0x%x strb %b last %1# user 0 id 0; Resp(%1#,1) isW %1# data 0x%x last 1 resp 0 user 0 id 0\n",
                   1,(1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__state)),
                   1,(IData)(vlSelf->SimTop__DOT___bridge_1_io_in_req_ready),
                   1,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqWrite,
                   32,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqAddr,
                   8,(IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqLen),
                   3,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqSize,
                   64,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqData,
                   8,(IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqStrb),
                   1,vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqLast,
                   1,(IData)(vlSelf->SimTop__DOT___bridge_1_io_in_resp_valid),
                   1,vlSelf->SimTop__DOT__bridge_1__DOT__wen,
                   64,((0U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))
                        ? ((1U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))
                            ? 0ULL : vlSelf->SimTop__DOT___TP_SRAM_io_r_bits_data)
                        : ((1U & ((~ ((~ (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_15)) 
                                      | (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_8))) 
                                  | (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_1)))
                            ? vlSelf->SimTop__DOT___TP_SRAM_io_r_bits_data
                            : 0ULL)));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] Core: ",64,vlSelf->SimTop__DOT__core__DOT__c_3);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[MMIO] Req(%1#,%1#) isW %1# addr 0x%x len %3# size %1# data 0x%x strb %b last %1# user 0 id 0; Resp(%1#,1) isW %1# data 0x%x last 1 resp 0 user 0 id 0\n",
                   1,vlSelf->SimTop__DOT__core__DOT___mmioXbar_io_out_req_valid,
                   1,(IData)(vlSelf->SimTop__DOT___bridge_2_io_in_req_ready),
                   1,vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_bits_write,
                   32,((IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_chosen)
                        ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqAddr
                        : vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__reqAddr),
                   8,(IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_bits_len),
                   3,((IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_chosen)
                       ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqSize)
                       : (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__reqSize)),
                   64,((IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_chosen)
                        ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqData
                        : 0ULL),8,((IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_chosen)
                                    ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqStrb)
                                    : 0U),1,((IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_chosen)
                                              ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqLast)
                                              : (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__reqLast)),
                   1,(IData)(vlSelf->SimTop__DOT___bridge_2_io_in_resp_valid),
                   1,vlSelf->SimTop__DOT__bridge_2__DOT__wen,
                   64,vlSelf->SimTop__DOT___MMIO_io_r_bits_data);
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
                      & (IData)(vlSelf->SimTop__DOT__core__DOT___io_imem_cache_io_in_resp_valid)),
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT___idu_io_in_0_ready),
                   1,vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid);
    }
    if (VL_UNLIKELY((1U & (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush)) 
                            & (IData)(vlSelf->SimTop__DOT__core__DOT___io_imem_cache_io_in_resp_valid)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] Frontend_embedded: ",
                   64,vlSelf->SimTop__DOT__core__DOT__frontend__DOT__c_2);
    }
    if (VL_UNLIKELY((1U & (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush)) 
                            & (IData)(vlSelf->SimTop__DOT__core__DOT___io_imem_cache_io_in_resp_valid)) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"IFU: pc = 0x%x, instr = 0x%x\n",
                   64,vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc,
                   64,((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__ismmioRec)
                        ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__mmioData
                        : vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__memData));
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
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__reqLast 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___T_24) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__reqLast));
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqLast 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___T_24) 
           | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqLast));
    vlSelf->SimTop__DOT__bridge_2__DOT__awAck = ((~ (IData)(vlSelf->reset)) 
                                                 & ((~ (IData)(vlSelf->SimTop__DOT__bridge_2__DOT___wSend_T_5)) 
                                                    & ((IData)(vlSelf->SimTop__DOT__bridge_2__DOT___wSend_T) 
                                                       | (IData)(vlSelf->SimTop__DOT__bridge_2__DOT__awAck))));
    vlSelf->SimTop__DOT__bridge_1__DOT__awAck = ((~ (IData)(vlSelf->reset)) 
                                                 & ((~ (IData)(vlSelf->SimTop__DOT__bridge_1__DOT___wSend_T_5)) 
                                                    & ((IData)(vlSelf->SimTop__DOT__bridge_1__DOT___wSend_T) 
                                                       | (IData)(vlSelf->SimTop__DOT__bridge_1__DOT__awAck))));
    vlSelf->SimTop__DOT__bridge_1__DOT__wAck = ((~ (IData)(vlSelf->reset)) 
                                                & ((~ (IData)(vlSelf->SimTop__DOT__bridge_1__DOT___wSend_T_5)) 
                                                   & ((IData)(vlSelf->SimTop__DOT__bridge_1__DOT___wSend_T_1) 
                                                      | (IData)(vlSelf->SimTop__DOT__bridge_1__DOT__wAck))));
    vlSelf->__Vdly__SimTop__DOT__TP_SRAM__DOT__state_store 
        = ((~ (IData)(vlSelf->reset)) & ((~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_store)) 
                                         & ((((~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_store)) 
                                              & (IData)(vlSelf->SimTop__DOT___bridge_1_io_out_aw_valid)) 
                                             & (IData)(vlSelf->SimTop__DOT___bridge_1_io_out_w_valid)) 
                                            | (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_store))));
    vlSelf->SimTop__DOT__bridge_2__DOT__wAck = ((~ (IData)(vlSelf->reset)) 
                                                & ((~ (IData)(vlSelf->SimTop__DOT__bridge_2__DOT___wSend_T_5)) 
                                                   & ((IData)(vlSelf->SimTop__DOT__bridge_2__DOT___wSend_T_1) 
                                                      | (IData)(vlSelf->SimTop__DOT__bridge_2__DOT__wAck))));
    vlSelf->__Vdly__SimTop__DOT__MMIO__DOT__state_store 
        = ((~ (IData)(vlSelf->reset)) & ((~ (IData)(vlSelf->SimTop__DOT__MMIO__DOT__state_store)) 
                                         & ((((~ (IData)(vlSelf->SimTop__DOT__MMIO__DOT__state_store)) 
                                              & (IData)(vlSelf->SimTop__DOT___bridge_2_io_out_aw_valid)) 
                                             & (IData)(vlSelf->SimTop__DOT___bridge_2_io_out_w_valid)) 
                                            | (IData)(vlSelf->SimTop__DOT__MMIO__DOT__state_store))));
    vlSelf->__Vdly__SimTop__DOT__MMIO__DOT__state_load 
        = ((~ (IData)(vlSelf->reset)) & ((~ (IData)(vlSelf->SimTop__DOT__MMIO__DOT__state_load)) 
                                         & (((~ (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_bits_write)) 
                                             & (IData)(vlSelf->SimTop__DOT__core__DOT___mmioXbar_io_out_req_valid)) 
                                            | (IData)(vlSelf->SimTop__DOT__MMIO__DOT__state_load))));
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
    vlSelf->__Vdly__SimTop__DOT__core__DOT__frontend__DOT__valid 
        = ((~ (IData)(vlSelf->reset)) & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush)) 
                                         & ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___T_9) 
                                            | ((~ ((IData)(vlSelf->SimTop__DOT__core__DOT___frontend_io_out_0_ready_T_1) 
                                                   & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT___idu_io_out_0_valid))) 
                                               & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid)))));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__alreadyOutFire 
        = ((~ (IData)(vlSelf->reset)) & ((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__state)) 
                                         & ((5U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__state)) 
                                            | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__alreadyOutFire))));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__alreadyOutFire 
        = ((~ (IData)(vlSelf->reset)) & ((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__state)) 
                                         & ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___T) 
                                            | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__alreadyOutFire))));
    vlSelf->__Vdly__SimTop__DOT__TP_SRAM__DOT__state_load 
        = ((~ (IData)(vlSelf->reset)) & ((~ (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load)) 
                                         & (((0U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))
                                              ? ((1U 
                                                  == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))
                                                  ? 
                                                 (1U 
                                                  == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__state))
                                                  : (IData)(vlSelf->SimTop__DOT___bridge_1_io_out_ar_valid))
                                              : ((IData)(vlSelf->SimTop__DOT__arbiter__DOT___GEN)
                                                  ? (IData)(vlSelf->SimTop__DOT___bridge_1_io_out_ar_valid)
                                                  : 
                                                 (1U 
                                                  == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__state)))) 
                                            | (IData)(vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load))));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__needFlush 
        = ((~ (IData)(vlSelf->reset)) & ((~ ((0U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__state)) 
                                             & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__needFlush))) 
                                         & (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush) 
                                             & (0U 
                                                != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__state))) 
                                            | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__needFlush))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid 
        = ((~ (IData)(vlSelf->reset)) & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush)) 
                                         & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT___io_in_0_ready_T_1) 
                                            | ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_valid)) 
                                               & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid)))));
    if (vlSelf->SimTop__DOT__core__DOT__backend__DOT___wbu_io_wb_rfWen) {
        vlSelf->__Vdlyvval__SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__backend__DOT___wbu_io_wb_rfData;
        vlSelf->__Vdlyvset__SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory__v0 = 1U;
        vlSelf->__Vdlyvdim0__SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory__v0 
            = vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_rfDest;
    }
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__rdataLatch 
        = vlSelf->SimTop__DOT__core__DOT___io_dmem_cache_io_in_resp_bits_data;
    if (vlSelf->SimTop__DOT__core__DOT___mmioXbar_io_in_1_resp_valid) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__mmioData 
            = vlSelf->SimTop__DOT___MMIO_io_r_bits_data;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__mmioWrite 
            = vlSelf->SimTop__DOT__bridge_2__DOT__wen;
    }
    if (vlSelf->SimTop__DOT___bridge_1_io_in_resp_valid) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__memData 
            = ((0U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))
                ? ((1U == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))
                    ? 0ULL : vlSelf->SimTop__DOT___TP_SRAM_io_r_bits_data)
                : ((1U & ((~ ((~ (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_15)) 
                              | (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_8))) 
                          | (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_1)))
                    ? vlSelf->SimTop__DOT___TP_SRAM_io_r_bits_data
                    : 0ULL));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__memWrite 
            = vlSelf->SimTop__DOT__bridge_1__DOT__wen;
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
                      & (IData)(vlSelf->__VdfgTmp_h1413d0ee__0)))) 
               & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_rfWen));
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_fuType 
            = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuType;
    }
    if ((1U & (~ ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT___T_1)) 
                  | (0U != (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value)))))) {
        vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockIdx 
            = (3U != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__state));
    }
    vlSelf->SimTop__DOT__io_commit_REG = vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid_1;
    vlSelf->SimTop__DOT__io_instr_REG = vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_instr;
    vlSelf->SimTop__DOT__io_pc_REG = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush)
                                       ? vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_redirect_target
                                       : vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_pnpc);
    if (vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_valid) {
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_commits_2 
            = ((8U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl))
                ? (((QData)((IData)((- (IData)((1U 
                                                & (IData)(
                                                          (vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT__res 
                                                           >> 0x1fU))))))) 
                    << 0x20U) | (QData)((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT__res)))
                : vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT__res);
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_pc 
            = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pc;
    }
    if (vlSelf->reset) {
        vlSelf->SimTop__DOT__MMIO__DOT__c_1 = 0ULL;
        vlSelf->SimTop__DOT__MMIO__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__TP_SRAM__DOT__c_1 = 0ULL;
        vlSelf->SimTop__DOT__TP_SRAM__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__arbiter__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__arbiter__DOT__c_1 = 0ULL;
        vlSelf->SimTop__DOT__arbiter__DOT__c_2 = 0ULL;
        vlSelf->SimTop__DOT__arbiter__DOT__c_3 = 0ULL;
        vlSelf->SimTop__DOT__arbiter__DOT__c_4 = 0ULL;
        vlSelf->SimTop__DOT__arbiter__DOT__c_5 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_1 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_2 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_3 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_1 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_2 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_3 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu__DOT__c = 0ULL;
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
        vlSelf->SimTop__DOT__core__DOT__c_3 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__c_2 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__c_1 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__c_1 = 0ULL;
        vlSelf->SimTop__DOT__c = 0ULL;
        vlSelf->__Vdly__SimTop__DOT__arbiter__DOT__state = 0U;
        __Vdly__SimTop__DOT__core__DOT__mmioXbar__DOT__state = 0U;
        __Vdly__SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus = 0xa00001800ULL;
        __Vdly__SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode = 3U;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__busy = 0U;
    } else {
        vlSelf->SimTop__DOT__MMIO__DOT__c_1 = (1ULL 
                                               + vlSelf->SimTop__DOT__MMIO__DOT__c_1);
        vlSelf->SimTop__DOT__MMIO__DOT__c = (1ULL + vlSelf->SimTop__DOT__MMIO__DOT__c);
        vlSelf->SimTop__DOT__TP_SRAM__DOT__c_1 = (1ULL 
                                                  + vlSelf->SimTop__DOT__TP_SRAM__DOT__c_1);
        vlSelf->SimTop__DOT__TP_SRAM__DOT__c = (1ULL 
                                                + vlSelf->SimTop__DOT__TP_SRAM__DOT__c);
        vlSelf->SimTop__DOT__arbiter__DOT__c = (1ULL 
                                                + vlSelf->SimTop__DOT__arbiter__DOT__c);
        vlSelf->SimTop__DOT__arbiter__DOT__c_1 = (1ULL 
                                                  + vlSelf->SimTop__DOT__arbiter__DOT__c_1);
        vlSelf->SimTop__DOT__arbiter__DOT__c_2 = (1ULL 
                                                  + vlSelf->SimTop__DOT__arbiter__DOT__c_2);
        vlSelf->SimTop__DOT__arbiter__DOT__c_3 = (1ULL 
                                                  + vlSelf->SimTop__DOT__arbiter__DOT__c_3);
        vlSelf->SimTop__DOT__arbiter__DOT__c_4 = (1ULL 
                                                  + vlSelf->SimTop__DOT__arbiter__DOT__c_4);
        vlSelf->SimTop__DOT__arbiter__DOT__c_5 = (1ULL 
                                                  + vlSelf->SimTop__DOT__arbiter__DOT__c_5);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_1 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_1);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_2 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_2);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_3 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_3);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_1 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_1);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_2 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_2);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_3 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_3);
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu__DOT__c 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu__DOT__c);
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
        vlSelf->SimTop__DOT__core__DOT__c_3 = (1ULL 
                                               + vlSelf->SimTop__DOT__core__DOT__c_3);
        vlSelf->SimTop__DOT__core__DOT__c_2 = (1ULL 
                                               + vlSelf->SimTop__DOT__core__DOT__c_2);
        vlSelf->SimTop__DOT__core__DOT__c_1 = (1ULL 
                                               + vlSelf->SimTop__DOT__core__DOT__c_1);
        vlSelf->SimTop__DOT__core__DOT__c = (1ULL + vlSelf->SimTop__DOT__core__DOT__c);
        vlSelf->SimTop__DOT__c_1 = (1ULL + vlSelf->SimTop__DOT__c_1);
        vlSelf->SimTop__DOT__c = (1ULL + vlSelf->SimTop__DOT__c);
        if ((0U != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))) {
            if (vlSelf->SimTop__DOT__arbiter__DOT___T_26) {
                if (vlSelf->SimTop__DOT___arbiter_InstFetch_r_valid) {
                    vlSelf->__Vdly__SimTop__DOT__arbiter__DOT__state = 0U;
                }
            } else if (((IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_33) 
                        & (IData)(vlSelf->SimTop__DOT___arbiter_LoadStore_r_valid))) {
                vlSelf->__Vdly__SimTop__DOT__arbiter__DOT__state = 0U;
            }
        } else if (vlSelf->SimTop__DOT__arbiter__DOT___T_1) {
            vlSelf->__Vdly__SimTop__DOT__arbiter__DOT__state = 2U;
        } else if (vlSelf->SimTop__DOT__arbiter__DOT___T_8) {
            vlSelf->__Vdly__SimTop__DOT__arbiter__DOT__state = 1U;
        } else if (vlSelf->SimTop__DOT__arbiter__DOT___T_15) {
            vlSelf->__Vdly__SimTop__DOT__arbiter__DOT__state = 2U;
        }
        if (vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___T) {
            if (vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___T_1) {
                if (vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_bits_write) {
                    if (((((IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_chosen)
                            ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqLast)
                            : (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__reqLast)) 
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
            if (((IData)(vlSelf->SimTop__DOT___bridge_2_io_in_resp_valid) 
                 & (~ (IData)(vlSelf->SimTop__DOT__bridge_2__DOT__wen)))) {
                __Vdly__SimTop__DOT__core__DOT__mmioXbar__DOT__state = 0U;
            }
        } else if (((2U == (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__state)) 
                    & (IData)(vlSelf->SimTop__DOT___bridge_2_io_in_resp_valid))) {
            __Vdly__SimTop__DOT__core__DOT__mmioXbar__DOT__state = 0U;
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
    }
    if (vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_valid) {
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_instr 
            = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_instr;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_cf_pnpc 
            = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pnpc;
    }
    if (vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT___io_in_0_ready_T_1) {
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_rfDest 
            = vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfDest;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_instr 
            = vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_instr;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_cf_pnpc 
            = vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_pnpc;
    }
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqLast 
        = __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqLast;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__reqLast 
        = __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__reqLast;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus 
        = __Vdly__SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode 
        = __Vdly__SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__priviledgeMode;
    if (vlSelf->SimTop__DOT__core__DOT___mmioXbar_io_in_0_resp_valid) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__mmioWrite 
            = vlSelf->SimTop__DOT__bridge_2__DOT__wen;
    }
    if (vlSelf->SimTop__DOT___bridge_io_in_resp_valid) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__memWrite 
            = vlSelf->SimTop__DOT__bridge__DOT__wen;
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___T_24) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__reqSize = 2U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__reqLen = 1U;
    }
    if (vlSelf->reset) {
        vlSelf->__Vdly__SimTop__DOT__core__DOT__dataBuffer_0_cf_pc = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__state = 0U;
        vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inflightSrc = 0U;
        vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__state 
            = __Vdly__SimTop__DOT__core__DOT__mmioXbar__DOT__state;
        __Vdly__SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value = 0U;
    } else {
        if (vlSelf->SimTop__DOT__core__DOT__wen) {
            if ((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid))) {
                vlSelf->__Vdly__SimTop__DOT__core__DOT__dataBuffer_0_cf_pc = 0ULL;
            } else if (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid) {
                vlSelf->__Vdly__SimTop__DOT__core__DOT__dataBuffer_0_cf_pc 
                    = ((IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid)
                        ? vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_pc
                        : 0ULL);
            }
        }
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__state 
            = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__lsu__DOT__lsExecUnit__DOT__casez_tmp;
        if (((0U == (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__state)) 
             & (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___T_1))) {
            vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inflightSrc 
                = vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_chosen;
        }
        vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__state 
            = __Vdly__SimTop__DOT__core__DOT__mmioXbar__DOT__state;
        if (vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT___T_1) {
            __Vdly__SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value 
                = (7U & ((IData)(1U) + (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value)));
        }
    }
    vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value 
        = __Vdly__SimTop__DOT__core__DOT__mmioXbar__DOT__inputArb__DOT__lockCount_value;
    vlSelf->SimTop__DOT__core__DOT___backend_io_in_0_valid_T 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferHead) 
           != (IData)(vlSelf->SimTop__DOT__core__DOT__ringBufferTail));
    vlSelf->io_csr_regs_0 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mstatus;
    vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___T 
        = (0U == (IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT__state));
    vlSelf->io_commit = vlSelf->SimTop__DOT__io_commit_REG;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid_1 
        = ((~ (IData)(vlSelf->reset)) & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT____Vcellinp__isu__io_flush)) 
                                         & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT___exu_io_out_valid)));
    vlSelf->io_instr = vlSelf->SimTop__DOT__io_instr_REG;
    if (vlSelf->reset) {
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__satp = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mcause = 0ULL;
    } else {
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
    }
    vlSelf->io_csr_regs_3 = vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__csr__DOT__mcause;
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____VdfgTmp_ha05fe7d2__0[0U] 
        = (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA);
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____VdfgTmp_ha05fe7d2__0[1U] 
        = (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                   >> 0x20U));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu__DOT__mdu__DOT____VdfgTmp_ha05fe7d2__0[2U] 
        = (1U & (IData)((vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_data_srcA 
                         >> 0x3fU)));
    vlSelf->io_pc = vlSelf->SimTop__DOT__io_pc_REG;
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___T_24) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__ismmioRec 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__ismmio;
    }
    vlSelf->SimTop__DOT__core__DOT___io_dmem_cache_io_in_resp_bits_data 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__ismmioRec)
            ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__mmioData
            : vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__memData);
    if (((IData)(vlSelf->SimTop__DOT___bridge_1_io_in_req_ready) 
         & (1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__state)))) {
        vlSelf->SimTop__DOT__bridge_1__DOT__wen = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqWrite;
    }
    if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___T_24) {
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqLen = 1U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqSize 
            = (3U & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuCtrl));
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqWrite 
            = vlSelf->SimTop__DOT__core__DOT___backend_io_dmem_req_bits_write;
    }
    if (((IData)(vlSelf->SimTop__DOT___bridge_2_io_in_req_ready) 
         & (IData)(vlSelf->SimTop__DOT__core__DOT___mmioXbar_io_out_req_valid))) {
        vlSelf->SimTop__DOT__bridge_2__DOT__wen = vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_out_bits_write;
    }
    if (((IData)(vlSelf->SimTop__DOT___bridge_io_in_req_ready) 
         & (1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__state)))) {
        vlSelf->SimTop__DOT__bridge__DOT__wen = 0U;
    }
    if (vlSelf->reset) {
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_exceptionVec_2 = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_srcAType = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcA = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfWen = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_fuType = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__state = 0U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__state = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfDest = 0U;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_instr = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_pnpc = 0ULL;
    } else {
        if (vlSelf->SimTop__DOT__core__DOT__wen) {
            if ((2U & (IData)(vlSelf->SimTop__DOT__core__DOT__frontend__DOT__valid))) {
                vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_exceptionVec_2 = 0U;
                vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_srcAType = 0U;
                vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcA = 0U;
                vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfWen = 0U;
                vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_fuType = 3U;
                vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfDest = 0U;
                vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_instr = 0ULL;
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
                        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_instr 
                            = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr;
                        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_pnpc 
                            = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_pnpc;
                        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfWen = 1U;
                    } else {
                        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfDest = 0U;
                        vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_instr 
                            = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_instr;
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
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_instr = 0ULL;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_cf_pnpc = 0ULL;
                    vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfWen = 0U;
                }
            }
        }
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__state 
            = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__casez_tmp;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__state 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__casez_tmp;
    }
    if (vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT___T_9) {
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_pc 
            = vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc;
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__idu_io_in_0_bits_r_pnpc 
            = (4ULL + vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__pc);
    }
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__forwardRfWen 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_rfWen) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT____VdfgTmp_haffb9743__0 
        = (1U & (~ ((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuType)) 
                    & (1U != (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_fuType)))));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT___wbu_io_wb_rfWen 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__valid_1) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_rfWen));
    SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcADependEX 
        = ((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcA)) 
           & (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__exu_io_in_bits_r_ctrl_rfDest) 
               == (IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcA)) 
              & (IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__forwardRfWen)));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcAForwardNextCycle 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT____VdfgTmp_haffb9743__0) 
           & (IData)(SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcADependEX));
    vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcAForward 
        = ((0U != (IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcA)) 
           & (((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__wbu_io_in_bits_r_decode_ctrl_rfDest) 
               == (IData)(vlSelf->SimTop__DOT__core__DOT__dataBuffer_0_ctrl_rfSrcA)) 
              & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT___wbu_io_wb_rfWen) 
                 & ((IData)(vlSelf->SimTop__DOT__core__DOT__backend__DOT__isu__DOT____VdfgTmp_haffb9743__0) 
                    | (~ (IData)(SimTop__DOT__core__DOT__backend__DOT__isu__DOT__srcADependEX))))));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT___GEN 
        = (((5U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__state)) 
            & ((5U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__state)) 
               | (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__alreadyOutFire)))
            ? 0U : (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__state));
    vlSelf->SimTop__DOT___bridge_1_io_out_aw_valid 
        = ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqWrite) 
           & ((~ (IData)(vlSelf->SimTop__DOT__bridge_1__DOT__awAck)) 
              & (1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__state))));
    vlSelf->SimTop__DOT___bridge_1_io_out_w_valid = 
        ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqWrite) 
         & ((~ (IData)(vlSelf->SimTop__DOT__bridge_1__DOT__wAck)) 
            & (1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__state))));
    vlSelf->SimTop__DOT___bridge_1_io_out_ar_valid 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqWrite)) 
           & (1U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__state)));
    vlSelf->SimTop__DOT__core__DOT___io_imem_cache_io_in_resp_valid 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__needFlush)) 
           & (5U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__state)));
    vlSelf->SimTop__DOT__arbiter__DOT___T_15 = ((1U 
                                                 != (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__state)) 
                                                & (IData)(vlSelf->SimTop__DOT___bridge_1_io_out_ar_valid));
    vlSelf->SimTop__DOT__arbiter__DOT___T_8 = ((~ (IData)(vlSelf->SimTop__DOT___bridge_1_io_out_ar_valid)) 
                                               & (1U 
                                                  == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__state)));
    vlSelf->SimTop__DOT__arbiter__DOT___T_1 = ((1U 
                                                == (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__state)) 
                                               & (IData)(vlSelf->SimTop__DOT___bridge_1_io_out_ar_valid));
    vlSelf->SimTop__DOT__arbiter__DOT____VdfgTmp_h8ed2ed50__0 
        = ((~ (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_1)) 
           & (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_8));
    vlSelf->SimTop__DOT__arbiter__DOT___GEN_0 = ((IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_1) 
                                                 | ((~ (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_8)) 
                                                    & (IData)(vlSelf->SimTop__DOT__arbiter__DOT___T_15)));
}

VL_INLINE_OPT void VSimTop___024root___nba_sequent__TOP__1(VSimTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VSimTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VSimTop___024root___nba_sequent__TOP__1\n"); );
    // Init
    QData/*63:0*/ __Vfunc_SimTop__DOT__TP_SRAM__DOT__mem__DOT__vaddr_read__0__Vfuncout;
    __Vfunc_SimTop__DOT__TP_SRAM__DOT__mem__DOT__vaddr_read__0__Vfuncout = 0;
    // Body
    if (vlSelf->SimTop__DOT__TP_SRAM__DOT__state_load) {
        VSimTop___024root____Vdpiimwrap_SimTop__DOT__TP_SRAM__DOT__mem__DOT__vaddr_read_TOP(
                                                                                (&(vlSymsp->__Vscope_SimTop__TP_SRAM__mem)), 
                                                                                "/home/marinatoo/ysyx-workbench/npc/playground/resources/MEM.sv", 0x2cU, (QData)((IData)(
                                                                                ((0U 
                                                                                != (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))
                                                                                 ? 
                                                                                ((1U 
                                                                                == (IData)(vlSelf->SimTop__DOT__arbiter__DOT__state))
                                                                                 ? vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__reqAddr
                                                                                 : vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqAddr)
                                                                                 : 
                                                                                ((IData)(vlSelf->SimTop__DOT__arbiter__DOT___GEN)
                                                                                 ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqAddr
                                                                                 : vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__reqAddr)))), 8U, __Vfunc_SimTop__DOT__TP_SRAM__DOT__mem__DOT__vaddr_read__0__Vfuncout);
        vlSelf->SimTop__DOT___TP_SRAM_io_r_bits_data 
            = __Vfunc_SimTop__DOT__TP_SRAM__DOT__mem__DOT__vaddr_read__0__Vfuncout;
    } else {
        vlSelf->SimTop__DOT___TP_SRAM_io_r_bits_data = 0ULL;
    }
    if (vlSelf->SimTop__DOT__TP_SRAM__DOT__state_store) {
        VSimTop___024root____Vdpiimwrap_SimTop__DOT__TP_SRAM__DOT__mem__DOT__vaddr_write_TOP(
                                                                                (&(vlSymsp->__Vscope_SimTop__TP_SRAM__mem)), 
                                                                                "/home/marinatoo/ysyx-workbench/npc/playground/resources/MEM.sv", 0x32U, (QData)((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqAddr)), 
                                                                                (0xffU 
                                                                                & (((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqStrb) 
                                                                                >> 7U) 
                                                                                + 
                                                                                ((1U 
                                                                                & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqStrb) 
                                                                                >> 6U)) 
                                                                                + 
                                                                                ((1U 
                                                                                & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqStrb) 
                                                                                >> 5U)) 
                                                                                + 
                                                                                ((1U 
                                                                                & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqStrb) 
                                                                                >> 4U)) 
                                                                                + 
                                                                                ((1U 
                                                                                & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqStrb) 
                                                                                >> 3U)) 
                                                                                + 
                                                                                ((1U 
                                                                                & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqStrb) 
                                                                                >> 2U)) 
                                                                                + 
                                                                                ((1U 
                                                                                & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqStrb) 
                                                                                >> 1U)) 
                                                                                + 
                                                                                (1U 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqStrb)))))))))), vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqData);
    }
}

VL_INLINE_OPT void VSimTop___024root___nba_sequent__TOP__2(VSimTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VSimTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VSimTop___024root___nba_sequent__TOP__2\n"); );
    // Init
    QData/*63:0*/ __Vfunc_SimTop__DOT__MMIO__DOT__mem__DOT__vaddr_read__2__Vfuncout;
    __Vfunc_SimTop__DOT__MMIO__DOT__mem__DOT__vaddr_read__2__Vfuncout = 0;
    // Body
    if (vlSelf->SimTop__DOT__MMIO__DOT__state_load) {
        VSimTop___024root____Vdpiimwrap_SimTop__DOT__TP_SRAM__DOT__mem__DOT__vaddr_read_TOP(
                                                                                (&(vlSymsp->__Vscope_SimTop__MMIO__mem)), 
                                                                                "/home/marinatoo/ysyx-workbench/npc/playground/resources/MEM.sv", 0x2cU, (QData)((IData)(
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_chosen)
                                                                                 ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqAddr
                                                                                 : vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__reqAddr))), 8U, __Vfunc_SimTop__DOT__MMIO__DOT__mem__DOT__vaddr_read__2__Vfuncout);
        vlSelf->SimTop__DOT___MMIO_io_r_bits_data = __Vfunc_SimTop__DOT__MMIO__DOT__mem__DOT__vaddr_read__2__Vfuncout;
    } else {
        vlSelf->SimTop__DOT___MMIO_io_r_bits_data = 0ULL;
    }
    if (vlSelf->SimTop__DOT__MMIO__DOT__state_store) {
        VSimTop___024root____Vdpiimwrap_SimTop__DOT__TP_SRAM__DOT__mem__DOT__vaddr_write_TOP(
                                                                                (&(vlSymsp->__Vscope_SimTop__MMIO__mem)), 
                                                                                "/home/marinatoo/ysyx-workbench/npc/playground/resources/MEM.sv", 0x32U, (QData)((IData)(
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_chosen)
                                                                                 ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqAddr
                                                                                 : vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__reqAddr))), 
                                                                                (0xffU 
                                                                                & ((((IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_chosen)
                                                                                 ? (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqStrb)
                                                                                 : 0U) 
                                                                                >> 7U) 
                                                                                + 
                                                                                (((IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_chosen) 
                                                                                & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqStrb) 
                                                                                >> 6U)) 
                                                                                + 
                                                                                (((IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_chosen) 
                                                                                & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqStrb) 
                                                                                >> 5U)) 
                                                                                + 
                                                                                (((IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_chosen) 
                                                                                & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqStrb) 
                                                                                >> 4U)) 
                                                                                + 
                                                                                (((IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_chosen) 
                                                                                & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqStrb) 
                                                                                >> 3U)) 
                                                                                + 
                                                                                (((IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_chosen) 
                                                                                & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqStrb) 
                                                                                >> 2U)) 
                                                                                + 
                                                                                (((IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_chosen) 
                                                                                & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqStrb) 
                                                                                >> 1U)) 
                                                                                + 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_chosen) 
                                                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqStrb)))))))))), 
                                                                                ((IData)(vlSelf->SimTop__DOT__core__DOT__mmioXbar__DOT___inputArb_io_chosen)
                                                                                 ? vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__reqData
                                                                                 : 0ULL));
    }
}
