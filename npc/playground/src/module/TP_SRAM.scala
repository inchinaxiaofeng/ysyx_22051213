package module

import chisel3._
import chisel3.util._

import bus.axi4._
import defs._
import utils._

// Can't Change In YSYX
class MEM extends BlackBox {
	val io = IO(new Bundle {
		val clk			= Input(Clock())
		val rst			= Input(Bool())
		val iRen		= Input(Bool())
		val iWen		= Input(Bool())
		val iReadAddr	= Input(UInt(32.W))
		val iWriteAddr	= Input(UInt(32.W))
		val iByteMask 	= Input(UInt(8.W))
		val iWriteData 	= Input(UInt(64.W))
		val oReadData 	= Output(UInt(64.W))
	})
}

class TP_SRAM(cnt: Int) extends MarCoreModule {
	implicit val moduleName: String = this.name
	val io	= IO(Flipped(new AXI4))
	assert(!io.ar.valid || (io.ar.bits.burst === AXI4Parameters.BURST_WRAP && (io.ar.bits.len === 2.U | io.ar.bits.len === 4.U | io.ar.bits.len === 8.U | io.ar.bits.len === 16.U)))
	assert(!io.aw.valid || (io.aw.bits.burst === AXI4Parameters.BURST_WRAP && (io.aw.bits.len === 2.U | io.aw.bits.len === 4.U | io.aw.bits.len === 8.U | io.aw.bits.len === 16.U)))

	val mem	= Module(new MEM())
	mem.io.clk := clock
	mem.io.rst := reset

	val s_idle :: s_exec :: Nil = Enum(2)
	val readBeatCnt		= Counter(cnt)
	val writeBeatCnt	= Counter(cnt)
	val state_load	= RegInit(s_idle)
	val state_store	= RegInit(s_idle)

	switch (state_load) {
		is (s_idle) {
			readBeatCnt.reset()
			when (io.ar.fire) {
				state_load := s_exec
			}
		}

		is (s_exec) {
			readBeatCnt.inc()
			when (io.r.fire && (readBeatCnt.value === (io.ar.bits.len - 1.U))) { state_load := s_idle }
		}
	}

	switch (state_store) {
		is (s_idle) {
			writeBeatCnt.reset()
			when (io.aw.fire && io.w.fire) {
				state_store := s_exec
			}
		}

		is (s_exec) {
			writeBeatCnt.inc()
			when (io.b.fire && (writeBeatCnt.value === (io.aw.bits.len - 1.U))) { state_store := s_idle }
		}
	}

	val iReadAddr	= RegEnable(io.ar.bits.addr, 0.U, io.ar.valid)
	val iWriteAddr	= RegEnable(io.aw.bits.addr, 0.U, io.aw.valid)
	val rBeatSize	= RegEnable(io.ar.bits.size, 0.U, io.ar.valid)
	val wBeatSize	= RegEnable(io.aw.bits.size, 0.U, io.aw.valid)
	val rBurstLen	= RegEnable(io.ar.bits.len , 0.U, io.ar.valid)
	val wBurstLen	= RegEnable(io.aw.bits.len , 0.U, io.aw.valid)

	// 步进地址
	val rIncAddr	= 1.U << rBeatSize
	val wIncAddr	= 1.U << wBeatSize

	// Wrap bound addr
	val rAlignedAddr	= (iReadAddr / rIncAddr) * rBurstLen
	val rLowerBoundAddr	= (iReadAddr / (rIncAddr * rBurstLen)) * (rIncAddr * rBurstLen)
	val rUpperBoundAddr = rLowerBoundAddr + (rIncAddr * rBurstLen)
	val wAlignedAddr	= (iWriteAddr / wIncAddr) * wBurstLen
	val wLowerBoundAddr	= (wReadAddr / (wIncAddr * wBurstLen)) * (wIncAddr * wBurstLen)
	val wUpperBoundAddr	= wLowerBoundAddr + (wIncAddr * wBurstLen)

	val rAccessAddr	= RegInit(0.U(AXI4Parameters.addrBits.W))
	rAccessAddr := Mux(io.ar.valid, io.ar.bits.addr,
		Mux(rAccessAddr === rUpperBoundAddr, rLowerBoundAddr, rAccessAddr+rIncAddr)
	)

	Debug("rStartAddr %x in [%x, %x]: BeatSize %d BurstLen %d\n", rAccessAddr, rLowerBoundAddr, rUpperBoundAddr, rIncAddr, rBurstLen)

	val iWriteData	= RegEnable(io.w.bits.data , 0.U, io.w.valid )
	val iByteMask	= RegEnable(io.w.bits.strb , 0.U, io.w.valid )

	/* Just push the data to SRAM and use enable signal control */
	mem.io.iReadAddr	:= iReadAddr + (readBeatCnt.value * rIncAddr)
	mem.io.iWriteAddr	:= iWriteAddr + (writeBeatCnt.value * wIncAddr)
	mem.io.iWriteData	:= iWriteData
	mem.io.iByteMask	:= iByteMask

	/* Write */
	// Immediately ready
	io.w.ready	:= state_store === s_idle
	io.aw.ready	:= state_store === s_idle
	mem.io.iWen	:= state_store === s_exec
	io.b.valid	:= state_store === s_exec
	// if not ready, anything can be resp
	io.b.bits.apply(resp = Mux(io.b.ready, AXI4Parameters.RESP_OKAY, AXI4Parameters.RESP_SLVERR), user = 0.U, id = 0.U)

	/* Read */
	// Immediately ready
	io.ar.ready	:= state_load === s_idle
	mem.io.iRen	:= state_load === s_exec
	io.r.valid	:= state_load === s_exec
	// if not ready, anything can be resp
	io.r.bits.apply(data = mem.io.oReadData, resp = Mux(io.r.ready, AXI4Parameters.RESP_OKAY, AXI4Parameters.RESP_SLVERR), user = 0.U, id = 0.U, last = readBeatCnt.value === (io.ar.bits.len - 1.U))
}
