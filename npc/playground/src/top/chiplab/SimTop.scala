package top.chiplab

import chisel3._
import chisel3.util._
import chisel3.util.experimental.BoringUtils

import bus.axi4.{AXI4, AXI4Lite, AXI4_Arbiter}
import blackbox._
import module._
import defs._
import utils._
import top.Settings
import bus.cacheBus._
import bus.debugBus.{DebugBus}

// Real top for ChipLab
class core_top extends Bundle {
	val io = IO(new Bundle {
		val aclk	= noPrefix { Input(Clock()	) }
		val aresetn	= noPrefix { Input(Bool()	) }
		val intrpt	= noPrefix { Input(UInt(8.W)) }
		// AXI Interface
		// Read request
		val arid	= noPrefix { Output(UInt(4.W)	) }
		val araddr	= noPrefix { Output(UInt(32.W)	) }
		val arlen	= noPrefix { Output(UInt(8.W)	) }
		val arsize	= noPrefix { Output(UInt(3.W)	) }
		val arburst	= noPrefix { Output(UInt(2.W)	) }
		val arlock	= noPrefix { Output(UInt(2.W)	) }
		val arcache	= noPrefix { Output(UInt(4.W)	) }
		val arprot	= noPrefix { Output(UInt(3.W)	) }
		val arvalid	= noPrefix { Output(UInt()		) }
		val arready	= noPrefix { Input(UInt()		) }
		// Read back
		val rid		= Input(UInt(4.W)	)
		val rdata	= Input(UInt(32.W)	)
		val rresp	= Input(UInt(2.W)	)
		val rlast	= Input(UInt()		)
		val rvalid	= Input(UInt()		)
		val rready	= Output(UInt()		)
		// Write request
		val awid	= Output(UInt(4.W))
		val awaddr	= Output(UInt(32.W))
		val awlen	= Output(UInt(8.W))
		val awsize	= Output(UInt(3.W))
		val awburst	= Output(UInt(2.W))
		val awlock	= Output(UInt(2.W))
		val awcache	= Output(UInt(4.W))
		val awprot	= Output(UInt(3.W))
		val awvalid	= Output(UInt())
		val awready	= Input(UInt())
		// Write data
		val wid		= Output(UInt(4.W))
		val wdata	= Output(UInt(32.W))
		val wstrb	= Output(UInt(4.W))
		val wlast	= Output(UInt())
		val wvalid	= Output(UInt())
		val wready	= Input(UInt())
		// Write back
		val bid		= Input(UInt(4.W))
		val bresp	= Input(UInt(2.W))
		val bvalid	= Input(UInt())
		val bready	= Output(UInt())
		// NOTE: Debug Info
		val debug0_wb_pc		= Output(UInt(32.W))
		val debug0_wb_rf_wen	= Output(UInt(4.W))
		val debug0_wb_rf_wnum	= Output(UInt(5.W))
		val debug0_wb_rf_wdata	= Output(UInt(32.W))
		if (Settings.get("CPU_2CMT")) {
			val debug1_wb_pc		= Output(UInt(32.W))
			val debug1_wb_rf_wen	= Output(UInt(4.W))
			val debug1_wb_rf_wnum	= Output(UInt(5.W))
			val debug1_wb_rf_wdata	= Output(UInt(32.W))
		}
	})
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
	val io = IO(new SimTopIO())
	val core = Module(new Core()(config))
	val arbiter = Module(new AXI4_Arbiter)
//	val mainMemory	= Module(new TP_SRAM(cnt = 8))
//	val mmio		= Module(new TP_SRAM(cnt = 8))
//	forceName(mmio, "MMIO")
//	forceName(mainMemory, "MainMemory")

	io.debugBus <> core.io.debugBus

	core.io.imem.toAXI4(isFromCache = true)		<> arbiter.InstFetch
	core.io.dmem.toAXI4(isFromCache = true)		<> arbiter.LoadStore
	core.io.mmio.toAXI4(isFromCache = false)	<> mmio.io
	arbiter.Arbiter	<> mainMemory.io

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
