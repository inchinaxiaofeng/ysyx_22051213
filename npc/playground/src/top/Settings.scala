package top

import scala.annotation.meta.field



object DefaultSettings {
	enum VGAMode {
		case 646 extends "640x480@60": String,
		case 647 extends "640x480@75": String//, "800x600@60", "800x600@75", "1024x768@60", "1024x768@75", "1280x1024@60"
	}
	def apply() = Map(
		"ResetVector"				-> 0x80000000L,
		"MMIOBase"					-> 0x00000000a0000000L,
		"MMIOSize"					-> 0x0000000010000000L,

		"Arch"						-> "RISCV", // RISC V, LoongArch
		"CPU_2CMT"					-> false, // FOR MIPS

		"HasL2Cache"				-> false,
		"HasPrefetch"				-> false,
		"EnableMultiIssue"			-> false,
		"EnableOutOfOrderExec"		-> false,
		"HasITLB"					-> false,
		"HasDTLB"					-> false,
		"HasICache"					-> true,
		"HasDCache"					-> true,
		"ICacheSwapPolicy"			-> "LRU",
		"DCacheSwapPolicy"			-> "LRU",
		"IsRV32"					-> false,

		"FPGAPlatform"				-> false,
		"EnableDebug"				-> true,
		"EnableDisplay"				-> false, // 在终端打印调试信息
		"EnableTrace"				-> true,
		"EnableRVC"					-> false,

		/* Simualtion Settings */
		// If not set true when Elaborating, firtool will fail and exit with code 134
		"IsChiselTest"				-> false,
		// BasicInfo
		"TraceBasicInfo"			-> true,
		// Trace Func Unit
		"TraceLSU"					-> false,
		"TraceALU"					-> false,
		"TraceMDU"					-> false,
		// Trace Pipeline Level
		"TraceEXU"					-> false,
		// Trace Top IO
		"TraceLoadStore"			-> false,
		"TraceMMIO"					-> false,
		// Trace Cache
		"TraceCache"				-> true,
		// Tmp, should remove as quickly.
		"TmpSet"					-> true, // 
		// Difftest
		"EnableDifftest"			-> true, // 启动Difftest
		"DiffTestGPR"				-> true, // 对GPR进行Difftest
		"DiffTestCSR"				-> true, // 对CSR进行Difftest
		// Statistics
		"Statistic"					-> true, // 引入统计模块，进行性能分析
		// DebugBus
		"EnableDebugBus"			-> true // 开启调试总线

		/* FPGA Settings */
	   // VGA
//	   "VGAScale"
	)
}

object Settings {
//	var settings: Map[String, AnyVal] = DefaultSettings()
	var settings: Map[String, Any] = DefaultSettings()
	def get(field: String) = {
		settings(field).asInstanceOf[Boolean]
	}
	def getLong(field: String) = {
		settings(field).asInstanceOf[Long]
	}
	def getInt(field: String) = {
		settings(field).asInstanceOf[Int]
	}
	def getString(field: String) = {
		settings(field).asInstanceOf[String]
	}
}

trait General_ConstReq_RV64 {
	require(!Settings.get("IsRV32"))
	require(Settings.getString("Arch") == "RISCV")
}

trait Sim_ConstReq {
	require(Settings.get("EnableDifftest"))
	require(Settings.get("EnableDebugBus"))
	require(Settings.get("Statistic"))
}

trait SoC_LoongLabBox_ConstReq {
	require(!Settings.get("EnableDifftest"))
	require(!Settings.get("EnableDebugBus"))
	require(!Settings.get("Statistic"))
}
