// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VSIMTOP__SYMS_H_
#define VERILATED_VSIMTOP__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "VSimTop.h"

// INCLUDE MODULE CLASSES
#include "VSimTop___024root.h"

// DPI TYPES for DPI Export callbacks (Internal use)

// SYMS CLASS (contains all model state)
class VSimTop__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    VSimTop* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    VSimTop___024root              TOP;

    // SCOPE NAMES
    VerilatedScope __Vscope_SimTop__core__backend__exu__alu;
    VerilatedScope __Vscope_SimTop__core__backend__exu__alu__statistic_bp;
    VerilatedScope __Vscope_SimTop__core__backend__statistic_back_hunger;
    VerilatedScope __Vscope_SimTop__core__frontend__ifu__bpu__statistic_pred_choice;
    VerilatedScope __Vscope_SimTop__core__frontend__statistic_front_hunger;
    VerilatedScope __Vscope_SimTop__core__io_dmem_cache__s2;
    VerilatedScope __Vscope_SimTop__core__io_dmem_cache__s3;
    VerilatedScope __Vscope_SimTop__core__io_dmem_cache__s3__statistic_cache;
    VerilatedScope __Vscope_SimTop__core__io_imem_cache__s2;
    VerilatedScope __Vscope_SimTop__core__io_imem_cache__s3;
    VerilatedScope __Vscope_SimTop__core__io_imem_cache__s3__statistic_cache;

    // CONSTRUCTORS
    VSimTop__Syms(VerilatedContext* contextp, const char* namep, VSimTop* modelp);
    ~VSimTop__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);

#endif  // guard
