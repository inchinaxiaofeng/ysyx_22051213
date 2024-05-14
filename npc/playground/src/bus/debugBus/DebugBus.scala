package bus.debugBus

import chisel3._
import chisel3.util._

import defs._
import utils._

object DebugBusParameters extends HasMarCoreParameter {
	val addrBits = VAddrBits
	val dataBits = DataBits
	val userBits = DataBits
	val lenBits = 3

	val idBits	= 4
	def L1ICache = "b0000".U
	def L1DCache = "b0001".U
	def L2Cache = "b0010".U

	val cmdBits = 4
	// Cache
	def SCAN_META		= "b0000".U	// Scan Meta Array
	def SCAN_DATA		= "b0001".U	// Scan Data Array
	def SHOW_CTRL		= "b0010".U // Show Ctrl Signal
	def WRITE			= "b0011".U // TODO
	def USER_CMD0		= "b1110".U
	def USER_CMD1		= "b1111".U

	val respBits = 4
	def SLAVE_OKAY		= "b0000".U
	def SLAVE_DONTCARE	= "b0010".U // Dont Care, Placeholder for TODO module or default resp
	def SLAVE_ADDR_OOB	= "b0011".U // Addr Out Of Bound
	def SLAVE_NON_CMD	= "b0100".U // Cmd dont exist
	def SLAVE_UNSPT_CMD	= "b0101".U // Unsupport Cmd at current time, but will support in future
	def MULTI_RESP		= "b1111".U // If more than on slave is valid, set valid for this module and set Multi resp in Resp.
}

sealed abstract class DebugBusBundle extends Bundle with HasMarCoreParameter

class DebugBusReqBundle(
	val userBits: Int	= DebugBusParameters.userBits	,
	val idBits: Int		= DebugBusParameters.idBits		,
	val addrBits: Int	= DebugBusParameters.addrBits	,
	val dataBits: Int	= DebugBusParameters.dataBits	,
	val lenBits: Int	= DebugBusParameters.lenBits 	,
	val cmdBits: Int	= DebugBusParameters.cmdBits
) extends DebugBusBundle {
	val user	= Output(UInt(userBits.W))
	val id		= Output(UInt(idBits.W))
	val addr	= Output(UInt(addrBits.W))
	val len		= Output(UInt(lenBits.W))
	val data	= Output(UInt(dataBits.W))
	val cmd		= Output(UInt(cmdBits.W))
	val strb	= Output(UInt((dataBits/8).W))
}

class DebugBusRespBundle(
	val userBits: Int	= DebugBusParameters.userBits	,
	val idBits: Int		= DebugBusParameters.idBits		,
	val dataBits: Int	= DebugBusParameters.dataBits	,
	val respBits: Int	= DebugBusParameters.respBits	,
	val lenBits: Int	= DebugBusParameters.lenBits
) extends DebugBusBundle {
	val user	= Output(UInt(userBits.W))
	val id		= Output(UInt(idBits.W))
	val resp	= Output(UInt(respBits.W))
	val data0	= Output(UInt(dataBits.W))
	val data1	= Output(UInt(dataBits.W))
	val data2	= Output(UInt(dataBits.W))
	val data3	= Output(UInt(dataBits.W))
	val data4	= Output(UInt(dataBits.W))
	val data5	= Output(UInt(dataBits.W))
	val data6	= Output(UInt(dataBits.W))
	val data7	= Output(UInt(dataBits.W))
	val len		= Output(UInt(lenBits.W))
}

class DebugBus(
	val userBits: Int	= DebugBusParameters.userBits	,
	val idBits: Int		= DebugBusParameters.idBits		,
	val addrBits: Int	= DebugBusParameters.addrBits	,
	val dataBits: Int	= DebugBusParameters.dataBits	,
	val lenBits: Int	= DebugBusParameters.lenBits	,
	val respBits: Int	= DebugBusParameters.respBits
) extends DebugBusBundle {
	val req = Decoupled(new DebugBusReqBundle(
		userBits	= userBits	,
		idBits		= idBits	,
		addrBits	= addrBits	,
		dataBits	= dataBits	,
		lenBits		= lenBits
	))
	val resp = Flipped(Decoupled(new DebugBusRespBundle(
		userBits	= userBits	,
		idBits		= idBits	,
		dataBits	= dataBits	,
		respBits	= respBits	,
		lenBits		= lenBits
	)))
}

//object DebugFunc {
//	def xbar(in: DebugBus, outs: Seq[DebugBus]) = {
//		// req
//		for (out <- outs) {
//			out.req.valid := in.req.valid
//			out.req.bits := in.req.bits
//		}
//
//		in.req.ready := (outs.map(_.req.ready).count(_ == true.B).U =/= 0.U)
//
//		// resp
//		val validCnt = outs.map(_.resp.valid).count(_ == true.B).U // Count the number of valid respInputs
//		in.resp.valid := validCnt =/= 0.U // Set resp.valid based on the number of valid respInputs
//		in.resp.bits := Mux1H(outs.map(_.resp.valid), outs.map(_.resp.bits)) // If not one hot signal, UB
//		in.resp.bits.resp := Mux(validCnt === 1.U, Mux1H(outs.map(_.resp.valid), outs.map(_.resp.bits.resp)), DebugBusParameters.MULTI_RESP)
//		for (out <- outs) {
//			out.resp.ready := in.resp.ready
//		}
//	}
//}