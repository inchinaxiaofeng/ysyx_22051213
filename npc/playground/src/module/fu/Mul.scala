package module.fu

import chisel3._
import chisel3.util._

class mul_top extends BlackBox {
	val io = IO(new Bundle {
		val ai = Input(UInt(64.W))
		val bi = Input(UInt(64.W))
		val sign = Input(UInt(1.W))
		val low = Output(UInt(64.W))
		val high = Output(UInt(64.W))
	})
}
