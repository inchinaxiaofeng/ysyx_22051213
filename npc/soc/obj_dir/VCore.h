// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Primary model header
//
// This header should be included by all source files instantiating the design.
// The class here is then constructed to instantiate the design.
// See the Verilator manual for examples.

#ifndef VERILATED_VCORE_H_
#define VERILATED_VCORE_H_  // guard

#include "verilated.h"
#include "svdpi.h"

class VCore__Syms;
class VCore___024root;

// This class is the main interface to the Verilated model
class VCore VL_NOT_FINAL : public VerilatedModel {
  private:
    // Symbol table holding complete model state (owned by this class)
    VCore__Syms* const vlSymsp;

  public:

    // PORTS
    // The application code writes and reads these signals to
    // propagate new values into/out from the Verilated model.
    VL_IN8(&clock,0,0);
    VL_IN8(&reset,0,0);
    VL_IN8(&io_imem_req_ready,0,0);
    VL_IN8(&io_imem_resp_valid,0,0);
    VL_IN8(&io_imem_resp_bits_last,0,0);
    VL_IN8(&io_imem_resp_bits_write,0,0);
    VL_IN8(&io_dmem_req_ready,0,0);
    VL_IN8(&io_dmem_resp_valid,0,0);
    VL_IN8(&io_dmem_resp_bits_last,0,0);
    VL_IN8(&io_dmem_resp_bits_write,0,0);
    VL_IN8(&io_mmio_req_ready,0,0);
    VL_IN8(&io_mmio_resp_valid,0,0);
    VL_IN8(&io_mmio_resp_bits_last,0,0);
    VL_IN8(&io_mmio_resp_bits_write,0,0);
    VL_IN8(&io_debugBus_req_valid,0,0);
    VL_IN8(&io_debugBus_req_bits_id,3,0);
    VL_IN8(&io_debugBus_req_bits_len,2,0);
    VL_IN8(&io_debugBus_resp_ready,0,0);
    VL_OUT8(&io_imem_req_valid,0,0);
    VL_OUT8(&io_imem_req_bits_last,0,0);
    VL_OUT8(&io_imem_req_bits_write,0,0);
    VL_OUT8(&io_dmem_req_valid,0,0);
    VL_OUT8(&io_dmem_req_bits_last,0,0);
    VL_OUT8(&io_dmem_req_bits_write,0,0);
    VL_OUT8(&io_mmio_req_valid,0,0);
    VL_OUT8(&io_mmio_req_bits_len,7,0);
    VL_OUT8(&io_mmio_req_bits_size,2,0);
    VL_OUT8(&io_mmio_req_bits_strb,7,0);
    VL_OUT8(&io_mmio_req_bits_last,0,0);
    VL_OUT8(&io_mmio_req_bits_write,0,0);
    VL_OUT8(&io_difftest_commit_valid,0,0);
    VL_OUT8(&io_difftest_redirect_valid,0,0);
    VL_OUT8(&io_debugBus_resp_valid,0,0);
    VL_OUT8(&io_debugBus_resp_bits_resp,4,0);
    VL_OUT8(&io_debugBus_resp_bits_len,2,0);
    VL_OUT(&io_imem_req_bits_addr,31,0);
    VL_OUT(&io_dmem_req_bits_addr,31,0);
    VL_OUT(&io_mmio_req_bits_addr,31,0);
    VL_IN64(&io_imem_resp_bits_data,63,0);
    VL_IN64(&io_dmem_resp_bits_data,63,0);
    VL_IN64(&io_mmio_resp_bits_data,63,0);
    VL_OUT64(&io_mmio_req_bits_data,63,0);
    VL_OUT64(&io_gpr_regs_1,63,0);
    VL_OUT64(&io_gpr_regs_2,63,0);
    VL_OUT64(&io_gpr_regs_3,63,0);
    VL_OUT64(&io_gpr_regs_4,63,0);
    VL_OUT64(&io_gpr_regs_5,63,0);
    VL_OUT64(&io_gpr_regs_6,63,0);
    VL_OUT64(&io_gpr_regs_7,63,0);
    VL_OUT64(&io_gpr_regs_8,63,0);
    VL_OUT64(&io_gpr_regs_9,63,0);
    VL_OUT64(&io_gpr_regs_10,63,0);
    VL_OUT64(&io_gpr_regs_11,63,0);
    VL_OUT64(&io_gpr_regs_12,63,0);
    VL_OUT64(&io_gpr_regs_13,63,0);
    VL_OUT64(&io_gpr_regs_14,63,0);
    VL_OUT64(&io_gpr_regs_15,63,0);
    VL_OUT64(&io_gpr_regs_16,63,0);
    VL_OUT64(&io_gpr_regs_17,63,0);
    VL_OUT64(&io_gpr_regs_18,63,0);
    VL_OUT64(&io_gpr_regs_19,63,0);
    VL_OUT64(&io_gpr_regs_20,63,0);
    VL_OUT64(&io_gpr_regs_21,63,0);
    VL_OUT64(&io_gpr_regs_22,63,0);
    VL_OUT64(&io_gpr_regs_23,63,0);
    VL_OUT64(&io_gpr_regs_24,63,0);
    VL_OUT64(&io_gpr_regs_25,63,0);
    VL_OUT64(&io_gpr_regs_26,63,0);
    VL_OUT64(&io_gpr_regs_27,63,0);
    VL_OUT64(&io_gpr_regs_28,63,0);
    VL_OUT64(&io_gpr_regs_29,63,0);
    VL_OUT64(&io_gpr_regs_30,63,0);
    VL_OUT64(&io_gpr_regs_31,63,0);
    VL_OUT64(&io_csr_regs_0,63,0);
    VL_OUT64(&io_csr_regs_1,63,0);
    VL_OUT64(&io_csr_regs_2,63,0);
    VL_OUT64(&io_csr_regs_3,63,0);
    VL_OUT64(&io_difftest_commit_bits_decode_cf_pnpc,63,0);
    VL_OUT64(&io_difftest_instr,63,0);
    VL_OUT64(&io_difftest_redirect_target,63,0);

