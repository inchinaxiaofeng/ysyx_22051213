package top

import scala.annotation.meta.field

object DefaultSettings {
	def apply() = Map(
		"ResetVector"				-> 0x80000000L,
		"MMIOBase"					-> 0x0000000040000000L,
		"MMIOSize"					-> 0x0000000040000000L,

		"Arch"						-> "RISCV", // RISC V, LoongArch

		"HasL2Cache"				-> false,
		"HasPrefetch"				-> false,
		"EnableMultiIssue"			-> false,
		"EnableOutOfOrderExec"		-> false,
		"HasITLB"					-> false,
		"HasDTLB"					-> false,
		"HasICache"					-> true,
		"HasDCache"					-> true,
		"ICacheSwapPolicy"			-> "SRRIP",
		"DCacheSwapPolicy"			-> "SRRIP",
		"IsRV32"					-> false,

		"FPGAPlatform"				-> false,
		"EnableDebug"				-> true,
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
		"TraceL1ICache"				-> false,
		"TraceL1DCache"				-> false,
		// Tmp, should remove as quickly.
		"TmpSet"					-> true, // 
		// Difftest
		"DiffTestGPR"				-> true,
		"DiffTestCSR"				-> true,
		// Statistics
		"Statistic"					-> true,
		// DebugBus
		"EnableDebugBus"			-> true //TODO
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
