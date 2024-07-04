// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "VSimTop__Syms.h"
#include "VSimTop.h"
#include "VSimTop___024root.h"

// FUNCTIONS
VSimTop__Syms::~VSimTop__Syms()
{
}

VSimTop__Syms::VSimTop__Syms(VerilatedContext* contextp, const char* namep, VSimTop* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
{
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-12);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    // Setup scopes
    __Vscope_SimTop__core__backend__exu__alu.configure(this, name(), "SimTop.core.backend.exu.alu", "alu", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_SimTop__core__io_dmem_cache__s2.configure(this, name(), "SimTop.core.io_dmem_cache.s2", "s2", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_SimTop__core__io_dmem_cache__s3.configure(this, name(), "SimTop.core.io_dmem_cache.s3", "s3", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_SimTop__core__io_dmem_cache__s3__statistic_cache.configure(this, name(), "SimTop.core.io_dmem_cache.s3.statistic_cache", "statistic_cache", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_SimTop__core__io_imem_cache__s2.configure(this, name(), "SimTop.core.io_imem_cache.s2", "s2", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_SimTop__core__io_imem_cache__s3.configure(this, name(), "SimTop.core.io_imem_cache.s3", "s3", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_SimTop__core__io_imem_cache__s3__statistic_cache.configure(this, name(), "SimTop.core.io_imem_cache.s3.statistic_cache", "statistic_cache", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_SimTop__mainMemory.configure(this, name(), "SimTop.mainMemory", "mainMemory", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_SimTop__mainMemory__mem.configure(this, name(), "SimTop.mainMemory.mem", "mem", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_SimTop__mmio.configure(this, name(), "SimTop.mmio", "mmio", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_SimTop__mmio__mem.configure(this, name(), "SimTop.mmio.mem", "mem", -12, VerilatedScope::SCOPE_OTHER);
    // Setup export functions
    for (int __Vfinal = 0; __Vfinal < 2; ++__Vfinal) {
    }
}
