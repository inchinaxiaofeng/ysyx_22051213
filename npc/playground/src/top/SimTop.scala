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
import bus.debugBus.{DebugBus}

class SimTopIO extends Bundle {
	val commit = Output(Bool())
	val pc = Output(UInt(64.W))
	val instr = Output(UInt(64.W))
	val gpr = new RegsDiffIO(num = 32)
	val csr = new RegsDiffIO(num = 4)
	val icacheHitCnt	= Output(UInt(64.W))
	val icacheMissCnt	= Output(UInt(64.W))
	val dcacheHitCnt	= Output(UInt(64.W))
	val dcacheMissCnt	= Output(UInt(64.W))
	val debugBus		= Flipped(new DebugBus)
}

class SimTop extends Module {
	lazy val config = MarCoreConfig(FPGAPlatform = false)
	implicit val moduleName: String = this.name
	val io = IO(new SimTopIO())
	val core = Module(new Core()(config))
	val arbiter = Module(new AXI4_Arbiter)
	val TP_SRAM = Module(new TP_SRAM(cnt = 8))
	val MMIO	= Module(new TP_SRAM(cnt = 8))

	val icacheHitCnt	= RegInit(0.U(64.W))
	val	icacheMissCnt	= RegInit(0.U(64.W))
	val	dcacheHitCnt	= RegInit(0.U(64.W))
	val	dcacheMissCnt	= RegInit(0.U(64.W))

	io.debugBus <> core.io.debugBus

	icacheHitCnt	:= Mux(core.io.statistic_hm2(0), icacheHitCnt+1.U , icacheHitCnt )
	icacheMissCnt	:= Mux(core.io.statistic_hm2(1), icacheMissCnt+1.U, icacheMissCnt)
	dcacheHitCnt	:= Mux(core.io.statistic_hm2(2), dcacheHitCnt+1.U , dcacheHitCnt )
	dcacheMissCnt	:= Mux(core.io.statistic_hm2(3), dcacheMissCnt+1.U, dcacheMissCnt)

	io.icacheHitCnt		:= icacheHitCnt
	io.icacheMissCnt	:= icacheMissCnt
	io.dcacheHitCnt		:= dcacheHitCnt
	io.dcacheMissCnt	:= dcacheMissCnt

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

	core.io.difftest_commit.ready := true.B

	io.commit := RegNext(core.io.difftest_commit.valid)
	io.instr := RegNext(core.io.difftest_instr)
	io.pc := RegNext(Mux(core.io.difftest_redirect.valid,
		core.io.difftest_redirect.target,
		core.io.difftest_commit.bits.decode.cf.pnpc))
}