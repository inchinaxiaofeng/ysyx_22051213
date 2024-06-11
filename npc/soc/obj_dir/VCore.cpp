// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "VCore.h"
#include "VCore__Syms.h"
#include "verilated_dpi.h"

//============================================================
// Constructors

VCore::VCore(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new VCore__Syms(contextp(), _vcname__, this)}
    , clock{vlSymsp->TOP.clock}
    , reset{vlSymsp->TOP.reset}
    , io_imem_req_ready{vlSymsp->TOP.io_imem_req_ready}
    , io_imem_resp_valid{vlSymsp->TOP.io_imem_resp_valid}
    , io_imem_resp_bits_last{vlSymsp->TOP.io_imem_resp_bits_last}
    , io_imem_resp_bits_write{vlSymsp->TOP.io_imem_resp_bits_write}
    , io_dmem_req_ready{vlSymsp->TOP.io_dmem_req_ready}
    , io_dmem_resp_valid{vlSymsp->TOP.io_dmem_resp_valid}
    , io_dmem_resp_bits_last{vlSymsp->TOP.io_dmem_resp_bits_last}
    , io_dmem_resp_bits_write{vlSymsp->TOP.io_dmem_resp_bits_write}
    , io_mmio_req_ready{vlSymsp->TOP.io_mmio_req_ready}
    , io_mmio_resp_valid{vlSymsp->TOP.io_mmio_resp_valid}
    , io_mmio_resp_bits_last{vlSymsp->TOP.io_mmio_resp_bits_last}
    , io_mmio_resp_bits_write{vlSymsp->TOP.io_mmio_resp_bits_write}
    , io_debugBus_req_valid{vlSymsp->TOP.io_debugBus_req_valid}
    , io_debugBus_req_bits_id{vlSymsp->TOP.io_debugBus_req_bits_id}
    , io_debugBus_req_bits_len{vlSymsp->TOP.io_debugBus_req_bits_len}
    , io_debugBus_resp_ready{vlSymsp->TOP.io_debugBus_resp_ready}
    , io_imem_req_valid{vlSymsp->TOP.io_imem_req_valid}
    , io_imem_req_bits_last{vlSymsp->TOP.io_imem_req_bits_last}
    , io_imem_req_bits_write{vlSymsp->TOP.io_imem_req_bits_write}
    , io_dmem_req_valid{vlSymsp->TOP.io_dmem_req_valid}
    , io_dmem_req_bits_last{vlSymsp->TOP.io_dmem_req_bits_last}
    , io_dmem_req_bits_write{vlSymsp->TOP.io_dmem_req_bits_write}
    , io_mmio_req_valid{vlSymsp->TOP.io_mmio_req_valid}
    , io_mmio_req_bits_len{vlSymsp->TOP.io_mmio_req_bits_len}
    , io_mmio_req_bits_size{vlSymsp->TOP.io_mmio_req_bits_size}
    , io_mmio_req_bits_strb{vlSymsp->TOP.io_mmio_req_bits_strb}
    , io_mmio_req_bits_last{vlSymsp->TOP.io_mmio_req_bits_last}
    , io_mmio_req_bits_write{vlSymsp->TOP.io_mmio_req_bits_write}
    , io_difftest_commit_valid{vlSymsp->TOP.io_difftest_commit_valid}
    , io_difftest_redirect_valid{vlSymsp->TOP.io_difftest_redirect_valid}
    , io_debugBus_resp_valid{vlSymsp->TOP.io_debugBus_resp_valid}
    , io_debugBus_resp_bits_resp{vlSymsp->TOP.io_debugBus_resp_bits_resp}
    , io_debugBus_resp_bits_len{vlSymsp->TOP.io_debugBus_resp_bits_len}
    , io_imem_req_bits_addr{vlSymsp->TOP.io_imem_req_bits_addr}
    , io_dmem_req_bits_addr{vlSymsp->TOP.io_dmem_req_bits_addr}
    , io_mmio_req_bits_addr{vlSymsp->TOP.io_mmio_req_bits_addr}
    , io_imem_resp_bits_data{vlSymsp->TOP.io_imem_resp_bits_data}
    , io_dmem_resp_bits_data{vlSymsp->TOP.io_dmem_resp_bits_data}
    , io_mmio_resp_bits_data{vlSymsp->TOP.io_mmio_resp_bits_data}
    , io_mmio_req_bits_data{vlSymsp->TOP.io_mmio_req_bits_data}
    , io_gpr_regs_1{vlSymsp->TOP.io_gpr_regs_1}
    , io_gpr_regs_2{vlSymsp->TOP.io_gpr_regs_2}
    , io_gpr_regs_3{vlSymsp->TOP.io_gpr_regs_3}
    , io_gpr_regs_4{vlSymsp->TOP.io_gpr_regs_4}
    , io_gpr_regs_5{vlSymsp->TOP.io_gpr_regs_5}
    , io_gpr_regs_6{vlSymsp->TOP.io_gpr_regs_6}
    , io_gpr_regs_7{vlSymsp->TOP.io_gpr_regs_7}
    , io_gpr_regs_8{vlSymsp->TOP.io_gpr_regs_8}
    , io_gpr_regs_9{vlSymsp->TOP.io_gpr_regs_9}
    , io_gpr_regs_10{vlSymsp->TOP.io_gpr_regs_10}
    , io_gpr_regs_11{vlSymsp->TOP.io_gpr_regs_11}
    , io_gpr_regs_12{vlSymsp->TOP.io_gpr_regs_12}
    , io_gpr_regs_13{vlSymsp->TOP.io_gpr_regs_13}
    , io_gpr_regs_14{vlSymsp->TOP.io_gpr_regs_14}
    , io_gpr_regs_15{vlSymsp->TOP.io_gpr_regs_15}
    , io_gpr_regs_16{vlSymsp->TOP.io_gpr_regs_16}
    , io_gpr_regs_17{vlSymsp->TOP.io_gpr_regs_17}
    , io_gpr_regs_18{vlSymsp->TOP.io_gpr_regs_18}
    , io_gpr_regs_19{vlSymsp->TOP.io_gpr_regs_19}
    , io_gpr_regs_20{vlSymsp->TOP.io_gpr_regs_20}
    , io_gpr_regs_21{vlSymsp->TOP.io_gpr_regs_21}
    , io_gpr_regs_22{vlSymsp->TOP.io_gpr_regs_22}
    , io_gpr_regs_23{vlSymsp->TOP.io_gpr_regs_23}
    , io_gpr_regs_24{vlSymsp->TOP.io_gpr_regs_24}
    , io_gpr_regs_25{vlSymsp->TOP.io_gpr_regs_25}
    , io_gpr_regs_26{vlSymsp->TOP.io_gpr_regs_26}
    , io_gpr_regs_27{vlSymsp->TOP.io_gpr_regs_27}
    , io_gpr_regs_28{vlSymsp->TOP.io_gpr_regs_28}
    , io_gpr_regs_29{vlSymsp->TOP.io_gpr_regs_29}
    , io_gpr_regs_30{vlSymsp->TOP.io_gpr_regs_30}
    , io_gpr_regs_31{vlSymsp->TOP.io_gpr_regs_31}
    , io_csr_regs_0{vlSymsp->TOP.io_csr_regs_0}
    , io_csr_regs_1{vlSymsp->TOP.io_csr_regs_1}
    , io_csr_regs_2{vlSymsp->TOP.io_csr_regs_2}
    , io_csr_regs_3{vlSymsp->TOP.io_csr_regs_3}
    , io_difftest_commit_bits_decode_cf_pnpc{vlSymsp->TOP.io_difftest_commit_bits_decode_cf_pnpc}
    , io_difftest_instr{vlSymsp->TOP.io_difftest_instr}
    , io_difftest_redirect_target{vlSymsp->TOP.io_difftest_redirect_target}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

