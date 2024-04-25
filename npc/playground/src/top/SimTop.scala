package top

import chisel3._
import chisel3.util._
import chisel3.util.experimental.BoringUtils

import bus.axi4.{AXI4, AXI4Lite, AXI4Lite_Arbiter}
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
//	val load = Output(new LoadEvent)
//	val store = Output(new StoreEvent)
//	val instr = Output(new InstrCommit(numPhyRegs = 32))
}

class SimTop extends Module {
	lazy val config = MarCoreConfig(FPGAPlatform = false)
	implicit val moduleName: String = this.name
	val io = IO(new SimTopIO())
	val core = Module(new Core()(config))
	val arbiter = Module(new AXI4Lite_Arbiter())
	val TP_SRAM = Module(new TP_SRAM())
	val MMIO	= Module(new TP_SRAM())
//	val imemCB2AXI4 = Module(new CacheBus2AXI4LiteConverter(new AXI4Lite, true))
//	val dmemCB2AXI4 = Module(new CacheBus2AXI4LiteConverter(new AXI4Lite, true))
//	val mmioCB2AXI4 = Module(new CacheBus2AXI4LiteConverter(new AXI4Lite, false))
//
//	core.io.imem <> imemCB2AXI4.io.in; imemCB2AXI4.io.out <> arbiter.InstFetch
//	core.io.dmem <> dmemCB2AXI4.io.in; dmemCB2AXI4.io.out <> arbiter.LoadStore // Fixme: 这里出现了问题，SD时不能给出valid
//	core.io.mmio <> mmioCB2AXI4.io.in; mmioCB2AXI4.io.out <> MMIO.io
	core.io.imem.toAXI4Lite	<> arbiter.InstFetch
	core.io.dmem.toAXI4Lite	<> arbiter.LoadStore
	core.io.mmio.toAXI4Lite	<> MMIO.io
	arbiter.Arbiter			<> TP_SRAM.io
	MMIO.io.ar.bits.addr := 444.U
	//TP_SRAM.io.ar.bits.addr := 555.U

	Info("Check addr: %x\n", arbiter.Arbiter.ar.bits.addr)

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

	Debug("MMIO (%x,%x) addr 0x%x SRAM (%x,%x) addr 0x%x\n", MMIO.io.ar.valid, MMIO.io.ar.ready, MMIO.io.ar.bits.addr, TP_SRAM.io.ar.valid, TP_SRAM.io.ar.ready, TP_SRAM.io.ar.bits.addr)

	core.io.difftest_commit.ready := true.B

	io.commit := RegNext(core.io.difftest_commit.valid)
	io.instr := RegNext(core.io.difftest_instr)
	io.pc := RegNext(Mux(core.io.difftest_redirect.valid,
		core.io.difftest_redirect.target,
		core.io.difftest_commit.bits.decode.cf.pnpc))
}