import chisel3._
import chisel3.util._
import chiseltest._
import chisel3.experimental.BundleLiterals._

import defs._
import utest._
import module._
import module.fu._
import module.cache._
import units._
import top._
import bus.axi4._
import bus.cacheBus._
import utils._

/**
  * This is a trivial example of how to run this Specification
  * From within sbt use:
  * {{{
  * testOnly gcd.GcdDecoupledTester
  * }}}
  * From a terminal shell use:
  * {{{
  * sbt 'testOnly gcd.GcdDecoupledTester'
  * }}}
  */
object InstrDecodeSpec extends ChiselUtestTester {
	lazy val config = MarCoreConfig(FPGAPlatform = true)
	lazy val cacheConfig = CacheConfig()
	val tests = Tests {
    test("Multiplier") {
//      testCircuit(new Multiplier(64)) { dut =>
//        for (i <- 0 until 2^64) {
//          for (j <- 0 until 2^64) {
//            dut.io.in.bits(0).poke(i.U)
//            dut.io.in.bits(1).poke(j.U)
//            dut.io.out.bits.expect((i*j).U)
//          }
//        }
//      }
//      testCircuit(new Multiplier(32)) { dut =>
//        for (i <- 0 until 2^32) {
//          for (j <- 0 until 2^32) {
//            dut.io.in.bits(0).poke(i.U)
//            dut.io.in.bits(1).poke(j.U)
//            dut.io.out.bits.expect((i*j).U)
//          }
//        }
//      }
    }
	}
}
