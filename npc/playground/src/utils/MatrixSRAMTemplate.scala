package utils

import chisel3._
import chisel3.util._
import module.cache._

class MatrixReg(row: Int, col: Int, width: Int) extends Module {
	val io = IO(new Bundle {
		val row_addr = Input(UInt(log2Ceil(row).W))
		val col_addr = Input(UInt(log2Ceil(col).W))
		val access = Input(Bool())
		val rst = Input(Bool())
		val lru_row = Output(UInt(row.W))
	})

	// entries X entries matrix
	val matrix = Reg(Vec(row, Vec(col, UInt(width.W))))

	// Update
	when (io.access) {
		for (c <- 0 until col) {
			matrix(row_addr)(c) := 1.U
		}
		for (r <- 0 until row) {
			matrix(r)(col_addr) := 0.U
		}
	}

	io.lru_row := PriorityEncoder(matrix.map(row => !row.reduce(_&&_)))
}

// SRAM模块
class SRAM(depth: Int, width: Int) extends Module {
	val io = IO(new Bundle {
		val addr = Input(UInt(log2Ceil(depth).W))
		val din = Input(UInt(width.W))
		val dout = Output(UInt(width.W))
		val we = Input(Bool())
		val re = Input(Bool())
	})
	val mem = SyncReadMem(depth, UInt(width.W))
	when (io.we) { mem.write(io.addr, io.din) }
	io.dout := mem.read(io.addr, io.re)
}

// 矩阵内存管理模块
class MatrixMemory(rows: Int, cols: Int, width: Int) extends Module {
	val io = IO(new Bundle {
		val row_addr = Input(UInt(log2Ceil(rows).W))
		val col_addr = Input(UInt(log2Ceil(cols).W))
		val din = Input(UInt(width.W))
		val dout = Output(UInt(width.W))
		val we = Input(Bool())
		val re = Input(Bool())
	})
	
	val sram = Module(new SRAM(rows * cols, width))
	
	// 行地址转换为线性地址
	val row_addr = io.row_addr * cols.U
	// 列地址转换为线性地址
	val col_addr = io.col_addr
	
	sram.io.addr := row_addr + col_addr
	sram.io.din := io.din
	io.dout := sram.io.dout
	sram.io.we := io.we
	sram.io.re := io.re
}

class LRUMatrix(entries: Int, shouldReset: Boolean = false) extends Module {
	val io = IO(new Bundle {
		val access = Input(UInt(log2Ceil(entries).W))
		val lru = Output(UInt(log2Ceil(entries).W))
		val reset = Input(Bool())
	})
	
	val access = io.access
	val rst = io.reset
	
	// Create entries X entries SRAM matrix
	val matrix = MatrixMemory(entries, entries, 1)
	matrix.suggestName("lruMatrix")
	
	matrix.io.re := true.B
	matrix.io.we := true.B
	
	if (shouldReset) {
		// Initial SRAM matrix
		for (i <- 0 until entries)
		for (j <- 0 until entries)
			when (rst) { matrix.write(i.U, j.U, false.B) }
	}
	
	// Update Matrix
	for (r <- 0 until entries) {
		for (c <- 0 until entries) {
			matrix.io.row := r.U
			matrix.io.col := c.U
			matrix.din := Mux(c === access, 0.U, Mux(r === access, 1.U, 0.U))
			matrix.we := c === access && r === access
		}
	}
	
	// Find all zero row, which is lru.
	val lru = 0.U
	for (i <- 0 until entries) {
		val all_zero = !matrix.read(i.U).asUInt.orR
		when (all_zero) { lru := i.asUInt }
	}
	io.lru := lru
}
//这里有新的可以用的矩阵SRAM，用这个重新构建
//// 矩阵运算模块
//class MatrixUnit(rows: Int, cols: Int, width: Int) extends Module {
//  val io = IO(new Bundle {
//    val matA_row = Input(UInt(log2Ceil(rows).W))
//    val matA_col = Input(UInt(log2Ceil(cols).W))
//    val matA_data = Output(UInt(width.W))
//    val matB_row = Input(UInt(log2Ceil(rows).W))
//    val matB_col = Input(UInt(log2Ceil(cols).W))
//    val matB_data = Output(UInt(width.W))
//    val matC_row = Input(UInt(log2Ceil(rows).W))
//    val matC_col = Input(UInt(log2Ceil(cols).W))
//    val matC_din = Input(UInt(width.W))
//    val matC_we = Input(Bool())
//    val start = Input(Bool())
//    val done = Output(Bool())
//  })
//
//  val matA = Module(new MatrixMemory(rows, cols, width))
//  val matB = Module(new MatrixMemory(rows, cols, width))
//  val matC = Module(new MatrixMemory(rows, cols, width))
//
//  matA.io.row_addr := io.matA_row
//  matA.io.col_addr := io.matA_col
//  io.matA_data := matA.io.dout
//
//  matB.io.row_addr := io.matB_row
//  matB.io.col_addr := io.matB_col
//  io.matB_data := matB.io.dout
//
//  matC.io.row_addr := io.matC_row
//  matC.io.col_addr := io.matC_col
//  matC.io.din := io.matC_din
//  matC.io.we := io.matC_we
//
//  // 矩阵乘法运算
//  val mult = Wire(UInt(width.W))
//  mult := io.matA_data * io.matB_data
//  matC.io.re := true.B
//  matC.io.we := io.matC_we
//  matC.io.din := matC.io.dout + mult
//
//  // 运行控制逻辑
//  val state = RegInit(0.U(2.W))
//  switch (state) {
//    is (0.U) {
//      when (io.start) { state := 1.U }
//    }
//    is (1.U) {
//      // 矩阵乘法计算
//      state := 2.U
//    }
//    is (2.U) {
//      io.done := true.B
//      state := 0.U
//    }
//  }
//}
