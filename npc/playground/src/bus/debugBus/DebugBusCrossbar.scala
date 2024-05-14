package bus.debugBus

import chisel3._
import chisel3.util._

import defs._
import utils._
import bus.debugBus.{DebugBus, DebugFunc}

class DebugBusCrossbar1toN(n: Int, userBits: Int = 0) extends Module {
	val io = IO(new Bundle {
		val in = Flipped(new DebugBus(userBits))
		val outs = Vec(n, new DebugBus(userBits))
	})

	// req
	for (out <- io.outs) {
		out.req.valid := io.in.req.valid
		out.req.bits := io.in.req.bits
	}

	io.in.req.ready := io.outs.map(_.req.ready).reduce(_ || _)

	// resp
	val validCnt = io.outs.map(_.resp.valid).count(_ == true.B).U
	io.in.resp.valid := validCnt =/= 0.U
	io.in.resp.bits := Mux1H(io.outs.map(_.resp.valid), io.outs.map(_.resp.bits))
	io.in.resp.bits.resp := Mux(validCnt === 1.U, Mux1H(io.outs.map(_.resp.valid), io.outs.map(_.resp.bits.resp)), DebugBusParameters.MULTI_RESP)
	for (out <- io.outs) {
		out.resp.ready := io.in.resp.ready
	}
}