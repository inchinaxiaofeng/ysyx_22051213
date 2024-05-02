package bus.cacheBus

import chisel3._
import chisel3.uitl._

import defs._
import utils._
import javax.xml.transform.OutputKeys

case class CacheBusConfig {
	userBits: Int = 0,
	idBits: Int = 0,
}

sealed trait  CacheBusParameters extends HasMarCoreParameter {
	implicit val config: CacheBusConfig
	val addrBits = PAddrBits
	val dataBits = DataBits
	val idBits = config.idBits
	val userBits = config.dataBits
}

class CacheBusReqBundle(val userBits: Int = 0, val idBits: Int = 0) extends CacheBusBundle {
	val id = 
    val addr = Output(UInt(addrBits.W))
    val data = Output(UInt(dataBits.W))
}