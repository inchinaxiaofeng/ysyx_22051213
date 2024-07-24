package bus.axi4

import chisel3._
import chisel3.util._

import defs._
import bus.axi4._
import utils._

class AXI4Lite_Arbiter extends MarCoreModule {
	implicit val moduleName:String = this.name
	val InstFetch	= IO(Flipped(new AXI4Lite))
	val LoadStore	= IO(Flipped(new AXI4Lite))
	val Arbiter		= IO(new AXI4Lite)

	// Rule: LoadStore > InstFetch
	// This is the interface between the
	// "module part external" and
	// "SoC/Simulation external"

	InstFetch	:= DontCare
	LoadStore	:= DontCare
	Arbiter		:= DontCare

	LoadStore.aw	<> Arbiter.aw
	LoadStore.w		<> Arbiter.w
	LoadStore.b		<> Arbiter.b

	val s_idle :: s_if_exec :: s_ls_exec :: Nil = Enum(3)
	val state = RegInit(s_idle)

	switch (state) {
		is (s_idle) {
			when (InstFetch.ar.valid && LoadStore.ar.valid) {
				Info("[LoadStore <===> SRAM] idle ifvr%x,%x lsvr%x,%x\n", InstFetch.ar.valid, InstFetch.ar.ready, LoadStore.ar.valid, LoadStore.ar.ready)
				LoadStore.ar <> Arbiter.ar
				LoadStore.r  <> Arbiter.r
				InstFetch.ar.ready := false.B
				InstFetch.r.valid := false.B
				InstFetch.r.bits.apply()
				state := s_ls_exec
			}.elsewhen (InstFetch.ar.valid && !LoadStore.ar.valid) {
				Info("[InstFetch <===> SRAM] idle ifvr%x,%x lsvr%x,%x\n", InstFetch.ar.valid, InstFetch.ar.ready, LoadStore.ar.valid, LoadStore.ar.ready)
				InstFetch.ar <> Arbiter.ar
				InstFetch.r  <> Arbiter.r
				LoadStore.ar.ready := false.B
				LoadStore.r.valid := false.B
				LoadStore.r.bits.apply()
				state := s_if_exec
			}.elsewhen (!InstFetch.ar.valid && LoadStore.ar.valid) {
				Info("[LoadStore <===> SRAM] idle ifvr%x,%x lsvr%x,%x\n", InstFetch.ar.valid, InstFetch.ar.ready, LoadStore.ar.valid, LoadStore.ar.ready)
				LoadStore.ar <> Arbiter.ar
				LoadStore.r  <> Arbiter.r
				InstFetch.ar.ready := false.B
				InstFetch.r.valid := false.B
				InstFetch.r.bits.apply()
				state := s_ls_exec
			}.otherwise {
				Info("[DONT CARE <=X=> SRAM] idle ifvr%x,%x lsvr%x,%x\n", InstFetch.ar.valid, InstFetch.ar.ready, LoadStore.ar.valid, LoadStore.ar.ready)
				InstFetch.ar.ready := false.B
				InstFetch.r.valid := false.B
				InstFetch.r.bits.apply()
				LoadStore.ar.ready := false.B
				LoadStore.r.valid := false.B
				LoadStore.r.bits.apply()
			}
		}

		is (s_if_exec) {
			Info("[InstFetch <===> SRAM] exec ifvr%x,%x lsvr%x,%x\n", InstFetch.ar.valid, InstFetch.ar.ready, LoadStore.ar.valid, LoadStore.ar.ready)
			InstFetch.ar <> Arbiter.ar
			InstFetch.r  <> Arbiter.r
			LoadStore.ar.ready := false.B
			LoadStore.r.valid := false.B
			LoadStore.r.bits.apply()
			when (InstFetch.r.fire) { state := s_idle }
		}

		is (s_ls_exec) {
			Info("[LoadStore <===> SRAM] exec ifvr%x,%x lsvr%x,%x\n", InstFetch.ar.valid, InstFetch.ar.ready, LoadStore.ar.valid, LoadStore.ar.ready)
			LoadStore.ar <> Arbiter.ar
			LoadStore.r  <> Arbiter.r
			InstFetch.ar.ready := false.B
			InstFetch.r.valid := false.B
			InstFetch.r.bits.apply()
			when (LoadStore.r.fire) { state := s_idle }
		}
	}
}

