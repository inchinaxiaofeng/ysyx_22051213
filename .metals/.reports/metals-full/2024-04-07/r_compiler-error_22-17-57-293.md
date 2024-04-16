file://<WORKSPACE>/npc/playground/src/module/cache/SRRIP.scala
### java.lang.AssertionError: assertion failed: position error, parent span does not contain child span
parent      = new SRAMReadBus(new DataBundle(), set = Sets * LineBeats, way = null) # -1,
parent span = <388..449>,
child       = way = null # -1,
child span  = [444..448..451]

occurred in the presentation compiler.

presentation compiler configuration:
Scala version: 3.3.1
Classpath:
<HOME>/.cache/coursier/v1/https/repo1.maven.org/maven2/org/scala-lang/scala3-library_3/3.3.1/scala3-library_3-3.3.1.jar [exists ], <HOME>/.cache/coursier/v1/https/repo1.maven.org/maven2/org/scala-lang/scala-library/2.13.10/scala-library-2.13.10.jar [exists ]
Options:



action parameters:
uri: file://<WORKSPACE>/npc/playground/src/module/cache/SRRIP.scala
text:
```scala
import module.cache

import chisel3._
import chisel3.util._
import chisel3.util.experimental.BoringUtils

import defs._
import utils._
import top.Settings
import scala.languageFeature.implicitConversions

sealed trait HasSRRIPConst extends HasCacheConst{
	def SRRIPCacheMetaArrayReadBus() = new SRAMReadBus(new SRRIPMetaBundle, set = Sets, way = Ways)
	def SRRIPCacheDataArrayReadBus() = new SRAMReadBus(new DataBundle, set = Sets * LineBeats, way = 
}

sealed class SRRIPMetaBundle(ageBits: Int)(implicit val cacheConfig: CacheConfig) extends MetaBundle {
	val rripCount = Output(UInt(counterBits.W))
	val rrpv = Output(UInt(ageBits.W))

	def apply(tag: UInt, valid: Bool, dirty: Bool, rripCount: UInt, rrpv: UInt) = {
		this.tag := tag
		this.valid := valid
		this.dirty := dirty
		this.rripCount := rripCount
		this.rrpv := rrpv
		this
	}
}

sealed class SRRIPCacheStage1(implicit val cacheConfig: CacheConfig) extends CacheModule {
	class CacheStage1IO extends Bundle {
		val iA = Flipped(Decoupled(new AXI4BundleA(AXI4Parameters.idBits)))
		val iW = Flipped(Decoupled(new AXI4BundleW(AXI4Parameters.idBits)))
		val out = Stage1IO
		val metaReadBus = Cate
	}
	val io = IO(new CacheStage1IO)

	val valid = 
	if (ro) when (io.iA.fire) { assert(!io.iW.valid) }
	Debug(io.iA.fire, "[L1$] Cache stage 1, addr in: %x, user: %x, id: %x\n", io.iA.bits.addr, io.iA.bits.user, io.iA.bits.id)

	// Read meta and data
	val readBusValid = io.iA.valid && io.out.valid
	io.metaReadBus

	io.out.A.bits := io.iA.bits
	io.out.W.bits := io.iW.bits
	io.out.A.valid := io.iA.valid && io.meta
}

class SRRIPCache(implicit val cacheConfig: CacheConfig) extends CacheModule with HasCacheIO {
	// CPU pipeline
	val s1 = Module(new SRRIPCacheStage1)
	val s2 = Module(new SRRIPCacheStage2)
	val s3 = Module(new SRRIPCacheStage3)
	val metaArray = Module(new )
	val dataArray = Module(new )
	
	if (cacheName == "icache") {
		// flush icache when executing fence.i
		val flushICache = WireInit(false.B)
//		BoringUtils.addSink(flushICache, "MOUFlushICache")
		metaArray.reset := reset.asBool || flushICache
	}

	val arb = Module(new Arbiter(new AXI4BundleA(AXI4Parameters.idBits)), hasCohInt + 1)
	arb.io.in(hasCohInt + 0) <> io.in.ar

	PipelineConnect(s1.io.out, s2.io.in, s2.io.out.fire, io.flush(0))
	PipelineConnect(s2.io.out, s3.io.in, s3.io.isFinish, io.flush(1))

	s1.io.in <> arb.io.out
}
```



#### Error stacktrace:

