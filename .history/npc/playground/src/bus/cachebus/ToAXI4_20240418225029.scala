package bus.cacheBus

import chisel3._
import chisel3.util._

import defs._
import utils._
import bus.cacheBus._

class CacheBus2AXI4LiteConverter extends MarCoreModule {
	val io = IO(new Bundle {
		val in = Flipped(new CacheBus)
	})
}