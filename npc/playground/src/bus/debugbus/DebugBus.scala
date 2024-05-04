package bus.debugbus

import chisel3._
import chisel3.util._

import defs._
import utils._

object DebugBusParameters extends HasMarCoreParameter {
	val addrBits = VAddrBits
	val dataBits = DataBits
	val idBits	= 4.U

	def ID_L1ICache = "b0000".U
	def ID_L1DCache = "b0001".U

	// CMD
	def scan
}

sealed abstract class DebugBusBundle extends Bundle with HasMarCoreParameter

class DebugBusReqBunlde(val userBits: Int = 0, val idBits: Int = DebugBusParameters.idBits, val addrBits: Int = DebugBusParameters.addrBits, val dataBits: Int = DebugBusParameters.dataBits) extends DebugBusBundle {
	val user = if (userBits > 0) Some(Output(UInt(userBits.W))) else None
	val id = if (userBits > 0) Some(Output(UInt(idBits.W))) else None
	val addr
}