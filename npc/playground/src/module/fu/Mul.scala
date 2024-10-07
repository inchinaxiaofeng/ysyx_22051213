package module.fu

import chisel3._
import chisel3.util._

import defs._
import utils._
import module.fu._
import module.fu.basis._

class Multiplier(len: Int) extends MarCoreModule {
  require(len == 32 || len == 64)
  val io = IO(new MulDivIO(len))
  val valid_stage1 = io.in.valid
  val X = io.in.bits(0)
  val Y = io.in.bits(1)

  // STATE1
  // Every BoothCore put len.Bits data, sign expand to 2*len.Bits
  val switch_stage1 = Wire(Vec(len/2, UInt((2*len).W)))
  val carry_stage1  = Wire(Vec(len/2, UInt(1.W)))
  for (i <- 0 until len/2) {
    val no_ex_out = Wire(UInt(len.W))
    (no_ex_out, carry_stage1(i)) := BoothCore(len, X, Cat(Y(2*i+1, 2*i), 0.U(1.W)))
//    if (i==0)
//      BoothCore(len, X, Cat(Y(2*i+1, 2*i), 0.U(1.W)))
//    else
//      BoothCore(len, X, Y(2*i+1, 2*i-1))

    if (i==0) switch_stage1(i) := SignExt(no_ex_out, len*2)
    else switch_stage1(i) := SignExt(Cat(no_ex_out, 0.U((i*2).W)), len*2)
  }

  // 经过翻转后的矩阵
  val switchT_stage1 = Wire(Vec(len*2, UInt((len/2).W)))
  for (i <- 0 until len*2)
    for (j <- 0 until len/2)
      switchT_stage1(i)(j) := switch_stage1(j)(i)
  val (switchT_stage2, carry_stage2, valid_stage2) =
    RegNext(switchT_stage1, carry_stage1, valid_stage1)

  // STATE2
  val adderS = Wire(UInt((len*2).W))
  val adderC = Wire(UInt((len*2).W))
  for (i <- 0 until len*2) (adderS(i), adderC(i)) :=
      WallaceTree(len/2, switchT_stage2(i), carry_stage2(len/2 -3, 0))
  val (adderS_stage3, adderC_stage3, carryC_stage3, carryIn_stage3, valid_stage3) =
    RegNext(adderS, adderC, carry_stage2(len/2 -1), carry_stage2(len/2 -2), valid_stage2)

  // STATE3
  val (S, C) = AdderGen(len*2, adderS_stage3, 
    Cat(adderC_stage3(len*2 -2,0), carryC_stage3), carryIn_stage3
  )
  io.out.bits := S
  io.out.valid := valid_stage3
  io.in.ready := !(valid_stage1 || valid_stage2 || valid_stage3)
}
