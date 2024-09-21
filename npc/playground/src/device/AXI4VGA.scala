package device

import chisel3._
import chisel3.util._

import bus.axi4._
import utils._
import top.Settings

trait HasVGAConst_800x600at60 {
	val ScreenW = 800
	val ScreenH = 600

	val H_Sync = 128
	val H_Back = 88
	val H_Left = 0
	val H_Valid = 800
	val H_Right = 0
	val H_Front = 40
	val H_Total = 1056

	val V_Sync = 4
	val V_Back = 23
	val V_Top = 0
	val V_Valid = 600
	val V_Bottom = 0
	val V_Front = 1
	val V_Total = 628
}
//trait HasVGAConst_800X600at60 {
//	val ScreenW = 800
//	val ScreenH = 600
//
//	val HFrontPorch = 56
//	val HActive = HFrontPorch + 120
//	val HBackPorch = HActive + ScreenW
//	val HTotal = HBackPorch + 64
//	val VFrontPorch = 37
//	val VActive = VFrontPorch + 6
//	val VBackPorch = VActive + ScreenH
//	val VTotal = VBackPorch + 23
//}

class VGABundle extends Bundle {
	val _rgbM = Settings.getT("RGBMode", new RGBMode())
	val rgb = Output(UInt((_rgbM.r+_rgbM.g+_rgbM.b).W))
	val hsync = Output(Bool())
	val vsync = Output(Bool())
	val valid = Output(Bool())
}
//
//class VGACtrlBundle extends Bundle {
//	val sync = Output(Bool())
//}
//
//class VGACtrl extends AXI4SlaveModule (new AXI4Lite, new VGACtrlBundle) with HasVGAParameter {
//	val fbSizeReg = Cat(FBWidth.U(16.W), FBHeight.U(16.W))
//	val sync = in.aw.fire
//
//	val mapping = Map(
//		RegMap(0x0, fbSizeReg, RegMap.Unwritable)
//		RegMap(0x4, sync, RegMap.Unwritbale)
//	)
//
//	RegMap.generate(mapping, raddr(3,0), in.r.bits.data,
//		waddr(3,0), in.w.fire, in.w.bits.data, MaskExpand(in.w.bits.strb)
//
//	io.extra.get.sync := sync
//}
//
//class FBHelper extends BlackBox with HasBlackBoxInline {
//	val io = IO(new Bundle {
//		val clk = Input(Clock())
//		val valid = Input(Bool())
//		val pixel = Input(UInt(32.W))
//		val sync = Input(Bool())
//	}).suggestName("io")
//}
//
//class AXI4VGA(sim: Boolean = false) extends Module with HasVGAParameter {
//	val AXIidBits = 2
//	val io = IO(new Bundle {
//		val in = new Bundle {
//			val fb = Flipped(new AXI4Lite)
//			val ctrl = Flipped(new AXI4Lite)
//		}
//		val vga = new VGABundle
//	})
//
//	val ctrl = Module(new VGACtrl)
//	io.in.ctrl <> ctrl.io.in
//	val fb = Module(new AXI4RAM(new AXI4Lite, memByte = FBPixels * 4))
//	// Writeable by axi4lite
//	// but it only readable by the internel controller
//	fb.io.in.aw <> io.in.fb.aw
//	fb.io.in.w <> io.in.fb.w
//	io.in.fb.b <> fb.io.in.b
//	io.in.fb.ar.ready := true.B
//	io.in.fb.r.bits.data := 0.U
//	io.in.fb.r.bits.resp := AXI4Parameters.RESP_OKAY
//	io.in.fb.r.valid := BoolStopWatch(io.in.fb.ar.fire, io.in.fb.r.fire, startHighPriority = true)
//
//	val vga_fb_used = RegInit(false.B)
//	val fb_req = io.in.fb
//	when (fb_req.aw.valid || fb_req.w.valid || fb_req.ar.valid) {
//		vga_fb_used := true.B
//	}
//
//	def inRange(x: UInt, start: Int, end: Int) = (x >= start.U) && (x < end.U)
//
//	val (hCounter, hFinish) = Counter(true.B, HTotal)
//	val (vCounter, vFinish) = Counter(hFinish, VTotal)
//
//	io.vga.hsync := hCounter >= HFrontPorch.U
//	io.vga.vsync := vCounter >= VFrontPorch.U
//
//	val hInRange = inRange(hCounter, HActive, HBackPorch)
//	val vInRange = inRange(vCounter, VActive, VBackPorch)
//	io.vga.valid := hInRange && vInRange
//
//	val hCounterIsOdd = hCounter(0)
//	val hCounterIs2 = hCounter(1, 0) === 2.U
//	val vCounterIsOdd = vCounter(0)
//	// there is 2 cycle latency to read block memory,
//	// so we should issue the read request 2 cycle eariler
//	val nextPixel = inRange(hCounter, HActive - 1, HBackPorch - 1) && vInRange && hCounterIsOdd
//	val fbPixelAddrV0 = Counter(nextPixel && !vCounterIsOdd, FBPixels)._1
//	val fbPixelAddrV1 = Counter(nextPixel &&  vCounterIsOdd, FBPixels)._1
//
//	// each pixel is 4 bytes
//	fb.io.in.ar.bits.prot := 0.U
//	fb.io.in.ar.bits.addr := Cat(Mux(vCounterIsOdd, fbPixelAddrV1, fbPixelAddrV0), 0.U(2.W))
//	fb.io.in.ar.valid := RegNext(nextPixel) && hCounterIs2
//
//	fb.io.in.r.ready := true.B
//	val data = HoldUnless(fb.io.in.r.bits.data, fb.io.in.r.fire)
//	val coler = if (Settings.get("IsRV32")) data(31, 0)
//				else Mux(hCounter(1), data(63, 32), data(31, 0))
//	io.vga.rgb := Mux(io.vga.valid, color(23, 0), 0.U)
//
//	if (sim) {
//	}
//}
