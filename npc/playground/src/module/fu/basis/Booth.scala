package module.fu.basis

import chisel3._
import chisel3.util._

import defs._
import utils._
import top._

// Booth两位乘-选择信号生成逻辑
class BoothGen extends MarCoreModule {
  val io = IO(new Bundle {
    val Y = Input(UInt(3.W))
    val S = Output(UInt(4.W)) // (pos2, neg2, pos1, neg1)
  })
  if (Settings.get("ImplBetterLogic")) {
//    io.S(0) := (
//
//    )
    io.S := 0.U
  } else {
    io.S(0) := (
      ((~io.Y(0)) & io.Y(1) & io.Y(2)) |
      (io.Y(0) & (~io.Y(1)) & io.Y(2))
    )
    io.S(1) := (
      ((~io.Y(0)) & io.Y(1) & (~io.Y(2))) |
      (io.Y(0) & (~io.Y(1)) & (~io.Y(2)))
    )
    io.S(2) := ((~io.Y(0)) & (~io.Y(1)) & io.Y(2))
    io.S(3) := (io.Y(0) & io.Y(1) & (~io.Y(2)))
  }
}

// Booth两位乘结果选择逻辑
class BoothSel extends MarCoreModule {
  val io = IO(new Bundle {
    val P  = Output(UInt(1.W))
    val X = Input(UInt(1.W))
    val Xo = Output(UInt(2.W)) // (pos2, neg2)
    val Xi = Input (UInt(2.W)) // (pos2, neg2)
    val S  = Input (UInt(4.W)) // (pos2, neg2, pos1, neg1)
  })
  io.P := (
    (io.S(0)&(~io.X)) |
    (io.S(1)&  io.X ) |
    (io.S(2)&  io.Xi(0)) |
    (io.S(3)&  io.Xi(1))
  )
  io.Xo(0) := ~io.X
  io.Xo(1) := io.X
}


