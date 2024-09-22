package device

import chisel3._
import chisel3.util._

import bus.axi4._
import defs._
import utils._

class KeyboardIO extends Bundle {
	val ps2Clk = Input(Bool())
	val ps2Data = Input(Bool())
}
