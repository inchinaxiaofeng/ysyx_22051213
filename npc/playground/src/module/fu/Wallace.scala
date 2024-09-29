package module.fu

import chisel3._
import chisel3.util._

import defs._
import utils._
import module.fu._
import module.fu.basis._

//class Wallace extends MarCoreModule {
//
//}

// Booth核心计算单元，负责某一压缩
class BoothCore(n: Int) extends MarCoreModule {
  val io = IO(new Bundle {
    val P = Output(UInt(n.W))
    val X = Input(UInt(n.W))
    val C = Output(UInt(1.W))
    val Y = Input(UInt(3.W)) // (y_i+1, y_i, y_i-1)
  })
  val gen = new BoothGen()
  gen.io.Y := io.Y
  io.C := gen.io.X(0) | gen.io.X(2)

  val transX = Wire(Vec(n+1, UInt(2.W)))

  for (i <- 0 to n) {
    val sel = new BoothSel()
    sel.io.S := gen.S
    io.P(i) := sel.io.P
    sel.io.Xi := io.transX(i)
    io.transX(i+1) := sel.io.Xo
  }
}

class WallaceTree(n: Int) extends MarCoreModule {
  val io = IO(new Bundle {
    val N = Input(UInt(n.W))
    val Cin = Input(UInt((n-2).W))
    val Cout = Output(UInt((n-2).W))
    val C = Output(UInt(1.W))
    val S = Output(UInt(1.W))
  })
//  for (i <- 0 to n/3) {
//    if ()
//    val 
//  }

}

// Booth编码阶段
class BoothStage(n: Int) extends MarCoreModule {
  val io = IO(new Bundle {
    val X = Input(UInt(n.W))
    val Y = Input(UInt(n.W))
    val S = Output(UInt((2*n).W))
  })
}

//class WallaceMulti(n: Int) extends MarCoreModule {
//  val io = IO(new Bundle {
//    val X = Input(UInt(n.W))
//    val Y = Input()
//  })
//}
