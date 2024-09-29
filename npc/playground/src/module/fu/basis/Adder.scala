package module.fu.basis

import chisel3._
import chisel3.util._

import defs._
import utils._

// 全加器迭代单元
class FullAdder_33 extends MarCoreModule {
  val io = IO(new Bundle {
    val A = Input(UInt(1.W))
    val B = Input(UInt(1.W))
    val C = Input(UInt(1.W))
    val S = Output(UInt(1.W))
    val CG = Output(UInt(1.W))
    val CP = Output(UInt(1.W))
  })
  io.CG := io.A & io.B
  io.CP := io.A | io.B
  io.S := (io.CP & (~io.CG)) ^ io.C
}

class FullAdder_32 extends MarCoreModule {
  val io = IO(new Bundle {
    val A = Input(UInt(1.W))
    val B = Input(UInt(1.W))
    val Ci = Input(UInt(1.W))
    val S = Output(UInt(1.W)) // NOTE: 3 Gate Level
    val Co = Output(UInt(1.W)) // NOTE: 2 Gate Level
  })
  io.S := io.A ^ io.B ^ io.Ci
  io.Co := (io.A&io.B) | (io.A&io.Ci) | (io.B&io.Ci)
}

class HalfAdder extends MarCoreModule {
  val io = IO(new Bundle {
    val A = Input(UInt(1.W))
    val B = Input(UInt(1.W))
    val S = Output(UInt(1.W))
    val C = Output(UInt(1.W))
  })
  io.S := io.A ^ io.B
  io.C := io.A & io.B
}
