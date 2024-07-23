//package module.mips.fu
//
//import chisel3._
//import chisel3.util._
//import chisel3.util.experimental.BoringUtils
//
//import defs._
//import utils._
//import module.fu.BPUUpdate
//import isa.mips._
//import top.Settings
//
//object ALUCtrl {
///* [6]: Add bit.
//   [5]: Word bit.
//   [4]: Branch unit bit.
//   [3]: Branch inst bit.
//   [2:1]: Branch type bit.
//   [0]: Branch direction invert bit.
//*/
//	//			= "b6543210".U
//	def add		= "b1000000".U
//	def addu	= "b1000001".U // For MIPS_C3
//	def sll		= "b0000001".U
//	def slt		= "b0000010".U
//	def sltu	= "b0000011".U
//	def xor		= "b0000100".U
//	def srl		= "b0000101".U
//	def or		= "b0000110".U
//	def and		= "b0000111".U
//	def sub		= "b0001000".U
//	def subu	= "b0001001".U // For MIPS_C3
//	def sra		= "b0001101".U
//	def nor		= "b0001110".U // FIXME: 有可能出错
//
//	def addw	= "b1100000".U
//	def subw	= "b0101000".U
//	def sllw	= "b0100001".U
//	def srlw	= "b0100101".U
//	def sraw	= "b0101101".U
//
//	def j		= "b0011000".U // FIXME: Maybe
//	def jal		= "b1011000".U // FIXME: Maybe
//	def jalr	= "b1011010".U // FIXME: Maybe
//	def jr		= "b0011010".U // FIXME: Maybe
//	def beq		= "b0010_00_0".U
//	def bne		= "b0010_00_1".U // NOTE: Invert of beq
//	def bltz	= "b0010_10_0".U
//	def bgez	= "b0010_10_1".U // NOTE: Invert of bltz
//	def blez	= "b0010_11_0".U
//	def bgtz	= "b0010_11_1".U // NOTE: Invert of blez
//
//	def call	= "b1011100".U
//	def ret		= "b1011110".U
//
//	def isAdd(ctrl: UInt) = ctrl(6)
//	def pcPlus2(ctrl: UInt) = ctrl(5)
//	def isWordOp(ctrl: UInt) = ctrl(5)
//	def isBru(ctrl: UInt) = ctrl(4) // Just For Branch
//	def isBranch(ctrl: UInt) = !ctrl(3) // Just For Branch
//	def getBranchType(ctrl: UInt) = ctrl(2, 1)
//	def isBranchInvert(ctrl: UInt) = ctrl(0)
//	def isJump(ctrl: UInt) = isBru(ctrl) && !isBranch(ctrl)
//}
//
//class ALUIO extends FuCtrlIO {
//	val cfIn = Flipped(new CtrlFlowIO)
//	val redirect = new RedirectIO
//	val offset = Input(UInt(XLEN.W))
//	val bpuUpdate = new BPUUpdate
//}
//
//class ALU extends MarCoreModule {
//	implicit val moduleName: String = this.name
//	val io = IO(new ALUIO)
//
//	val (valid, srcA, srcB, ctrl) = (io.in.valid, io.in.bits.srcA, io.in.bits.srcB, io.in.bits.ctrl)
//	def access(valid: Bool, srcA: UInt, srcB: UInt, ctrl: UInt): UInt = {
//		this.valid	:= valid
//		this.srcA	:= srcA
//		this.srcB	:= srcB
//		this.ctrl	:= ctrl
//		io.out.bits
//	}
//
//	val isAddrSub	= !ALUCtrl.isAdd(ctrl)
//	val adderRes	= (srcA +& (srcB ^ Fill(XLEN, isAddrSub))) + isAddrSub
//	val xorRes		= srcA ^ srcB
//	val sltu		= !adderRes(XLEN)
//	val slt			= xorRes(XLEN-1) ^ sltu
//
//	val shsrcA = MuxLookup (
//		ctrl,
//		srcA(XLEN-1, 0),
//		Seq (
//			ALUCtrl.srlw	-> ZeroExt(srcA(31, 0), XLEN),
//			ALUCtrl.sraw	-> SignExt(srcA(31, 0), XLEN)
//		)
//	)
//	val shamt = Mux(ALUCtrl.isWordOp(ctrl), srcB(4, 0), if (XLEN == 64) srcB(5, 0) else srcB(4, 0))
//	val res = MuxLookup (
//		ctrl(3, 0),
//		adderRes,
//		Seq (
//			ALUCtrl.sll		-> ((shsrcA << shamt)(XLEN-1, 0)),
//			ALUCtrl.slt		-> ZeroExt(slt, XLEN),
//			ALUCtrl.sltu	-> ZeroExt(sltu, XLEN),
//			ALUCtrl.xor		-> xorRes,
//			ALUCtrl.srl		-> (shsrcA >> shamt),
//			ALUCtrl.or		-> (srcA | srcB),
//			ALUCtrl.nor		-> ~(srcA | srcB),
//			ALUCtrl.and		-> (srcA & srcB),
//			ALUCtrl.sra		-> ((shsrcA.asSInt >> shamt).asUInt)
//		)
//	)
//	val aluRes = Mux(ALUCtrl.isWordOp(ctrl), SignExt(res(31, 0), 64), res)
//
//	val branchOpTable = List(
//		ALUCtrl.getBranchType(ALUCtrl.beq)	-> !xorRes.orR,
//		ALUCtrl.getBranchType(ALUCtrl.bltz)	-> slt,
//		ALUCtrl.getBranchType(ALUCtrl.blez)	-> slt && !xorRes.orR,
//	)
//
//	val isBranch = ALUCtrl.isBranch(ctrl)
//	val isBru = ALUCtrl.isBru(ctrl)
//	val taken = LookupTree(ALUCtrl.getBranchType(ctrl), branchOpTable) ^ ALUCtrl.isBranchInvert(ctrl)
//	val target = Mux(isBranch, /*jumpTarget*/io.cfIn.pc + io.offset, adderRes)(VAddrBits-1, 0)
//	val predictWrong = Mux(!taken && isBranch, io.cfIn.brIdx(0), !io.cfIn.brIdx(0) || (io.redirect.target =/= io.cfIn.pnpc))
//	val isRVC = (io.cfIn.instr(1, 0) =/= "b11".U)
//	assert(io.cfIn.instr(1, 0) === "b11".U || isRVC || !valid)
//	if (Settings.get("TraceALU")) Debug(valid && (io.cfIn.instr(1, 0) === "b11".U) =/= !isRVC, "[ERROR] pc %x inst %x rvc %x\n", io.cfIn.pc, io.cfIn.instr, isRVC)
//	io.redirect.target := Mux(!taken && isBranch, Mux(isRVC, io.cfIn.pc + 2.U, io.cfIn.pc + 4.U), target)
//	// with branch predictor, this is actually to fix the wrong prediction
//	io.redirect.valid := valid && isBru && predictWrong
//
//	val redirectRtype = if (EnableOutOfOrderExec) 1.U else 0.U
//	io.redirect.rtype := redirectRtype
//	// mark redirect type as speculative exec fix
//	// may be can be moved to ISU to calculate pc + 4
//	// this is actually for jal and jalr to write pc + 4/2 to rd
//	io.out.bits := Mux(isBru, Mux(!isRVC, SignExt(io.cfIn.pc, AddrBits) + 4.U, SignExt(io.cfIn.pc, AddrBits) + 2.U), aluRes)
//
//	if (Settings.get("TraceALU")) {
//		Debug(valid && isBru, "tgt %x valid %d npc %x pdwrong %x\n", io.redirect.target, io.redirect.valid, io.cfIn.pnpc, predictWrong)
//		Debug(valid && isBru, "taken %d addrRes %x srcA %x srcB %x ctrl %x\n", taken, adderRes, srcA, srcB, ctrl)
//		Debug(valid && isBru, "[BPW] pc %x tgt %x npc %x pdWrong %x type %x%x%x%x\n", io.cfIn.pc, io.redirect.target, io.cfIn.pnpc, predictWrong, isBranch, (ctrl === ALUCtrl.jal || ctrl === ALUCtrl.call), ctrl === ALUCtrl.jalr, ctrl === ALUCtrl.ret)
//		Debug("valid %d isBru %d isBranch %d\n", valid, isBru, isBranch)
//	}
//
//	io.in.ready := io.out.ready
//	io.out.valid := valid
//
//	io.bpuUpdate.valid := valid && isBru
//	io.bpuUpdate.pc := io.cfIn.pc
//	io.bpuUpdate.isMissPredict := predictWrong
//	io.bpuUpdate.actualTarget := target
//	io.bpuUpdate.actualTaken := taken
//	io.bpuUpdate.fuCtrl := ctrl
//	io.bpuUpdate.btbType := LookupTree(ctrl, RV32I_BRUInstr.bruCtrl2BtbTypeTable)
//}
