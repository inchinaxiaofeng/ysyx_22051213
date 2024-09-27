package top.sta

import chisel3._
import chisel3.util._

import top._
import bus.cacheBus._
import defs._

class STA_Core extends RawModule with STACore_ConstReq {
  val clk = IO(Input(Clock()))
  val rst_n = IO(Input(Bool()))
  val imem = IO(Flipped(new CacheBus))
  val dmem = IO(Flipped(new CacheBus))
  val mmio = IO(Flipped(new CacheBus))

  withClockAndReset (clk, !rst_n) {
	  lazy val config = MarCoreConfig(FPGAPlatform = false)
    val core = Module(new Core()(config))
    imem <> core.io.imem
    dmem <> core.io.dmem
    mmio <> core.io.mmio
  }
}
