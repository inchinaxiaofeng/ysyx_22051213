package utils

import chisel3._
import chisel3.util._
import javax.xml.crypto.Data
import scala.runtime.stdLibPatches.language.experimental.genericNumberLiterals

class SRAMBundleA(val set: Int) extends Bundle {
	val setIdx = Output(UInt(log2Up(set.W)))

	def apply(setIdx: UInt) = {
		this.setIdx := setIdx
		this
	}
}

class SRAMBundleAW[T <: Data](private val gen: T, set: Int, val way: Int = 1) extends SRAMBundleA(set) {
	val data = Output(gen)
	val waymask = if (way > 1) Some(Output(UInt(way.W))) else None

	def apply(data: T, setIdx: UInt, waymask: UInt) = {
		supper.apply(setIdx)
		this.data := data
		this.waymask.map(_ := waymask)
		this
	}
}

class SRAMBundleR[T <: Data](private val gen: T, val way: Int = 1) extends Bundle {
	val cmd = Output(FlushCmd())
}

class SRAMBundleFlush[T <: Data](private val gen: T, val way: Int = 1) extends SRAMBundleAW

class SRAMReadBus[T <: Data](private val gen: T, val set: Int, val way: Int = 1) extends Bundle {
	val req = Decoupled(new SRAMBundleA(set))
	val resp = Flipped(new SRAMBundleR(gen, way))

	def apply(valid: Bool, setIdx: UInt) = {
		this.req.bits.apply(setIdx)
		this.req.valid := valid
		this
	}
}

class SRAMWriteBus[T <: Data](private val gen: T, val set: Int, val way: Int = 1) extends Bundle {
	val req = Decoupled(new SRAMBunldeAW(gen, set, way))

	def apply(valid: Bool, data: T, setIdx: UInt, waymask: UInt) = {
		this.req.bits.apply(data = data, setIdx = setIdx, waymask = waymask) 
		this.req.valid := valid
		this
	}
}

object FlushCmd {
	def NONE	= "b000".U
	def FIXED	= "b001".U // All line will be set to a fixed value
	def PLUS	= "b101".U // All line will be plus a same value

	def apply() = UInt(3.W)
}

class SRAMFlushBus[T <: Data](private val gen: T, val set: Int, val way: Int = 1) extends Bunlde {
	val req = Decoupled(new SRAMBunldeFlush(gen, set, way))
}

class SRAMTemplate[T <: Data](gen: T, set: Int, way: Int = 1, shouldReset: Boolean = false, holdRead: Boolean = false, singlePort: Boolean = false) extends Module {
	val io = IO(new Bundle {
		val r = Flipped(new SRAMReadBus(gen, set, way))
		val w = Flipped(new SRAMWriteBus(gen, set, way))
		val flush = Flipped(new SRAMFlushBus(gen, set, way))
	})

	val wordType = UInt(gen.getWidth.W)
	val array = SyncReadMem(set, Vec(way, wordType))
	val (resetState, resetSet) = (WireInit(false.B), WireInit(0.U))

	// 用计数器，逐个刷新CacheSet
	if (shouldReset) {
		val _resetState = RegInit(true.B)
		val (_resetSet, resetFinish) = Counter(_resetState, set)
		when (resetFinish) { _resetState := false.B }

		resetState := _resetState
		resetSet := _resetSet
	}

	val (ren, wen, fen) = (io.r.req.valid, io.w.req.valid || resetState, io.flush.req.valid)
	val realRen = (if (singlePort) ren && !wen else ren)

	val f_setIdx		= Mux(resetState, resetSet, Mux(io.flush.req.bits.cmd === FlushCmd.NONE, io.w.req.bits.setIdx, io.flush.req.bits.setIdx))
	val f_wdataword	= Mux(resetState, 0.U.asTypeOf(wordType), MuxLookup(io.flush.req.bits.cmd, io.w.req.bits.data.asUInt,
		Seq(
			FlushCmd.NONE	-> io.w.req.bits.data.asUInt,
			FlushCmd.FIXED	-> io.flush.req.bits.data.asUInt,
			FlushCmd.PLUS	-> io.flush.req.bits.data + array.read(io.flush.req.bits.setIdx)
		)))
	val f_waymask		= Mux(resetState, Fill(way, "b1".U), Mux(io.flush.req.bits.cmd === FlushCmd.NONE, io.w.req.bits.waymask.getOrElse("b1".U), io.flush.req.bits.waymask.getOrElse("b1".U)))
	val f_wdata		= VecInit(Seq.fill(way)(wdataword))


	when (fen) { array.write(setIdx, wdata, waymask.asBools) }

	val setIdx		= Mux(resetState, resetSet, Mux(io.flush.req.bits.cmd === FlushCmd.NONE, io.w.req.bits.setIdx, io.flush.req.bits.setIdx))
	val wdataword	= Mux(resetState, 0.U.asTypeOf(wordType), MuxLookup(io.flush.req.bits.cmd, io.w.req.bits.data.asUInt,
		Seq(
			FlushCmd.NONE	-> io.w.req.bits.data.asUInt,
			FlushCmd.FIXED	-> io.flush.req.bits.data.asUInt,
			FlushCmd.PLUS	-> io.flush.req.bits.data + array.read(io.flush.req.bits.setIdx)
		)))
	val waymask		= Mux(resetState, Fill(way, "b1".U), Mux(io.flush.req.bits.cmd === FlushCmd.NONE, io.w.req.bits.waymask.getOrElse("b1".U), io.flush.req.bits.waymask.getOrElse("b1".U)))
	val wdata		= VecInit(Seq.fill(way)(wdataword))
	when (wen) { array.write(setIdx, wdata, waymask.asBools) }

	val rdata = (if (holdRead) ReadAndHold(array, io.r.req.bits.setIdx, realRen)
				else array.read(io.r.req.bits.setIdx, realRen)).map(_.asTypeOf(gen))
	io.r.resp.data := VecInit(rdata)

	io.r.req.ready := !resetState && (if (singlePort) !wen else true.B)
	io.w.req.ready := true.B
}

class SRAMTemplateWithArbiter[T <: Data](nRead: Int, gen: T, set: Int, way: Int = 1, shouldReset: Boolean = false) extends Module {
	val io = IO(new Bundle {
		val r = Flipped(Vec(nRead, new SRAMReadBus(gen, set, way)))
		val w = Flipped(new SRAMWriteBus(gen, set, way))
		val flush = Flipped(new SRAMFlushBus(gen, set, way))
	})

	val ram = Module(new SRAMTemplate(gen, set, way, shouldReset, holdRead = false, singlePort = true))
	ram.io.w <> io.w

	val readArb = Module(new Arbiter(chiselTypeOf(io.r(0).req.bits), nRead))
	readArb.io.in <> io.r.map(_.req)
	ram.io.r.req <> readArb.io.out

	ram.io.flush <> io.flush

	// latch read results
	io.r.map { case r => {
		r.resp.data := HoldUnless(ram.io.r.resp.data, RegNext(r.req.fire))
	}}
}