VCore::VCore(const char* _vcname__)
    : VCore(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

VCore::~VCore() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void VCore___024root___eval_debug_assertions(VCore___024root* vlSelf);
#endif  // VL_DEBUG
void VCore___024root___eval_static(VCore___024root* vlSelf);
void VCore___024root___eval_initial(VCore___024root* vlSelf);
void VCore___024root___eval_settle(VCore___024root* vlSelf);
void VCore___024root___eval(VCore___024root* vlSelf);

void VCore::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate VCore::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    VCore___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        VCore___024root___eval_static(&(vlSymsp->TOP));
        VCore___024root___eval_initial(&(vlSymsp->TOP));
        VCore___024root___eval_settle(&(vlSymsp->TOP));
    }
    // MTask 0 start
    VL_DEBUG_IF(VL_DBG_MSGF("MTask0 starting\n"););
    Verilated::mtaskId(0);
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    VCore___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfThreadMTask(vlSymsp->__Vm_evalMsgQp);
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool VCore::eventsPending() { return false; }

uint64_t VCore::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "%Error: No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* VCore::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void VCore___024root___eval_final(VCore___024root* vlSelf);

VL_ATTR_COLD void VCore::final() {
    VCore___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* VCore::hierName() const { return vlSymsp->name(); }
const char* VCore::modelName() const { return "VCore"; }
unsigned VCore::threads() const { return 1; }
