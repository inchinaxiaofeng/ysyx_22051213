package top

object DefaultSettings {
	def apply() = Map(
		"ResetVector"				-> 0x80000000L,
		"MMIOBase"					-> 0x0000000040000000L,
		"MMIOSize"					-> 0x0000000040000000L,

		"HasL2Cache"				-> false,
		"HasPrefetch"				-> false,
		"HasITLB"					-> true,
		"HasDTLB"					-> true,
		"HasICache"					-> true,
		"HasDCache"					-> true,

		"EnableMultiIssue"			-> false,
		"EnableOutOfOrderExec"		-> false,
		"HasDTLB"					-> false,
		"IsRV32"					-> false,

		"FPGAPlatform"				-> false,
		"EnableDebug"				-> true,
		"EnableTrace"				-> true,
		"EnableRVC"					-> false,

		// Simualtion Settings
		"IsChiselTest"				-> false, // If not set true when Elaborating, firtool will fail and exit with code 134.
		"DiffTestGPR"				-> true,
		"DiffTestCSR"				-> true,
		"TraceLoadStore"			-> false,
		"TraceInstrCommit"			-> false
	)
}

object Settings {
	var settings: Map[String, AnyVal] = DefaultSettings()
	def get(field: String) = {
		settings(field).asInstanceOf[Boolean]
	}
	def getLong(field: String) = {
		settings(field).asInstanceOf[Long]
	}
	def getInt(field: String) = {
		settings(field).asInstanceOf[Int]
	}
}