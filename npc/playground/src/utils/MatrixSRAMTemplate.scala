 package utils
 
 import chisel3._
 import chisel3.util._
 import module.cache._
 
// class StandardSRAM(depth: Int, width: Int) extends Module {
// 	val io = IO(new Bundle {
// 		val addr	= Input(UInt(log2Ceil(depth).W))
// 		val din		= Input(UInt(width.W))
// 		val dout	= Input(UInt(width.W))
// 		val 
// 	})
// }

class LRUMatrix(entries: Int, shouldReset: Boolean = false) extends Module {
	val io = IO(new Bundle {
		val access = Input(UInt(log2Ceil(entries).W))
		val lru = Output(UInt(log2Ceil(entries).W))
		val reset = Input(Bool())
		val update = Input(Bool())
	})

	val access = io.access
	val update = io.update
	val rst = io.reset

	// Create entries X entries SRAM matrix
	val matrix = SyncReadMem(entries, Vec(entries, Bool()))
	matrix.suggestName("matrix")

	if (shouldReset) {
		// Initial SRAM matrix
		for (i <- 0 until entries)
			for (j <- 0 until entries)
				when (rst) { matrix.write(i.U, j.U, false.B) }
	}

	// Update Matrix
	for (i <- 0 until entries) {
		// Set the row as 1 but the access col
		if (i != access)
			when (update) { matrix.write(i.U, access, true.B) }
		// Set the row as 0
		for (j <- 0 until entries) {
			when (update) { matrix.write(i.U, j.U, false.B) }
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
