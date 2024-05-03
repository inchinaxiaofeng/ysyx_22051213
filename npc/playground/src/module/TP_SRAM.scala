package module

import chisel3._
import chisel3.util._

import bus.axi4._
import defs._
import utils._
import java.rmi.server.UID
import javax.swing.InputMap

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

	val mem	= Module(new MEM())
	mem.io.clk := clock
	mem.io.rst := reset

	val s_idle :: s_req :: s_resp :: Nil = Enum(3)
	val readBeatCnt		= Counter(cnt)
	val writeBeatCnt	= Counter(cnt)
	val state_load	= RegInit(s_idle)
	val state_store	= RegInit(s_idle)

	switch (state_load) {
		is (s_idle) {
			Debug("[State Load] s_idle\n")
			readBeatCnt.reset()
			when (io.ar.fire) {
				state_load := s_req
			}
		}

		is (s_req) {
			Debug("[State Load] s_req\n")
			state_load := s_resp
		}

		is (s_resp) {
			Debug("[State Load] s_resp\n")
			readBeatCnt.inc()
			when (io.r.fire && (readBeatCnt.value === (io.ar.bits.len - 1.U))) { state_load := s_idle }
		}
	}

	switch (state_store) {
		is (s_idle) {
			Debug("[State Store] s_idle\n")
			writeBeatCnt.reset()
			when (io.aw.fire && io.w.fire) {
				state_store := s_req
			}
		}

		is (s_req) {
			Debug("[State Store] s_req\n")
			state_store := s_resp
		}

		is (s_resp) {
			Debug("[State Store] s_resp\n")
			writeBeatCnt.inc()
			when (io.b.fire && (writeBeatCnt.value === (io.aw.bits.len - 1.U))) { state_store := s_idle }
		}
	}

	val iReadAddr	= RegEnable(io.ar.bits.addr, 0.U, io.ar.valid)
	val iWriteAddr	= RegEnable(io.aw.bits.addr, 0.U, io.aw.valid)
	val iWriteData	= RegEnable(io.w.bits.data , 0.U, io.w.valid )
	val iByteMask	= RegEnable(io.w.bits.strb , 0.U, io.w.valid )
	val rBeatSize	= RegEnable(io.ar.bits.size, 0.U, io.ar.valid)
	val wBeatSize	= RegEnable(io.aw.bits.size, 0.U, io.aw.valid)

	/* Just push the data to SRAM and use enable signal control */
	val readIncAddr		= 1.U << rBeatSize // io.ar.bits.size
	val writeIncAddr	= 1.U << wBeatSize // io.aw.bits.size
	mem.io.iReadAddr	:= iReadAddr + (readBeatCnt.value * readIncAddr)
	mem.io.iWriteAddr	:= iWriteAddr + (writeBeatCnt.value * writeIncAddr)
	mem.io.iWriteData	:= iWriteData
	mem.io.iByteMask	:= iByteMask

//	Debug("iRen %d iReadAddr %x ReadBeatCnt %d iWen %d iWriteAddr %x WriteBeatCnt %d\n", mem.io.iRen, mem.io.iReadAddr, readBeatCnt.value, mem.io.iWen, mem.io.iWriteAddr, writeBeatCnt.value)

	/* Write */
	// Immediately ready
	io.w.ready	:= state_store === s_idle
	io.aw.ready	:= state_store === s_idle
	mem.io.iWen	:= state_store === s_resp
	io.b.valid	:= state_store === s_resp
	// if not ready, anything can be resp
	io.b.bits.apply(resp = Mux(io.b.ready, AXI4Parameters.RESP_OKAY, AXI4Parameters.RESP_SLVERR), user = 0.U, id = 0.U)

	/* Read */
	// Immediately ready
	io.ar.ready	:= state_load === s_idle
	mem.io.iRen	:= state_load === s_resp
	io.r.valid	:= state_load === s_resp
	// if not ready, anything can be resp
	io.r.bits.apply(data = mem.io.oReadData, resp = Mux(io.r.ready, AXI4Parameters.RESP_OKAY, AXI4Parameters.RESP_SLVERR), user = 0.U, id = 0.U, last = readBeatCnt.value === (io.ar.bits.len - 1.U))
}