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
	val imemCB2AXI4 = Module(new CacheBus2AXI4LiteConverter(new AXI4Lite, true))
	val dmemCB2AXI4 = Module(new CacheBus2AXI4LiteConverter(new AXI4Lite, true))
	val mmioCB2AXI4 = Module(new CacheBus2AXI4LiteConverter(new AXI4Lite, false))

	core.io.imem <> imemCB2AXI4.io.in; imemCB2AXI4.io.out <> arbiter.InstFetch
	core.io.dmem <> dmemCB2AXI4.io.in; dmemCB2AXI4.io.out <> arbiter.LoadStore
	core.io.mmio <> mmioCB2AXI4.io.in; mmioCB2AXI4.io.out <> MMIO.io
//	assert(!core.io.imem.req.valid)
//	assert(!core.io.dmem.req.valid)
//	assert(!core.io.mmio.req.valid)

	arbiter.Arbiter <> TP_SRAM.io
//	assert(!mmioCB2AXI4.io.out.ar.valid)
//	assert(!arbiter.Arbiter.ar.valid)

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

	if (Settings.get("TraceLoadStore")) {
		val iReq  = core.io.imem.req
		val iResp = core.io.imem.resp
		val dReq  = core.io.dmem.req
		val dResp = core.io.dmem.resp
		Debug("[InstrFetch] ICache Req(%d,%d) addr 0x%x len %d size %d user %x id %d; Resp(%d,%d) data 0x%x last %d resp %d user %x id %d\n", iReq.valid, iReq.ready, iReq.bits.addr, iReq.bits.len, iReq.bits.size, iReq.bits.user.getOrElse(0.U), iReq.bits.id.getOrElse(0.U), iResp.valid, iResp.ready, iResp.bits.data, iResp.bits.last, iResp.bits.resp, iResp.bits.user.getOrElse(0.U), iResp.bits.id.getOrElse(0.U))
		Debug("[LoadStore] DCache Req(%d,%d) isW %d addr 0x%x len %d size %d data 0x%x strb %b last %d user %d id %d; Resp(%d,%d) isW %d data 0x%x last %d resp %d user %x id %d\n", dReq.valid, dReq.ready, dReq.bits.write, dReq.bits.addr, dReq.bits.len, dReq.bits.size, dReq.bits.data, dReq.bits.strb, dReq.bits.last, dReq.bits.user.getOrElse(0.U), dReq.bits.id.getOrElse(0.U), dResp.valid, dResp.ready, dResp.bits.write, dResp.bits.data, dResp.bits.last, dResp.bits.resp, dResp.bits.user.getOrElse(0.U), dResp.bits.id.getOrElse(0.U))
	}
	if (Settings.get("TraceMMIO")) {
		val mReq  = core.io.mmio.req
		val mResp = core.io.mmio.resp
		Debug("[MMIO] MMIO Req(%d,%d) isW %d addr 0x%x len %d size %d data 0x%x strb %b last %d user %d id %d; Resp(%d,%d) isW %d data 0x%x last %d resp %d user %x id %d\n", mReq.valid, mReq.ready, mReq.bits.write, mReq.bits.addr, mReq.bits.len, mReq.bits.size, mReq.bits.data, mReq.bits.strb, mReq.bits.last, mReq.bits.user.getOrElse(0.U), mReq.bits.id.getOrElse(0.U), mResp.valid, mResp.ready, mResp.bits.write, mResp.bits.data, mResp.bits.last, mResp.bits.resp, mResp.bits.user.getOrElse(0.U), mResp.bits.id.getOrElse(0.U))
	}

	core.io.difftest_commit.ready := true.B

	io.commit := RegNext(core.io.difftest_commit.valid)
	io.instr := RegNext(core.io.difftest_instr)
	io.pc := RegNext(Mux(core.io.difftest_redirect.valid,
		core.io.difftest_redirect.target,
		core.io.difftest_commit.bits.decode.cf.pnpc))
}