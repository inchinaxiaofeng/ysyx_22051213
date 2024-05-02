package units

import chisel3._
import chisel3.util._
import chisel3.util.experimental.BoringUtils

import bus.cacheBus._
import module.fu._
import defs._
import utils._
import top.Settings

trait HasResetVector {
	val resetVector = Settings.getLong("ResetVector")
}

class IFU_embedded extends MarCoreModule with HasResetVector {
	implicit val moduleName: String = this.name
	val io = IO(new Bundle {
<<<<<<< HEAD
		val imem = new CacheBus(addrBits = VAddrBits)
=======
		val imem = new CacheBus(addrBits = VAddrBits, userBits = ICacheUserBundleWidth)
>>>>>>> tracer-ysyx2204
		val out = Decoupled(new CtrlFlowIO)
		val redirect = Flipped(new RedirectIO)
		val flushVec = Output(UInt(4.W))
		val bpFlush = Output(Bool())
		val ipf = Input(Bool())
	})

	val pc = RegInit(resetVector.U(VAddrBits.W))
<<<<<<< HEAD
	val pcUpdate = io.redirect.valid || io.imem.resp.fire
=======
	val pcUpdate = io.redirect.valid || io.imem.req.fire
>>>>>>> tracer-ysyx2204
	val snpc = pc + 4.U // sequential next PC

	// predict next pc
	val pnpc = pc + 4.U // bpu.io.out.target // static predict pc
	val npc = Mux(io.redirect.valid, io.redirect.target, Mux(false.B/*bpu.io.out.valid*/, pnpc, snpc))

	when (pcUpdate) { pc := npc }

	io.flushVec := Mux(io.redirect.valid, "b1111".U, 0.U)
	io.bpFlush := false.B

	io.imem := DontCare
	io.imem.req.bits.apply(
		addr = pc,
		len = 1.U,
<<<<<<< HEAD
		size = 4.U,
		last = true.B,
		write = false.B
	)
	io.imem.req.valid := io.out.ready
	io.imem.resp.ready := io.out.ready || io.flushVec(0)
=======
		size = "b10".U,
		last = true.B,
		write = false.B,
		user = Cat(pc, npc)
	)
	io.imem.req.valid := io.out.ready
	io.imem.resp.ready := io.out.ready || io.flushVec(0)
//	io.imem.req.bits.user.foreach { userIO => userIO := pc }
>>>>>>> tracer-ysyx2204

	io.out.bits := DontCare
	io.out.bits.instr := io.imem.resp.bits.data

<<<<<<< HEAD
	io.out.bits.pc := pc
	io.out.bits.pnpc := pnpc
	io.out.valid := io.imem.resp.valid && !io.flushVec(0)

	Debug(io.imem.resp.fire || io.imem.req.fire, magentaFG+"[IFI]"+resetColor+
=======
//	io.out.bits.pc := pc // PC应当由Cache给出
//	io.out.bits.pnpc := pnpc
	io.imem.resp.bits.user.map { case x =>
		io.out.bits.pc := x(2*VAddrBits-1, VAddrBits)
		io.out.bits.pnpc := x(VAddrBits-1, 0)
	}
	io.out.valid := io.imem.resp.valid && !io.flushVec(0)

	Debug(io.imem.req.fire, magentaFG+"[IFI]"+resetColor+
>>>>>>> tracer-ysyx2204
		" pc=%x redirect %x npc %x pc %x pnpc %x\n",
		io.imem.req.bits.addr, io.redirect.valid, npc, pc, npc)
	Debug(io.out.fire, magentaFG+"[IFO]"+resetColor+
		" pc=%x inst=%x npc=%x ipf %x\n",
		io.out.bits.pc, io.out.bits.instr, io.out.bits.pnpc, io.ipf)
	Debug(io.redirect.valid, magentaFG+"[Redirect]"+resetColor+
		" target 0x%x rtype %b\n",
		io.redirect.target, io.redirect.rtype)

	// 需要实现，用于做性能计数器
//	BoringUtils.addSource(BoolStopWatch(io.imem.req.valid, io.imem.resp.fire), "perfCntCondMimemStall")
//	BoringUtils.addSource(WireInit(io.flushVec.orR), "perfCntCondMifuFlush")
}