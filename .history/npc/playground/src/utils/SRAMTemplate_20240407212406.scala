package utils

import chisel3._
import chisel3.util._

class SRAMBundleA(val set: Int) extends Bundle {
    val setIdx = Output(UInt(log2Up(set.W)))

    def apply(setIdx: UInt) = {
        this.setIdx := setIdx
        this
    }
}