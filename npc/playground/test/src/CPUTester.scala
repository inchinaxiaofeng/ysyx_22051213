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
      testCircuit(new Multiplier(64)) { dut =>
//        for (i <- 0 until 2^64) {
//          for (j <- 0 until 2^64) {
//            dut.io.in.bits(0).poke(i.U)
//            dut.io.in.bits(1).poke(j.U)
//            dut.io.out.bits.expect(i*j)
//          }
//        }
      }
    }
//		test("FU TEST: ALU") {
//			testCircuit(new ALU()) {
//				dut =>
////					dut.io.cfIn.instr.poke("x00e6d663".U)
////					dut.io.offset.poke("x10000000".U)
////					dut.io.cfIn.pc.poke("x80000058".U)
////					dut.io.in.valid.poke(true.B)
////					dut.io.in.bits.srcA.poke("x0000000000000024".U)
////					dut.io.in.bits.srcB.poke("x0000000000000015".U)
////					dut.io.in.bits.ctrl.poke(ALUCtrl.bge) 
////					println(dut.io.out.peek())
////					println(dut.io.redirect.peek())
//					dut.io.in.valid.poke(true.B)
//					dut.io.in.bits.srcA.poke("x1".U)
//					dut.io.in.bits.srcB.poke("x2".U)
//					dut.io.in.bits.ctrl.poke(ALUCtrl.add)
//					println(dut.io.out.peek())
//			}
//		}
	}
}
