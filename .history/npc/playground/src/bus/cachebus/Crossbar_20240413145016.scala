package bus.cacheBus

import chisel3._
import chisel3.util._
import chisel3.experimental.BoringUtils

import defs._
import utils._
import bus.cacheBus

class CacheBusCrossbarNto1(n: Int, userBits: Int = 0) extends Module {
	val io = IO(new Bundle {
		val in = Flipped(Vec(n, new CacheBus(userBits)))
	})
}