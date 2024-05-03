package top

import chisel3._
import chisel3.util._
import chisel3.util.experimental.BoringUtils

import bus.axi4.{AXI4, AXI4Lite, AXI4_Arbiter}
import module._
import defs._
import utils._
import top.Settings
import bus.cacheBus._

class SimTopIO extends Bundle {
	val commit = Output(Bool())
	val pc = Output(UInt(64.W))
	val instr = Output(UInt(64.W))
	val gpr = new RegsDiffIO(num = 32)
	val csr = new RegsDiffIO(num = 4)
	val icacheHit = Output(Bool())
	val icacheMiss = Output(Bool())
	val dcacheHit = Output(Bool())
	val dcacheMiss = Output(Bool())
}

class SimTop extends Module {
	lazy val config = MarCoreConfig(FPGAPlatform = false)
	implicit val moduleName: String = this.name
	val io = IO(new SimTopIO())
	val core = Module(new Core()(config))
	val arbiter = Module(new AXI4_Arbiter)
	val TP_SRAM = Module(new TP_SRAM(cnt = 8))
	val MMIO	= Module(new TP_SRAM(cnt = 8))

	core.io.imem.toAXI4(isFromCache = true)		<> arbiter.InstFetch
	core.io.dmem.toAXI4(isFromCache = true)		<> arbiter.LoadStore
	core.io.mmio.toAXI4(isFromCache = false)	<> MMIO.io
	arbiter.Arbiter	<> TP_SRAM.io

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

	if (Settings.get("Statistic")) {
		val icacheHit	= WireInit(false.B)
		val icacheMiss	= WireInit(false.B)
		val dcacheHit	= WireInit(false.B)
		val dcacheMiss	= WireInit(false.B)

		BoringUtils.addSink(icacheHit,	"icacheHit")
		BoringUtils.addSink(icacheMiss,	"icacheMiss")
		BoringUtils.addSink(dcacheHit,	"dcacheHit")
		BoringUtils.addSink(dcacheMiss,	"dcacheMiss")
		Debug("ICache Hit %d Miss %d DCache Hit %d Miss %d\n", icacheHit, icacheMiss, dcacheHit, dcacheMiss)
		
		io.icacheHit	:= icacheHit
		io.icacheMiss	:= icacheMiss
		io.dcacheHit	:= dcacheHit
		io.dcacheMiss	:= dcacheMiss
	}

	core.io.difftest_commit.ready := true.B

	io.commit := RegNext(core.io.difftest_commit.valid)
	io.instr := RegNext(core.io.difftest_instr)
	io.pc := RegNext(Mux(core.io.difftest_redirect.valid,
		core.io.difftest_redirect.target,
		core.io.difftest_commit.bits.decode.cf.pnpc))
}