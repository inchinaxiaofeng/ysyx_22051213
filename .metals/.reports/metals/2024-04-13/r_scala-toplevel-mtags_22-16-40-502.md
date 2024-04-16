error id: file://<WORKSPACE>/npc/playground/src/bus/cachebus/CacheBus.scala:[1818..1819) in Input.VirtualFile("file://<WORKSPACE>/npc/playground/src/bus/cachebus/CacheBus.scala", "package bus.cacheBus

import chisel3._
import chisel3.uitl._

import defs._
import utils._
import java.awt.print.Printable

/* len = 0, Endless burst
 * resp
 */

object CacheBusParameters extends HasMarCoreParameter{
	val addrBits = PAddrBits
	val dataBits = DataBits
	val respBits = 1
	val lenBits = 8
	val sizeBits = 3

	def RESP_HIT	= 0.U(respBits.W)
	def RESP_MISS	= 1.U(respBits.W)
}

sealed abstract class CacheBusBundle extends Bundle with  HasCacheBusConst with HasMarCoreParameter

class CacheBusReqBundle(val userBits: Int = 0, val idBits: Int = 0, val addrBits: Int = CacheBusParameters.addrBits, val dataBits: Int = CacheBusParameters.dataBits, val lenBits: Int = CacheBusParameters.lenBits, val sizeBits: Int = CacheBusParameters.sizeBits) extends CacheBusBundle {
	val user = if (userBits > 0) Some(Output(UInt(userBits.W))) else None
	val id = if (idBits > 0) Some(Output(UInt(idBits.W))) else None
    val addr = Output(UInt(addrBits.W))		// Read Write
	val len = Output(UInt(lenBits.W))		// Read Write
	val size = Output(UInt(sizeBits.W))
    val data = Output(UInt(dataBits.W))		// Write Only
	val strb = Output(UInt((dataBits/8).W))	// Write Only
	val last = Output(Bool())				// Write Only
	val write = Output(Bool())

	override def toPrintable: Printable = {
		p"addr = 0x${Hexadecimal(addr)}, len = ${len}, write = ${write}, wmask = 0x${Hexadecimal(wmask)}, wdata = 0x${Hexadecimal(wdata)}"
	}

	def apply(user: UInt = 0.U, id: UInt = 0.U, addr: UInt, len: UInt = 1.U, size: UInt, data: UInt, strb: UInt, last: UInt, write: Bool = false.B) = {
		this.user.map(_ := user)
		this.id.map(_ := id)
		this.addr := addr
		this.len := len
		this.size := size
		this.data := data
		this.strb := strb
		this.last := last
		this.write := write
	}

	def isWriteBurst() = write && len =/= 1.U && last
	def 
}

class CacheBusRespBundle(val userBits: Int = 0, val idBits: Int = 0, val addrBits: Int = CacheBusParameters.addrBits, val dataBits: Int = CacheBusParameters.dataBits, val respBits: Int = CacheBusParameters.respBits) extends CacheBusBundle {
	val user = if (userBits > 0) Some(Output(UInt(userBits.W))) else None
	val id = if (idBits > 0) Some(Output(UInt(idBits.W))) else None
	val resp = Output(UInt(respBits.W))	// Read Write
    val data = Output(UInt(dataBits.W))	// Read Only
	val last = Output(Bool())			// Read Only
	val write = Output(Bool())

	override def toPrintable: Printable = {
		p"resp = ${resp}, data = 0x${data}, write = ${write}"
	}
}

class CacheBus(val userBits: Int = 0, val idBits: Int = 0, val addrBits: Int = CacheBusParameters.addrBits, val dataBits: Int = CacheBusParameters.dataBits, val lenBits: Int = CacheBusParameters.lenBits, val respBits: Int = CacheBusParameters.respBits) extends CacheBusBundle {
	val req = Decoupled(new CacheBusReqBundle(userBits = userBits, idBits = idBits, addrBits = addrBits, dataBits = dataBits, lenBits = lenBits))
	val resp = Flipped(Decoupled(new CacheBusRespBundle(userBits = userBits, idBits = idBits, addrBits = addrBits, dataBits = dataBits, respBits = respBits)))

	def dump(name: String) = {
		when (req.fire) { printf(p"${GTimer()}, [${name}] ${req.bits}\n") }
		when (resp.fire) { printf(p"${GTimer()}, [${name}] ${resp.bits}\n") }
	}
}")
file://<WORKSPACE>/npc/playground/src/bus/cachebus/CacheBus.scala
file://<WORKSPACE>/npc/playground/src/bus/cachebus/CacheBus.scala:56: error: expected identifier; obtained rbrace
}
^
#### Short summary: 

expected identifier; obtained rbrace