class AXI4_Arbiter extends MarCoreModule {
	implicit val moduleName:String = this.name
	val InstFetch	= IO(Flipped(new AXI4))
	val LoadStore	= IO(Flipped(new AXI4))
	val Arbiter		= IO(new AXI4)

	// Rule: LoadStore > InstFetch
	// This is the interface between the
	// "module part external" and
	// "SoC/Simulation external"

	InstFetch := DontCare
	LoadStore := DontCare
	Arbiter := DontCare

	LoadStore.aw	<> Arbiter.aw
	LoadStore.w		<> Arbiter.w
	LoadStore.b		<> Arbiter.b

	val s_idle :: s_if_exec :: s_ls_exec :: Nil = Enum(3)
	val state = RegInit(s_idle)

	switch (state) {
		is (s_idle) {
			when (InstFetch.ar.valid && LoadStore.ar.valid) {
				Info("[LoadStore <=-=> SRAM] idle ifvr%x,%x lsvr%x,%x\n", InstFetch.ar.valid, InstFetch.ar.ready, LoadStore.ar.valid, LoadStore.ar.ready)
				LoadStore.ar <> Arbiter.ar
				LoadStore.r  <> Arbiter.r
				InstFetch.ar.ready := false.B
				InstFetch.r.valid := false.B
				InstFetch.r.bits.apply()
				state := s_ls_exec
			}.elsewhen (InstFetch.ar.valid && !LoadStore.ar.valid) {
				Info("[InstFetch <=-=> SRAM] idle ifvr%x,%x lsvr%x,%x\n", InstFetch.ar.valid, InstFetch.ar.ready, LoadStore.ar.valid, LoadStore.ar.ready)
				InstFetch.ar <> Arbiter.ar
				InstFetch.r  <> Arbiter.r
				LoadStore.ar.ready := false.B
				LoadStore.r.valid := false.B
				LoadStore.r.bits.apply()
				state := s_if_exec
			}.elsewhen (!InstFetch.ar.valid && LoadStore.ar.valid) {
				Info("[LoadStore <=-=> SRAM] idle ifvr%x,%x lsvr%x,%x\n", InstFetch.ar.valid, InstFetch.ar.ready, LoadStore.ar.valid, LoadStore.ar.ready)
				LoadStore.ar <> Arbiter.ar
				LoadStore.r  <> Arbiter.r
				InstFetch.ar.ready := false.B
				InstFetch.r.valid := false.B
				InstFetch.r.bits.apply()
				state := s_ls_exec
			}.otherwise {
				Info("[DONT CARE <=X=> SRAM] idle ifvr%x,%x lsvr%x,%x\n", InstFetch.ar.valid, InstFetch.ar.ready, LoadStore.ar.valid, LoadStore.ar.ready)
				InstFetch.ar.ready := false.B
				InstFetch.r.valid := false.B
				InstFetch.r.bits.apply()
				LoadStore.ar.ready := false.B
				LoadStore.r.valid := false.B
				LoadStore.r.bits.apply()
			}
		}

		is (s_if_exec) {
			Info("[InstFetch <===> SRAM] exec ifvr%x,%x lsvr%x,%x\n", InstFetch.ar.valid, InstFetch.ar.ready, LoadStore.ar.valid, LoadStore.ar.ready)
			InstFetch.ar <> Arbiter.ar
			InstFetch.r  <> Arbiter.r
			LoadStore.ar.ready := false.B
			LoadStore.r.valid := false.B
			LoadStore.r.bits.apply()
			when (InstFetch.r.fire && InstFetch.r.bits.last) { state := s_idle }
		}

		is (s_ls_exec) {
			Info("[LoadStore <===> SRAM] exec ifvr%x,%x lsvr%x,%x\n", InstFetch.ar.valid, InstFetch.ar.ready, LoadStore.ar.valid, LoadStore.ar.ready)
			LoadStore.ar <> Arbiter.ar
			LoadStore.r  <> Arbiter.r
			InstFetch.ar.ready := false.B
			InstFetch.r.valid := false.B
			InstFetch.r.bits.apply()
			when (LoadStore.r.fire && LoadStore.r.bits.last) { state := s_idle }
		}
	}
}

