package bus.cacheBus

import chisel3._
import chisel3.uitl._

import defs._
import utils._

case class CacheBusConfig {
	userBits: Int = 0,
	idBits: Int = 0,
}

object CacheBusParameters extends HasMarCoreParameter {
	val addrBits = PAddrBits
	val dataBits = DataBits
	avl 
}

class CacheBusReqBundle(val userBits: Int = 0, val idBits: Int = 0) extends CacheBusBundle {
	val idBits = Output(UInt)
    val addr = Output(UInt(addrBits.W))
    val data = Output(UInt(dataBits.W))
}