    // CELLS
    // Public to allow access to /* verilator public */ items.
    // Otherwise the application code can consider these internals.

    // Root instance pointer to allow access to model internals,
    // including inlined /* verilator public_flat_* */ items.
    VCore___024root* const rootp;

    // CONSTRUCTORS
    /// Construct the model; called by application code
    /// If contextp is null, then the model will use the default global context
    /// If name is "", then makes a wrapper with a
    /// single model invisible with respect to DPI scope names.
    explicit VCore(VerilatedContext* contextp, const char* name = "TOP");
    explicit VCore(const char* name = "TOP");
    /// Destroy the model; called (often implicitly) by application code
    virtual ~VCore();
  private:
    VL_UNCOPYABLE(VCore);  ///< Copying not allowed

  public:
    // API METHODS
    /// Evaluate the model.  Application must call when inputs change.
    void eval() { eval_step(); }
    /// Evaluate when calling multiple units/models per time step.
    void eval_step();
    /// Evaluate at end of a timestep for tracing, when using eval_step().
    /// Application must call after all eval() and before time changes.
    void eval_end_step() {}
    /// Simulation complete, run final blocks.  Application must call on completion.
    void final();
    /// Are there scheduled events to handle?
    bool eventsPending();
    /// Returns time at next time slot. Aborts if !eventsPending()
    uint64_t nextTimeSlot();
    /// Retrieve name of this model instance (as passed to constructor).
    const char* name() const;

    // Abstract methods from VerilatedModel
    const char* hierName() const override final;
    const char* modelName() const override final;
    unsigned threads() const override final;
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);

#endif  // guard
