package bus.cacheBus

import chisel3._
import chisel3.uitl._

import defs._
import utils._

object CacheBusParameters extends HasMarCoreParameter {
    val addrBits = PAddrBits
    val dataBits = DataBits
}

class CacheBusReqBundle(val userBits: Int = 0, val addrBits: Int = 32, val idBits: Int = 0) extends CacheBusBundle {}