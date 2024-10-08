package module.fu

import chisel3._
import chisel3.util._

import defs._
import utils._
import module.fu._
import module.fu.basis._

class Multiplier_Test(len: Int) extends MarCoreModule {
  require(len == 32 || len == 64)
  val io = IO(new MulDivIO(len))
  val valid_stg1 = io.in.valid
  val X = io.in.bits(0)
  val Y = io.in.bits(1)

  // STATE1
  // Every BoothCore put len.Bits data, sign expand to 2*len.Bits
  val switch_stg1 = Wire(Vec(len/2, UInt((2*len).W)))
  val carry_stg1  = Wire(Vec(len/2, UInt(1.W)))
  for (i <- 0 until len/2) {
    val (_out, _carry) =
    if(i==0)
      BoothCore(len, X, Cat(Y(2*i+1, 2*i), 0.U(1.W)))
    else
      BoothCore(len, X, Y(2*i+1, 2*i-1))
//      = BoothCore(len, X, 
//      if(i==0) Cat(Y(2*i+1, 2*i), 0.U(1.W))
//      else Y(2*i+1, 2*i-1))

    carry_stg1(i) := _carry
    if (i==0) switch_stg1(i) := SignExt(_out, len*2)
    else switch_stg1(i) := SignExt(Cat(_out, 0.U((i*2).W)), len*2)
  }

  // 经过翻转后的矩阵
  val switchT_stg1 = Wire(Vec(len*2, UInt((len/2).W)))
  for (i <- 0 until len*2)
    for (j <- 0 until len/2)
      switchT_stg1(i)(j) := switch_stg1(j)(i)
  
  val (switchT_stg2, carry_stg2, valid_stg2) =
    (RegNext(switchT_stg1), RegNext(carry_stg1), RegNext(valid_stg1))

  // STATE2
  val adderS = Wire(Vec(len*2, UInt(1.W)))
  val adderC = Wire(Vec(len*2, UInt(1.W)))
  val adderCout = Wire(Vec(len*2, UInt((len/2-3).W)))
  for (i <- 0 until len*2) {
    val c_booth = carry_stg2.asUInt
    val (_S, _C, _Cout) = WallaceTree(len/2, switchT_stg2(i),
      if(i==0) c_booth(len/2-3, 0)
      else adderCout(i-1)
    )
//    (adderS(i), adderC(i), adderCout(i)) := (_S, _C, _Cout)
    adderS(i) := _S
    adderC(i) := _C
    adderCout(i) := _Cout

//    if (i==0) {
//      WallaceTree(len/2, switchT_stg2(i), carry_stg2(len/2-3, 0))
//    } else {
//      WallaceTree(len/2, switchT_stg2(i), adderCout(i-1))
//    }
  }
  val (adderS_stg3, adderC_stg3, carryC_stg3, carryIn_stg3, valid_stg3) = (
    RegNext(adderS), RegNext(adderC), RegNext(carry_stg2(len/2-1)),
    RegNext(carry_stg2(len/2-2)), RegNext(valid_stg2)
  )

  // STATE3
  val (outS, outC) = AdderGen(len*2, adderS_stg3.asUInt,
    Cat(adderC_stg3.asUInt(len*2-2,0), carryC_stg3), carryIn_stg3
  )
  io.out.bits := outS
  io.out.valid := valid_stg3
  io.in.ready := !(valid_stg1 || valid_stg2 || valid_stg3)
}
