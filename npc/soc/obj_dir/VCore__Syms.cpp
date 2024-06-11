// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "VCore__Syms.h"
#include "VCore.h"
#include "VCore___024root.h"

// FUNCTIONS
VCore__Syms::~VCore__Syms()
{
}

VCore__Syms::VCore__Syms(VerilatedContext* contextp, const char* namep, VCore* modelp)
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
    __Vscope_Core__backend__exu__alu.configure(this, name(), "Core.backend.exu.alu", "alu", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_Core__io_dmem_cache__s2.configure(this, name(), "Core.io_dmem_cache.s2", "s2", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_Core__io_dmem_cache__s3.configure(this, name(), "Core.io_dmem_cache.s3", "s3", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_Core__io_dmem_cache__s3__statistic_cache.configure(this, name(), "Core.io_dmem_cache.s3.statistic_cache", "statistic_cache", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_Core__io_imem_cache__s2.configure(this, name(), "Core.io_imem_cache.s2", "s2", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_Core__io_imem_cache__s3.configure(this, name(), "Core.io_imem_cache.s3", "s3", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_Core__io_imem_cache__s3__statistic_cache.configure(this, name(), "Core.io_imem_cache.s3.statistic_cache", "statistic_cache", -12, VerilatedScope::SCOPE_OTHER);
    // Setup export functions
    for (int __Vfinal = 0; __Vfinal < 2; ++__Vfinal) {
    }
}
