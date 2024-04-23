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

VL_INLINE_OPT void VSimTop___024root___nba_sequent__TOP__0(VSimTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VSimTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VSimTop___024root___nba_sequent__TOP__0\n"); );
    // Init
    CData/*0:0*/ __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T = 0;
    CData/*2:0*/ __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet = 0;
    CData/*0:0*/ __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__valid_1;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__valid_1 = 0;
    CData/*0:0*/ __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T = 0;
    CData/*2:0*/ __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet = 0;
    // Body
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[DPQ] size 0 head 0 tail 0 enq 0 deq 0\n");
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] Core: ",64,vlSelf->SimTop__DOT__core__DOT__c);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"flush = 0000, 0: frontend:(0,1), backend:(0,1); 1: frontend:(0,1), backend:(0,0)\n");
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] AXI4Lite_Arbiter: ",
                   64,vlSelf->SimTop__DOT__arbiter__DOT__c_3);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[DONT CARE <=X=> SRAM] idle ifvr0,0 lsvr0,1\n");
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
        VL_FWRITEF(0x80000002U,"flush = 0000, {{{ [ifu]<0--=10>[idu]<00== }}}\n");
    }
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
        VL_FWRITEF(0x80000002U,"flush = 00, {{{ ==10>[isu]<0---1>[exu]<0---1>[wbu] }}}\n");
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_5);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[isFD:0 isFDreg:0 inFire:0 invalid:0\n");
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_6);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[isFM:0 isFMreg:0 metawreq:0 widx:0 ridx:0\n");
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s1__DOT__c_1);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"in.vr(0,%1#), out.vr(0,1), addr = 00000000, dataReadBus.req.valid = 0\n",
                   1,(1U & (~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T))));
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
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] SRAMTemplate_2: ",
                   64,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__c);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"Resetting...\n");
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_in_ready) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] IFU_embedded: ",
                   64,vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__c);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_in_ready) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[IFI] pc=0000000080000000 redirect 0 npc 0000000080000004 pc 0000000080000000 pnpc 0000000080000004\n");
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"Req @<0---%x>[S1]<0---1>[S2]<0---1>[S3]<0---1>@ Resp\n",
                   1,(1U & (~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T))));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_1);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[Meta Read] [S1]<0---%x>[SRAM]\n",
                   1,(1U & (~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T))));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] dcache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_2);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[Data Read] [S1]<0---1>[SRAM] [S3]<0---1>[SRAM]\n");
    }
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet;
    __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T 
        = vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet;
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T;
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_in_ready) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s1__DOT__c);
    }
    if (VL_UNLIKELY((1U & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_in_ready) 
                           & (~ (IData)(vlSelf->reset)))))) {
        VL_FWRITEF(0x80000002U,"[L1$] Cache stage 1, addr in: 80000000, user: 0000000080000000, id: bed\n");
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s1__DOT__c_1);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"in.vr(1,%1#), out.vr(%1#,%1#), addr = 80000000, dataReadBus.req.valid = %1#\n",
                   1,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_in_ready,
                   1,(1U & (~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T))),
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___readArb_io_out_valid),
                   1,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___readArb_io_out_valid);
    }
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__valid_1 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid_1;
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_5);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[isFD:0 isFDreg:0 inFire:%1# invalid:%1#\n",
                   1,((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___readArb_io_out_valid) 
                      & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid)),
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_6);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[isFM:0 isFMreg:0 metawreq:0 widx:%x ridx:%x\n",
                   3,(7U & (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
                            >> 5U)),3,(7U & (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr 
                                             >> 5U)));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"Req @<1---%x>[S1]<%x---%x>[S2]<%x---%x>[S3]<0---1>@ Resp\n",
                   1,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_in_ready,
                   1,(1U & (~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T))),
                   1,(IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___readArb_io_out_valid),
                   1,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid,
                   1,(1U & (~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid_1))));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_1);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[Meta Read] [S1]<%x---%x>[SRAM]\n",
                   1,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___readArb_io_out_valid,
                   1,(1U & (~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T))));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_2);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[Data Read] [S1]<%x---1>[SRAM] [S3]<0---%x>[SRAM]\n",
                   1,vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___readArb_io_out_valid,
                   1,(1U & (~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___readArb_io_out_valid))));
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[%20#] icache: ",64,
                   vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_3);
    }
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->reset))))) {
        VL_FWRITEF(0x80000002U,"[icache.S1]: addr = 0x80000000, len =   1, write = 0, strb = 0x00, data = 0x0000000000000000\n");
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
    if (vlSelf->reset) {
        vlSelf->SimTop__DOT__arbiter__DOT__c_3 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_6 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_5 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s1__DOT__c_1 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s1__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_1 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_2 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_3 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_4 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_5 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_6 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_5 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s1__DOT__c_1 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_2 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_1 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__c_1 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__c_1 = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__c = 0ULL;
        vlSelf->SimTop__DOT__core__DOT__c = 0ULL;
        __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T = 1U;
        __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet = 0U;
        __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T = 1U;
        __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet = 0U;
    } else {
        vlSelf->SimTop__DOT__arbiter__DOT__c_3 = (1ULL 
                                                  + vlSelf->SimTop__DOT__arbiter__DOT__c_3);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__c 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__c);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_6 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_6);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_5 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_5);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s1__DOT__c_1 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s1__DOT__c_1);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s1__DOT__c 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s1__DOT__c);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_1 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_1);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_2 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_2);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_3 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_3);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_4 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_4);
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_5 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__c_5);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__c 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__c);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_6 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_6);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_5 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_5);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s1__DOT__c_1 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__s1__DOT__c_1);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_2 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_2);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_1 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_1);
        vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__c);
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__c_1 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__backend__DOT__c_1);
        vlSelf->SimTop__DOT__core__DOT__backend__DOT__c 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__backend__DOT__c);
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__c 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__c);
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__c_1 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__frontend__DOT__c_1);
        vlSelf->SimTop__DOT__core__DOT__frontend__DOT__c 
            = (1ULL + vlSelf->SimTop__DOT__core__DOT__frontend__DOT__c);
        vlSelf->SimTop__DOT__core__DOT__c = (1ULL + vlSelf->SimTop__DOT__core__DOT__c);
        if (vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T) {
            __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T 
                = (1U & (~ ((IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T) 
                            & (7U == (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet)))));
            __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet 
                = (7U & ((IData)(1U) + (IData)(vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet)));
        } else {
            __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T = 0U;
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
    }
    __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__valid_1 
        = ((~ (IData)(vlSelf->reset)) & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_in_bits_T) 
                                         | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid_1)));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid 
        = ((~ (IData)(vlSelf->reset)) & ((IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_in_ready) 
                                         | ((~ ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid_1)) 
                                                & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_valid))) 
                                            & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid))));
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet 
        = __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet;
    vlSelf->SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T 
        = __Vdly__SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet 
        = __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T 
        = __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid_1 
        = __Vdly__SimTop__DOT__core__DOT__io_imem_cache__DOT__valid_1;
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_in_bits_T) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_len 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_len;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr 
            = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr;
    }
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_valid 
        = vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid;
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_in_bits_T 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid_1)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid));
    if (vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_in_ready) {
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_len = 1U;
        vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr = 0x80000000U;
    }
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___readArb_io_out_valid 
        = (1U & ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__valid)) 
                 | (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_in_bits_T)));
    vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_in_ready 
        = ((~ (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T)) 
           & (IData)(vlSelf->SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___readArb_io_out_valid));
}

void VSimTop___024root___eval_nba(VSimTop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VSimTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VSimTop___024root___eval_nba\n"); );
    // Body
    if (vlSelf->__VnbaTriggered.at(0U)) {
        VSimTop___024root___nba_sequent__TOP__0(vlSelf);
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
    VlTriggerVec<1> __VpreTriggered;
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
                    VL_FATAL_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/SimTop.v", 2529, "", "Active region did not converge.");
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
                VL_FATAL_MT("/home/marinatoo/ysyx-workbench/npc/soc/vsrc/SimTop.v", 2529, "", "NBA region did not converge.");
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
