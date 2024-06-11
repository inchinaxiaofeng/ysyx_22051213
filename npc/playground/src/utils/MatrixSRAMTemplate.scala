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

//// SRAM模块
//class SRAM(depth: Int, width: Int) extends Module {
//	val io = IO(new Bundle {
//		val addr = Input(UInt(log2Ceil(depth).W))
//		val din = Input(UInt(width.W))
//		val dout = Output(UInt(width.W))
//		val we = Input(Bool())
//		val re = Input(Bool())
//	})
//	val mem = SyncReadMem(depth, UInt(width.W))
//	when (io.we) { mem.write(io.addr, io.din) }
//	io.dout := mem.read(io.addr, io.re)
//}

// 矩阵内存管理模块
//class MatrixMemory(rows: Int, cols: Int, width: Int) extends Module {
//	val io = IO(new Bundle {
//		val row_addr = Input(UInt(log2Ceil(rows).W))
//		val col_addr = Input(UInt(log2Ceil(cols).W))
//		val din = Input(UInt(width.W))
//		val dout = Output(UInt(width.W))
//		val we = Input(Bool())
//		val re = Input(Bool())
//	})
//	
//	val sram = Module(new SRAM(rows * cols, width))
//	
//	// 行地址转换为线性地址
//	val row_addr = io.row_addr * cols.U
//	// 列地址转换为线性地址
//	val col_addr = io.col_addr
//	
//	sram.io.addr := row_addr + col_addr
//	sram.io.din := io.din
//	io.dout := sram.io.dout
//	sram.io.we := io.we
//	sram.io.re := io.re
//}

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