```
scala.runtime.Scala3RunTime$.assertFailed(Scala3RunTime.scala:8)
	dotty.tools.dotc.ast.Positioned.check$1(Positioned.scala:175)
	dotty.tools.dotc.ast.Positioned.check$1$$anonfun$3(Positioned.scala:205)
	scala.runtime.function.JProcedure1.apply(JProcedure1.java:15)
	scala.runtime.function.JProcedure1.apply(JProcedure1.java:10)
	scala.collection.immutable.List.foreach(List.scala:333)
	dotty.tools.dotc.ast.Positioned.check$1(Positioned.scala:205)
	dotty.tools.dotc.ast.Positioned.checkPos(Positioned.scala:226)
	dotty.tools.dotc.ast.Positioned.check$1(Positioned.scala:200)
	dotty.tools.dotc.ast.Positioned.checkPos(Positioned.scala:226)
	dotty.tools.dotc.ast.Positioned.check$1(Positioned.scala:200)
	dotty.tools.dotc.ast.Positioned.check$1$$anonfun$3(Positioned.scala:205)
	scala.runtime.function.JProcedure1.apply(JProcedure1.java:15)
	scala.runtime.function.JProcedure1.apply(JProcedure1.java:10)
	scala.collection.immutable.List.foreach(List.scala:333)
	dotty.tools.dotc.ast.Positioned.check$1(Positioned.scala:205)
	dotty.tools.dotc.ast.Positioned.checkPos(Positioned.scala:226)
	dotty.tools.dotc.ast.Positioned.check$1(Positioned.scala:200)
	dotty.tools.dotc.ast.Positioned.checkPos(Positioned.scala:226)
	dotty.tools.dotc.ast.Positioned.check$1(Positioned.scala:200)
	dotty.tools.dotc.ast.Positioned.check$1$$anonfun$3(Positioned.scala:205)
	scala.runtime.function.JProcedure1.apply(JProcedure1.java:15)
	scala.runtime.function.JProcedure1.apply(JProcedure1.java:10)
	scala.collection.immutable.List.foreach(List.scala:333)
	dotty.tools.dotc.ast.Positioned.check$1(Positioned.scala:205)
	dotty.tools.dotc.ast.Positioned.checkPos(Positioned.scala:226)
	dotty.tools.dotc.parsing.Parser.parse$$anonfun$1(ParserPhase.scala:38)
	dotty.tools.dotc.parsing.Parser.parse$$anonfun$adapted$1(ParserPhase.scala:39)
	scala.Function0.apply$mcV$sp(Function0.scala:42)
	dotty.tools.dotc.core.Phases$Phase.monitor(Phases.scala:440)
	dotty.tools.dotc.parsing.Parser.parse(ParserPhase.scala:39)
	dotty.tools.dotc.parsing.Parser.runOn$$anonfun$1(ParserPhase.scala:48)
	scala.runtime.function.JProcedure1.apply(JProcedure1.java:15)
	scala.runtime.function.JProcedure1.apply(JProcedure1.java:10)
	scala.collection.immutable.List.foreach(List.scala:333)
	dotty.tools.dotc.parsing.Parser.runOn(ParserPhase.scala:48)
	dotty.tools.dotc.Run.runPhases$1$$anonfun$1(Run.scala:246)
	scala.runtime.function.JProcedure1.apply(JProcedure1.java:15)
	scala.runtime.function.JProcedure1.apply(JProcedure1.java:10)
	scala.collection.ArrayOps$.foreach$extension(ArrayOps.scala:1321)
	dotty.tools.dotc.Run.runPhases$1(Run.scala:262)
	dotty.tools.dotc.Run.compileUnits$$anonfun$1(Run.scala:270)
	dotty.tools.dotc.Run.compileUnits$$anonfun$adapted$1(Run.scala:279)
	dotty.tools.dotc.util.Stats$.maybeMonitored(Stats.scala:67)
	dotty.tools.dotc.Run.compileUnits(Run.scala:279)
	dotty.tools.dotc.Run.compileSources(Run.scala:194)
	dotty.tools.dotc.interactive.InteractiveDriver.run(InteractiveDriver.scala:165)
	scala.meta.internal.pc.MetalsDriver.run(MetalsDriver.scala:45)
	scala.meta.internal.pc.PcCollector.<init>(PcCollector.scala:44)
	scala.meta.internal.pc.PcSemanticTokensProvider$Collector$.<init>(PcSemanticTokensProvider.scala:61)
	scala.meta.internal.pc.PcSemanticTokensProvider.Collector$lzyINIT1(PcSemanticTokensProvider.scala:61)
	scala.meta.internal.pc.PcSemanticTokensProvider.Collector(PcSemanticTokensProvider.scala:61)
	scala.meta.internal.pc.PcSemanticTokensProvider.provide(PcSemanticTokensProvider.scala:90)
	scala.meta.internal.pc.ScalaPresentationCompiler.semanticTokens$$anonfun$1(ScalaPresentationCompiler.scala:109)
```
#### Short summary: 

java.lang.AssertionError: assertion failed: position error, parent span does not contain child span
parent      = new SRAMReadBus(new DataBundle(), set = Sets * LineBeats, way = null) # -1,
parent span = <388..449>,
child       = way = null # -1,
child span  = [444..448..451]