package bus.cacheBus

import chisel3._
import chisel3.util._

import defs._
import utils._
import bus.cacheBus._
import bus.axi4._

class CacheBus2AXI4LiteConverter[OT <: AXI4Lite](outType: OT, isFromCache: Boolean) extends Module {
	val io = IO(new Bundle {
		val in = Flipped(new CacheBus)
		val out = Flipped(Flipped(outType))
	})

	val toAXI4Lite = !(io.in.req.valid && io.in.req.bits.len =/= 1.U) && (outType.getClass == classOf[AXI4Lite]).B
	val toAXI4 = (outType.getClass === classOf[AXI4]).B
	assert(toAXI4Lite || toAXI4)
}