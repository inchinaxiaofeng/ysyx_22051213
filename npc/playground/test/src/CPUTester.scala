import chisel3._
import chisel3.util._
import chiseltest._
import chisel3.experimental.BundleLiterals._

import defs._
import utest._
import module._
import module.fu._
import module.fu.basis._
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
  lazy val config      = MarCoreConfig(FPGAPlatform = true)
  lazy val cacheConfig = CacheConfig()
// 	val tests = Tests {
//		test("UNITS TEST: IDU") {
//			testCircuit(new IDU()(config)) {
//				dut =>
//					dut.io.in(0).valid.poke(true.B)
//					dut.io.in(0).bits.instr.poke("x00000413".U) // li s0,0
//					dut.io.in(0).bits.pc.poke("x80000000".U)
//					dut.io.out(0).valid.expect(true.B)
//					dut.io.out(0).bits.ctrl.fuCtrl.expect(ALUCtrl.add)
//					println(dut.io.out(0).bits.ctrl.peek())
//			}
//		}
//		test("Backend_inorder") {
//			testCircuit(new Backend_inorder()(config)) {
//				dut =>
//					dut.io.in(0).valid.poke(true.B)
//					dut.io.in(0).bits.data.imm.poke("x4".U)
//					dut.io.in(0).bits.ctrl.srcAType.poke(SrcType.reg)
//					dut.io.in(0).bits.ctrl.srcBType.poke(SrcType.imm)
//					dut.io.in(0).bits.ctrl.fuType.poke(FuType.alu)
//					dut.io.in(0).bits.ctrl.fuCtrl.poke(ALUCtrl.add)
//					dut.io.in(0).bits.ctrl.rfSrcA.poke("x0".U)
//					dut.io.in(0).bits.ctrl.rfDest.poke("x1".U)
//					dut.io.in(0).bits.ctrl.rfWen.poke(true.B)
//					dut.io.in(0).bits.cf.pc.poke("x80000000".U)
//					dut.clock.step(3)
//			}
//		}

//    test("Adder (测试了32,64,128位的乘法器 2024-10-9 17:00:00)") {
//      testCircuit(new AdderGen(???)) { dut =>
//        for(i <- 0 until 2^???) for(j <- 0 until 2^???){
//          dut.io.A.poke(i.U)
//          dut.io.B.poke(j.U)
//          dut.io.CI.poke(0.U)
//          dut.io.S.expect((i+j).U)
//        }
//      }
//    }

//    test("Booth (测试了BoothGen,观测BoothCore行为正确 2024-10-10-21:00:00)") {
//      testCircuit(new BoothGen) { dut =>
//        dut.io.Y.poke("b000".U); dut.io.S.expect("b0000".U);
//        dut.io.Y.poke("b001".U); dut.io.S.expect("b0010".U);
//        dut.io.Y.poke("b010".U); dut.io.S.expect("b0010".U);
//        dut.io.Y.poke("b011".U); dut.io.S.expect("b1000".U);
//        dut.io.Y.poke("b100".U); dut.io.S.expect("b0100".U);
//        dut.io.Y.poke("b101".U); dut.io.S.expect("b0001".U);
//        dut.io.Y.poke("b110".U); dut.io.S.expect("b0001".U);
//        dut.io.Y.poke("b111".U); dut.io.S.expect("b0000".U);
//      }
//    }

//    test("Multiplier") {
//      testCircuit(new Multiplier_Test(16)) { dut =>
//        for(i <- 0 until 15) for(j <- 0 until 15){
//          dut.clock.step(1)
//          dut.io.in.bits(0).poke(i.U)
//          dut.io.in.bits(1).poke(j.U)
//          dut.io.in.valid.poke(1.U)
//          dut.io.out.valid.expect(0.U)
//
//  				dut.clock.step(1)
//          dut.io.in.valid.poke(0.U)
//          dut.io.out.valid.expect(0.U)
//
//  				dut.clock.step(1)
//          dut.io.in.valid.poke(0.U)
//          println(i+"*"+j+"="+dut.io.out.bits.peek())
//          println(dut.S.peek()+
//            "+"+dut.C.peek()+", C"+
//            dut.Cin.peek())
////          dut.io.out.bits.expect((i*j).U)
//          dut.io.out.valid.expect(1.U)
//        }
//      }
//    }

//	}
}
