package bus.cacheBus

import chisel3._
import chisel3.util._
import chisel3.experimental.BoringUtils

import defs._
import utils._

class CacheBusArbiter extends MarCoreModule {
	implicit val moduleName: String = this.name
	val InstFetch = IO(new CacheBus)
}