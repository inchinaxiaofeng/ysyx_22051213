package top.chiplab

import chisel3._
import chisel3.util._
import chisel3.util.experimental.BoringUtils

import bus.axi4.{AXI4, AXI4Lite, AXI4_Arbiter_MMIO}
import defs._
import utils._
import top.Settings
import bus.cacheBus._

// Real top for ChipLab
class core_top extends Bundle {
}

class SimTopIO extends Bundle {
	val commit = Output(Bool())
	val pc = Output(UInt(64.W))
	val instr = Output(UInt(64.W))
	val gpr = new RegsDiffIO(num = 32)
	val csr = new RegsDiffIO(num = 4)
	val debugBus		= Flipped(new DebugBus)
}

class SimTop extends Module {
	lazy val config = MarCoreConfig(FPGAPlatform = false)
	implicit val moduleName: String = this.name
	val aclk	= IO(Input(Clock()))
	val aresetn	= IO(Input(Bool()))
	val intrpt	= IO(Input(UInt(8.W)))
	// NOTE: AXI Interface
	// Read request
	val arid	= IO(Output(UInt(4.W)))
	val araddr	= IO(Output(UInt(32.W)))
	val arlen	= IO(Output(UInt(8.W)))
	val arsize	= IO(Output(UInt(3.W)))
	val arburst	= IO(Output(UInt(2.W)))
	val arlock	= IO(Output(UInt(2.W)))
	val arcache	= IO(Output(UInt(4.W)))
	val arprot	= IO(Output(UInt(3.W)))
	val arvalid	= IO(Output(UInt()))
	val arready	= IO(Input(UInt()))
	// Read back
	val rid		= IO(Input(UInt(4.W)))
	val rdata	= IO(Input(UInt(32.W)))
	val rresp	= IO(Input(UInt(2.W)))
	val rlast	= IO(Input(UInt()))
	val rvalid	= IO(Input(UInt()))
	val rready	= IO(Output(UInt()))
	// Write request
	val awid	= IO(Output(UInt(4.W)))
	val awaddr	= IO(Output(UInt(32.W)))
	val awlen	= IO(Output(UInt(8.W)))
	val awsize	= IO(Output(UInt(3.W)))
	val awburst	= IO(Output(UInt(2.W)))
	val awlock	= IO(Output(UInt(2.W)))
	val awcache	= IO(Output(UInt(4.W)))
	val awprot	= IO(Output(UInt(3.W)))
	val awvalid	= IO(Output(UInt()))
	val awready	= IO(Input(UInt()))
	// Write data
	val wid		= IO(Output(UInt(4.W)))
	val wdata	= IO(Output(UInt(32.W)))
	val wstrb	= IO(Output(UInt(4.W)))
	val wlast	= IO(Output(UInt()))
	val wvalid	= IO(Output(UInt()))
	val wready	= IO(Input(UInt()))
	// Write back
	val bid		= IO(Input(UInt(4.W)))
	val bresp	= IO(Input(UInt(2.W)))
	val bvalid	= IO(Input(UInt()))
	val bready	= IO(Output(UInt()))
	// NOTE: Debug Info
	val debug0_wb_pc		= IO(Output(UInt(32.W)))
	val debug0_wb_rf_wen	= IO(Output(UInt(4.W)))
	val debug0_wb_rf_wnum	= IO(Output(UInt(5.W)))
	val debug0_wb_rf_wdata	= IO(Output(UInt(32.W)))
	if (Settings.get("CPU_2CMT")) {
		val debug1_wb_pc		= IO(Output(UInt(32.W)))
		val debug1_wb_rf_wen	= IO(Output(UInt(4.W)))
		val debug1_wb_rf_wnum	= IO(Output(UInt(5.W)))
		val debug1_wb_rf_wdata	= IO(Output(UInt(32.W)))
	}


	val core = withClockAndReset (aclk, !aresetn) { Module(new Core()(config)) }
	val arbiter = withClockAndReset (aclk, !aresetn) { Module(new AXI4_Arbiter_MMIO) }

	io.debugBus <> core.io.debugBus

	core.io.imem.toAXI4(isFromCache = true)		<> arbiter.InstFetch
	core.io.dmem.toAXI4(isFromCache = true)		<> arbiter.LoadStore
	core.io.mmio.toAXI4(isFromCache = false)	<> arburst.MMIO
//	arbiter.Arbiter	<> mainMemory.io

	// IO
	// Read request
	arid	:= arbiter.Arbiter.ar.bits.id
	araddr	:= arbiter.Arbiter.ar.bits.addr
	arlen	:= arbiter.Arbiter.ar.bits.len
	arsize	:= arbiter.Arbiter.ar.bits.size
	arburst	:= arbiter.Arbiter.ar.bits.burst
	arlock	:= arbiter.Arbiter.ar.bits.lock
	arcache	:= arbiter.Arbiter.ar.bits.cache
	arprot	:= arbiter.Arbiter.ar.bits.prot
	arvalid	:= arbiter.Arbiter.ar.valid
	arbiter.Arbiter.ar.ready := arready
	// Read back
	rid		:= arbiter.Arbiter.r.bits.id
	rdata	:= arbiter.Arbiter.r.bits.data
	rresp	:= arbiter.Arbiter.r.bits.resp
	rlast	:= arbiter.Arbiter.r.bits.last
	rvalid	:= arbiter.Arbiter.r.valid
	arbiter.Arbiter.r.ready := rready
	// Write request
	awid	:= arbiter.Arbiter.aw.bits.id
	awaddr	:= arbiter.Arbiter.aw.bits.addr
	awlen	:= arbiter.Arbiter.aw.bits.len
	awsize	:= arbiter.Arbiter.aw.bits.size
	awburst	:= arbiter.Arbiter.aw.bits.burst
	awlock	:= arbiter.Arbiter.aw.bits.lock
	awcache	:= arbiter.Arbiter.aw.bits.cache
	awprot	:= arbiter.Arbiter.aw.bits.prot
	awvalid	:= arbiter.Arbiter.aw.valid
	arbiter.Arbiter.aw.ready := awready
	// Write data
	wid		:= arbiter.Arbiter.w.bits.id
	wdata	:= arbiter.Arbiter.w.bits.data
	wstrb	:= arbiter.Arbiter.w.bits.strb
	wlast	:= arbiter.Arbiter.w.bits.last
	wvalid	:= arbiter.Arbiter.w.valid
	arbiter.Arbiter.w.ready := wready
	// Write back
	bid		:= arbiter.Arbiter.b.bits.id
	bresp	:= arbiter.Arbiter.b.bits.resp
	bvalid	:= arbiter.Arbiter.b.valid
	arbiter.Arbiter.b.ready := bready

	if (Settings.get("DiffTestGPR")) {
		for (i <- 0 until 32) io.gpr.regs(i) := core.io.gpr.regs(i)
	} else {
		for (i <- 0 until 32) io.gpr.regs(i) := 0.U(64.W)
	}

	if (Settings.get("DiffTestCSR")) {
		for (i <- 0 until 4) io.csr.regs(i) := core.io.csr.regs(i)
	} else {
		for (i <- 0 until 4) io.csr.regs(i) := 0.U(64.W)
	}

	core.io.difftest_commit.ready := true.B

	io.commit := RegNext(core.io.difftest_commit.valid)
	io.instr := RegNext(core.io.difftest_instr)
	io.pc := RegNext(Mux(core.io.difftest_redirect.valid,
		core.io.difftest_redirect.target,
		core.io.difftest_commit.bits.decode.cf.pnpc))
}