class AXI4_Arbiter_MMIO extends MarCoreModule {
	implicit val moduleName:String = this.name
	val InstFetch	= IO(Flipped(new AXI4))
	val LoadStore	= IO(Flipped(new AXI4))
	val MMIO		= IO(Flipped(new AXI4))
	val Arbiter		= IO(new AXI4)

	// Rule: LoadStore > InstFetch
	// This is the interface between the
	// "module part external" and
	// "SoC/Simulation external"

	InstFetch := DontCare
	LoadStore := DontCare
	MMIO := DontCare
	Arbiter := DontCare

	LoadStore.aw	<> Arbiter.aw
	LoadStore.w		<> Arbiter.w
	LoadStore.b		<> Arbiter.b

	val s_idle :: s_if_exec :: s_ls_exec :: s_mmio_exec :: Nil = Enum(4)
	val state = RegInit(s_idle)

	switch (state) {
		is (s_idle) {
			when (InstFetch.ar.valid && LoadStore.ar.valid && MMIO.ar.valid) {
//				Info("[LoadStore <=-=> SRAM] idle ifvr%x,%x lsvr%x,%x\n", InstFetch.ar.valid, InstFetch.ar.ready, LoadStore.ar.valid, LoadStore.ar.ready)
				MMIO <> Arbiter
				LoadStore.ar <> Arbiter.ar
				LoadStore.r  <> Arbiter.r
				InstFetch.ar.ready := false.B
				InstFetch.r.valid := false.B
				InstFetch.r.bits.apply()
				state := s_ls_exec
			}.elsewhen (InstFetch.ar.valid && !LoadStore.ar.valid) {
				Info("[InstFetch <=-=> SRAM] idle ifvr%x,%x lsvr%x,%x\n", InstFetch.ar.valid, InstFetch.ar.ready, LoadStore.ar.valid, LoadStore.ar.ready)
				InstFetch.ar <> Arbiter.ar
				InstFetch.r  <> Arbiter.r
				LoadStore.ar.ready := false.B
				LoadStore.r.valid := false.B
				LoadStore.r.bits.apply()
				state := s_if_exec
			}.elsewhen (!InstFetch.ar.valid && LoadStore.ar.valid) {
				Info("[LoadStore <=-=> SRAM] idle ifvr%x,%x lsvr%x,%x\n", InstFetch.ar.valid, InstFetch.ar.ready, LoadStore.ar.valid, LoadStore.ar.ready)
				LoadStore.ar <> Arbiter.ar
				LoadStore.r  <> Arbiter.r
				InstFetch.ar.ready := false.B
				InstFetch.r.valid := false.B
				InstFetch.r.bits.apply()
				state := s_ls_exec
			}.otherwise {
				Info("[DONT CARE <=X=> SRAM] idle ifvr%x,%x lsvr%x,%x\n", InstFetch.ar.valid, InstFetch.ar.ready, LoadStore.ar.valid, LoadStore.ar.ready)
				InstFetch.ar.ready := false.B
				InstFetch.r.valid := false.B
				InstFetch.r.bits.apply()
				LoadStore.ar.ready := false.B
				LoadStore.r.valid := false.B
				LoadStore.r.bits.apply()
			}
		}

		is (s_if_exec) {
			Info("[InstFetch <===> SRAM] exec ifvr%x,%x lsvr%x,%x\n", InstFetch.ar.valid, InstFetch.ar.ready, LoadStore.ar.valid, LoadStore.ar.ready)
			InstFetch.ar <> Arbiter.ar
			InstFetch.r  <> Arbiter.r
			LoadStore.ar.ready := false.B
			LoadStore.r.valid := false.B
			LoadStore.r.bits.apply()
			when (InstFetch.r.fire && InstFetch.r.bits.last) { state := s_idle }
		}

		is (s_ls_exec) {
			Info("[LoadStore <===> SRAM] exec ifvr%x,%x lsvr%x,%x\n", InstFetch.ar.valid, InstFetch.ar.ready, LoadStore.ar.valid, LoadStore.ar.ready)
			LoadStore.ar <> Arbiter.ar
			LoadStore.r  <> Arbiter.r
			InstFetch.ar.ready := false.B
			InstFetch.r.valid := false.B
			InstFetch.r.bits.apply()
			when (LoadStore.r.fire && LoadStore.r.bits.last) { state := s_idle }
		}
	}
}
