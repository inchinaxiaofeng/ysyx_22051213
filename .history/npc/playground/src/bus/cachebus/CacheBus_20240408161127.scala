package bus.cacheBus

import chisel3._
import chisel3.uitl._

import defs._
import utils._

//
//case class CacheBusConfig (
//	pAddrBits: Int = 32,
//	dataBits: Int = 32,
//	userBits: Int = 0,
//	idBits: Int = 0,
//	lenBits: Int = 8
//)
//
object CacheBusParameters extends HasMarCoreParameter{
	val addrBits = PAddrBits
	val dataBits = DataBits
	val respBits = 2
	val lenBits = 8

	def RESP_OKAY = 0.U(respBits.W)
	def RESP_HIT = 1.U(respBits.W)
	def RESP_MISS = 2.U(respBits.W)
}

sealed abstract class CacheBusBundle extends Bundle with  HasCacheBusConst with HasMarCoreParameter

class CacheBusReqBundle(val userBits: Int = 0, val idBits: Int = 0, val addrBits: Int = CacheBusParameters.addrBits, val dataBits: Int = CacheBusParameters.dataBits, val lenBits: Int = CacheBusParameters.lenBits) extends CacheBusBundle {
	val user = if (userBits > 0) Some(Output(UInt(userBits.W))) else None
	val id = if (idBits > 0) Some(Output(UInt(idBits.W))) else None
    val addr = Output(UInt(addrBits.W))		// Read Write
	val len = Output(UInt(lenBits.W))		// Read Write
    val data = Output(UInt(dataBits.W))		// Write Only
	val strb = Output(UInt((dataBits/8).W))	// Write Only
	val last = Output(Bool())				// Write Only
	val write = Output(Bool())

	override def toPrintable: Printable = {
		p"addr = 0x${Hexadecimal(addr)}, len = ${len}, write = ${write}, wmask = 0x${Hexadecimal(wmask)}, wdata = 0x${Hexadecimal(wdata)}"
	}
}

class CacheBusRespBundle(val userBits: Int = 0, val idBits: Int = 0, val addrBits: Int = CacheBusParameters.addrBits, val dataBits: Int = CacheBusParameters.dataBits, val respBits: Int = CacheBusParameters.respBits) extends CacheBusBundle {
	val user = if (userBits > 0) Some(Output(UInt(userBits.W))) else None
	val id = if (idBits > 0) Some(Output(UInt(idBits.W))) else None
	val resp = Output(UInt(respBits.W))
    val data = Output(UInt(dataBits.W))
	val strb = Output(UInt((dataBits/8).W))
	val last = Output(Bool())
	val write = Output(Bool())

}