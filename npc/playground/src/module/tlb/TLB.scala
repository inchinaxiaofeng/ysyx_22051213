package tlb

import chisel3._
import chisel3.util._

import defs._
import utils._
import bus.cacheBus.{CacheBus, CacheBusReqBundle}

sealed case class TLBConfig (
	name: String = "tlb",
	userBits: Int = 0,
	totalEntry: Int = 4,
	ways: Int = 4
)

sealed trait Sv39Const extends HasMarCoreParameter {
	val Level = 3
	val offLen = 12
	val ppn0Len = 9
	val ppn1Len = 9
	val ppn2Len = PAddrBits - offLen - ppn0Len - ppn1Len //
	val ppnLen = ppn2Len + ppn1Len + ppn0Len
	val vpn2Len = 9
	val vpn1Len = 9
	val vpn0Len = 9
	val vpnLen = vpn2Len + vpn1Len + vpn0Len
}

trait HasTlbConst extends 

abstract class TlbBundle(implicit tlbConfig: TLBConfig) extends MarCoreConfig with HasMarCoreParameter with Has 

sealed class TLBEmpty(implicit val tlbConfig: TLBConfig) extends TlbModule {
	class TLBEmptyIO extends Bundle {
		val in = Flipped(Decoupled(new CacheBusReqBundle(userBits = userBits)))
		val out = Decoupled(new CacheBusReqBundle(userBits = userBits))
	}
	val io = IO(new TLBEmptyIO)

	io.out <> io.in
}

object TLB {
	def apply(in: CacheBus, mem: CacheBus, flush: Bool, csrMMU: MMUIO)(implicit tlbConfig: TLBConfig) = {
		val tlb = Module(new TLB)
		tlb.io.in <> in
		tlb.io.mem <> mem
		tlb.io.flush := flush
		tlb.io.csrMMU <> csrMMU
		tlb
	}
}
