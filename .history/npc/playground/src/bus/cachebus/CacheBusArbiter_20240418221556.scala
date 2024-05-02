package bus.cacheBus

import chisel3._
import chisel3.util._
import chisel3.experimental.BoringUtils

import defs._
import utils._
import bus.cacheBus._

class CacheBusArbiter extends MarCoreModule {
	implicit val moduleName: String = this.name
	val InstFetch = IO(Flipped(new CacheBus))
	val LoadStore = IO(Flipped(new CacheBus))
	val MMIO      = IO(Flipped(new CacheBus))
	val Arbiter   = IO(new CacheBus)

	m
	val readArb = Module(new Arbiter(chiselTypeOf(io.r(0).req.bits), nRead))
}