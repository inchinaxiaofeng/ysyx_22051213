package module.fu.mips

import chisel3._
import chisel3.util._
import chisel3.util.experimental.BoringUtils

import defs._
import module._

object LSUCtrl {
	//            "b6543210"
	def lb		= "b0000000".U
	def lw		= "b0000010".U
	def sb		= "b0001000".U
	def sw		= "b0001010".U

	def isAdd(ctrl: UInt) = ctrl(6)
	def isAtom(ctrl: UInt): Bool = ctrl(5)
	def isStore(ctrl: UInt): Bool = ctrl(3)
	def isLoad(ctrl: UInt): Bool = !isStore(ctrl) & !isAtom(ctrl)

	def needMemRead(ctrl: UInt): Bool = isLoad(ctrl) // || isAMO(ctrl) || isLR(ctrl)
	def needMemWrite(ctrl: UInt): Bool = isStore(ctrl) // || isAMO(ctrl) || isSC(ctrl)
}

trait HasLSUConst {
	val IndependentAddrCalcState = false
	val moqSize = 8
	val storeQueueSize = 8	
}

//class LSUIO extends FuCtrlIO {
//	val wdata = Input(UInt(XLEN.W))
//	val mispredictRec = Flipped(new MispredictRecIO)
//	val stMaskIn = Input(UInt(robSize.W))
////	val robAllocate = Input(Valid(UInt(log2Up(robSize).W)))
////	val uopIn = Input(new RenameDecodeIO)
////	val uopOut = Output(new RenameDecodeIO)
////	val isMMIO = Output(Bool())
//	val exceptionVec = Output(Vec(16, Bool()))
//	val scommit = Input(Bool())
////	val commitStoreToCDB = Output(Bool())
//	val haveUnfinishedStore = Output(Bool())
//	val flush = Input(Bool())
//}
//
//class MemReq extends ModuleBundle {
//	val addr = UInt(VAddrBits.W)
//	val size = UInt(2.W)
//	val wdata = UInt(XLEN.W)
//	val wmask = UInt(8.W)
//	val cmd = UInt(4.W)
//	val user = new DCacheUserBundle
//	val valid = Bool()
//}
//
//// Out Of Order Load/Store Unit
//class LSU extends MarCoreModule with HasLSUConst {
//	val io = IO(new LSUIO)
//	val (valid, srcA, srcB, ctrl) = (io.in.valid, io.in.bits.srcA, io.in.bits.srcB, io.in.bits.ctrl)
//	def access(valid: Bool, srcA: UInt, srcB: UInt, ctrl: UInt, dtlbPF: Bool): UInt = {
//		this.valid := valid && !needMispredictionRecovery(io.uopIn.brMask)
//		this.srcA := srcA
//		this.srcB := srcB
//		this.ctrl := ctrl
//		io.out.bits
//	}
//
//	def needMispredictionRecovery(brMask: UInt) = {
//		io.mispredictRec.valid && io.mispredictRec.redirect.valid && brMask(io.mispredictRec.checkpoint)
//	}
//
//	def updateBrMask(brMask: UInt) = {
//		brMask & ~(UIntToOH(io.mispredictRec.checkpoint) && Fill(checkpointSize, io.mispredictRec.valid))
//	}
//
//	val dmem = io.dmem
//	// Gen result
//
//	// Decode
//	val instr		= io.uopIn.decode.cf.instr
//	val storeReq	= valid & LSUCtrl.isStore(ctrl)
//	val loadReq		= valid & LSUCtrl.isLoad(ctrl)
//	val atomReq		= valid & LSUCtrl.isAtom(ctrl)
//	val funct3		= instr(14, 12)
//
//	// Atom LR/SC Control Bits
//	// Needn't Write Now
//
//	// PF signal from TLB
//	// TODO: add a TLB bus instead of using BoringUtils.addSink/Src
//	//TODO
//
//	val addr = Mux(atomReq || lrReq || scReq, srcA, srcA + srcB)
//	val data = io.uopIn.decode.data.srcB
//	val size = Mux(LSUOpType.isAtom(func), Mux(atomWidthW, "b10".U, "b11".U), func(1, 0))
//	val memop = Wire(UInt(7.W))
//	memop := Cat (
//		false.B, // commitToVPU
//		false.B, // commitToTLB
//		false.B, // commitToSTQ
//		io.in.valid, // commitToCDB
//		amoReq, // needAlu
//		(storeReq || amoReq || scReq && !scInvalid), // needStore
//		(loadReq || amoReq || lrReq) // needLoad
//	)
//	// If a LSU inst triggers an exception, it has no difference compared with other normal insts
//	// except it will be canceled by redirect bit
//}
