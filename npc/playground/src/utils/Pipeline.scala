package utils

import chisel3._
import chisel3.util._

import defs._

object PipelineConnect {
    def apply[T <: Data](left: DecoupledIO[T], right: DecoupledIO[T], rightOutFire: Bool, isFlush: Bool) = {
        val valid = RegInit(false.B)
        when (rightOutFire) { valid := false.B } // 当流水线右端已经交火，则当前指令一定已经无效
        when (left.valid && right.ready) { valid := true.B }
        when (isFlush) { valid := false.B }

        left.ready  := right.ready
        right.bits  := RegEnable(left.bits, left.valid && right.ready)
        right.valid := valid // && !isFlush
    }
}
