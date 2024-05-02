package top

import chisel3._
import circt.stage._
import chisel3.util._

import defs._
import units._
import utils._
import bus.cacheBus._
import module.cache._

class Core(implicit val p: MarCoreConfig) extends MarCoreModule {
	implicit val moduleName: String = this.name
	class MarCoreIO extends Bundle {
<<<<<<< HEAD
//		val imem = new SimpleBusUC(userBits = ICacheUserBundleWidth, addrBits = VAddrBits)
//		val dmem = new SimpleBusUC(addrBits = VAddrBits)
//		val mmio = new SimpleBusUC
//		val frontend = Flipped(new SimpleBusUC)
		val imem = new CacheBus
		val dmem = new CacheBus
=======
		val imem = new CacheBus()
		val dmem = new CacheBus()
>>>>>>> tracer-ysyx2204
		val mmio = new CacheBus
		val gpr = new RegsDiffIO(num = 32)
		val csr = new RegsDiffIO(num = 4)
		val difftest_commit = Decoupled(new CommitIO)
		val difftest_instr = Output(UInt(XLEN.W))
		val difftest_redirect = new RedirectIO
	}
	val io = IO(new MarCoreIO)

	// Frontend
	val frontend = (Settings.get("IsRV32"), Settings.get("EnableOutOfOrderExec")) match {
//		case (true, _)		=> Module(new Frontend_embedded)
		case (false, _)		=> Module(new Frontend_embedded)
	}
<<<<<<< HEAD
=======

>>>>>>> tracer-ysyx2204

	// Backend
	if (EnableOutOfOrderExec) {
		// TODO
	} else {
<<<<<<< HEAD
		val mmioXbar = Module(new CacheBusCrossbarNto1(if (HasDCache) 2 else 3))
		val backend = Module(new Backend_inorder)
		backend.io.dmem <> io.dmem
		io.dmem <> Cache(in = backend.io.dmem, mmio = mmioXbar.io.in.drop(1), flush = "b00".U, empty = false.B, swapPolicy = Settings.getString("DCacheSwapPolicy"), enable = HasDCache)(CacheConfig(ro = false, name = "dcache", userBits = DCacheUserBundleWidth))
		
=======
		val mmioXbar = Module(new CacheBusCrossbarNto1(2))
		val backend = Module(new Backend_inorder)

		val itlb = Reg(Bool())
		val dtlb = Reg(Bool())

		io.dmem <> Cache(in = backend.io.dmem, mmio = mmioXbar.io.in.drop(1), flush = "b00".U, empty = dtlb, swapPolicy = Settings.getString("DCacheSwapPolicy"), enable = HasDCache)(CacheConfig(ro = false, name = "dcache", userBits = DCacheUserBundleWidth, cacheLevel = 2))
		io.imem <> Cache(in = frontend.io.imem, mmio = mmioXbar.io.in.take(1), flush = Fill(2, frontend.io.flushVec(0)), empty = itlb, swapPolicy = Settings.getString("ICacheSwapPolicy"), enable = HasICache)(CacheConfig(ro = true, name = "icache", userBits = ICacheUserBundleWidth, cacheLevel = 2))

>>>>>>> tracer-ysyx2204
		PipelineVector2Connect(new DecodeIO, frontend.io.out(0), frontend.io.out(1), backend.io.in(0), backend.io.in(1), frontend.io.flushVec(1), 1)

		io.imem <> Cache(in = frontend.io.imem, mmio = mmioXbar.io.in.take(1), flush = Fill(2, frontend.io.flushVec(0)), empty = false.B, swapPolicy = Settings.getString("ICacheSwapPolicy"), enable = HasICache)(CacheConfig(ro = true, name = "icache", userBits = ICacheUserBundleWidth))
		frontend.io.ipf := false.B // Fixme maybe

		// redirect
		frontend.io.redirect <> backend.io.redirect
		backend.io.flush := frontend.io.flushVec(3, 2)
		Debug("flush = %b, 0: frontend:(%d,%d), backend:(%d,%d); " + "1: frontend:(%d,%d), backend:(%d,%d)\n", frontend.io.flushVec.asUInt, frontend.io.out(0).valid, frontend.io.out(0).ready, backend.io.in(0).valid, backend.io.in(0).ready, frontend.io.out(1).valid, frontend.io.out(1).ready, backend.io.in(1).valid, backend.io.in(1).ready)

		io.mmio <> mmioXbar.io.out

		io.gpr <> backend.io.gpr
		io.csr <> backend.io.csr
		io.difftest_commit <> backend.io.difftest_commit
		io.difftest_instr <> backend.io.difftest_instr
		io.difftest_redirect <> backend.io.difftest_redirect

		if (Settings.get("TraceLoadStore")) {
			val iReq  = io.imem.req
			val iResp = io.imem.resp
			val dReq  = io.dmem.req
			val dResp = io.dmem.resp
			Debug("[Inst] Req(%d,%d)\t   addr 0x%x len %d size %d user %x id %d; Resp(%d,%d) data 0x%x last %d resp %d user %x id %d\n", iReq.valid, iReq.ready, iReq.bits.addr, iReq.bits.len, iReq.bits.size, iReq.bits.user.getOrElse(0.U), iReq.bits.id.getOrElse(0.U), iResp.valid, iResp.ready, iResp.bits.data, iResp.bits.last, iResp.bits.resp, iResp.bits.user.getOrElse(0.U), iResp.bits.id.getOrElse(0.U))
			Debug("[Data] Req(%d,%d) isW %d addr 0x%x len %d size %d data 0x%x strb %b last %d user %d id %d; Resp(%d,%d) isW %d data 0x%x last %d resp %d user %x id %d\n", dReq.valid, dReq.ready, dReq.bits.write, dReq.bits.addr, dReq.bits.len, dReq.bits.size, dReq.bits.data, dReq.bits.strb, dReq.bits.last, dReq.bits.user.getOrElse(0.U), dReq.bits.id.getOrElse(0.U), dResp.valid, dResp.ready, dResp.bits.write, dResp.bits.data, dResp.bits.last, dResp.bits.resp, dResp.bits.user.getOrElse(0.U), dResp.bits.id.getOrElse(0.U))
		}
		if (Settings.get("TraceMMIO")) {
			val mReq  = io.mmio.req
			val mResp = io.mmio.resp
			Debug("[MMIO] Req(%d,%d) isW %d addr 0x%x len %d size %d data 0x%x strb %b last %d user %d id %d; Resp(%d,%d) isW %d data 0x%x last %d resp %d user %x id %d\n", mReq.valid, mReq.ready, mReq.bits.write, mReq.bits.addr, mReq.bits.len, mReq.bits.size, mReq.bits.data, mReq.bits.strb, mReq.bits.last, mReq.bits.user.getOrElse(0.U), mReq.bits.id.getOrElse(0.U), mResp.valid, mResp.ready, mResp.bits.write, mResp.bits.data, mResp.bits.last, mResp.bits.resp, mResp.bits.user.getOrElse(0.U), mResp.bits.id.getOrElse(0.U))
		}
	}
}