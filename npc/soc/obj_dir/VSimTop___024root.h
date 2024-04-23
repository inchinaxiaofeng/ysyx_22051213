// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VSimTop.h for the primary calling header

#ifndef VERILATED_VSIMTOP___024ROOT_H_
#define VERILATED_VSIMTOP___024ROOT_H_  // guard

#include "verilated.h"

class VSimTop__Syms;

class VSimTop___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(clock,0,0);
        VL_IN8(reset,0,0);
        VL_OUT8(io_commit,0,0);
        CData/*0:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___T;
        CData/*2:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT___resetSet;
        CData/*0:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT___s2_io_out_valid;
        CData/*0:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT___s1_io_in_ready;
        CData/*0:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__valid;
        CData/*7:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_len;
        CData/*0:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__valid_1;
        CData/*7:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_len;
        CData/*0:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT___s3_io_in_bits_T;
        CData/*0:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___T;
        CData/*2:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT___resetSet;
        CData/*0:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__dataArray__DOT___readArb_io_out_valid;
        CData/*0:0*/ __Vtrigrprev__TOP__clock;
        CData/*0:0*/ __VactContinue;
        IData/*31:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2_io_in_bits_r_req_addr;
        IData/*31:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s3_io_in_bits_r_req_addr;
        IData/*31:0*/ __VstlIterCount;
        IData/*31:0*/ __VactIterCount;
        VL_OUT64(io_pc,63,0);
        VL_OUT64(io_instr,63,0);
        VL_OUT64(io_gpr_regs_0,63,0);
        VL_OUT64(io_gpr_regs_1,63,0);
        VL_OUT64(io_gpr_regs_2,63,0);
        VL_OUT64(io_gpr_regs_3,63,0);
        VL_OUT64(io_gpr_regs_4,63,0);
        VL_OUT64(io_gpr_regs_5,63,0);
        VL_OUT64(io_gpr_regs_6,63,0);
        VL_OUT64(io_gpr_regs_7,63,0);
        VL_OUT64(io_gpr_regs_8,63,0);
        VL_OUT64(io_gpr_regs_9,63,0);
        VL_OUT64(io_gpr_regs_10,63,0);
        VL_OUT64(io_gpr_regs_11,63,0);
        VL_OUT64(io_gpr_regs_12,63,0);
        VL_OUT64(io_gpr_regs_13,63,0);
        VL_OUT64(io_gpr_regs_14,63,0);
        VL_OUT64(io_gpr_regs_15,63,0);
        VL_OUT64(io_gpr_regs_16,63,0);
        VL_OUT64(io_gpr_regs_17,63,0);
        VL_OUT64(io_gpr_regs_18,63,0);
        VL_OUT64(io_gpr_regs_19,63,0);
        VL_OUT64(io_gpr_regs_20,63,0);
        VL_OUT64(io_gpr_regs_21,63,0);
        VL_OUT64(io_gpr_regs_22,63,0);
        VL_OUT64(io_gpr_regs_23,63,0);
        VL_OUT64(io_gpr_regs_24,63,0);
        VL_OUT64(io_gpr_regs_25,63,0);
        VL_OUT64(io_gpr_regs_26,63,0);
        VL_OUT64(io_gpr_regs_27,63,0);
        VL_OUT64(io_gpr_regs_28,63,0);
        VL_OUT64(io_gpr_regs_29,63,0);
        VL_OUT64(io_gpr_regs_30,63,0);
        VL_OUT64(io_gpr_regs_31,63,0);
        VL_OUT64(io_csr_regs_0,63,0);
        VL_OUT64(io_csr_regs_1,63,0);
        VL_OUT64(io_csr_regs_2,63,0);
        VL_OUT64(io_csr_regs_3,63,0);
        QData/*63:0*/ SimTop__DOT__core__DOT__c;
        QData/*63:0*/ SimTop__DOT__core__DOT__frontend__DOT__c;
        QData/*63:0*/ SimTop__DOT__core__DOT__frontend__DOT__c_1;
        QData/*63:0*/ SimTop__DOT__core__DOT__frontend__DOT__ifu__DOT__c;
        QData/*63:0*/ SimTop__DOT__core__DOT__backend__DOT__c;
    };
    struct {
        QData/*63:0*/ SimTop__DOT__core__DOT__backend__DOT__c_1;
        QData/*63:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT__c;
        QData/*63:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_1;
        QData/*63:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT__c_2;
        QData/*63:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT__s1__DOT__c_1;
        QData/*63:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_5;
        QData/*63:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT__s2__DOT__c_6;
        QData/*63:0*/ SimTop__DOT__core__DOT__io_dmem_cache__DOT__metaArray__DOT__ram__DOT__c;
        QData/*63:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__c;
        QData/*63:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__c_1;
        QData/*63:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__c_2;
        QData/*63:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__c_3;
        QData/*63:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__c_4;
        QData/*63:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__c_5;
        QData/*63:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s1__DOT__c;
        QData/*63:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s1__DOT__c_1;
        QData/*63:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_5;
        QData/*63:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__s2__DOT__c_6;
        QData/*63:0*/ SimTop__DOT__core__DOT__io_imem_cache__DOT__metaArray__DOT__ram__DOT__c;
        QData/*63:0*/ SimTop__DOT__arbiter__DOT__c_3;
        VlUnpacked<QData/*63:0*/, 32> SimTop__DOT__core__DOT__backend__DOT__isu__DOT__rf_ext__DOT__Memory;
    };
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    VSimTop__Syms* const vlSymsp;

    // CONSTRUCTORS
    VSimTop___024root(VSimTop__Syms* symsp, const char* v__name);
    ~VSimTop___024root();
    VL_UNCOPYABLE(VSimTop___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
