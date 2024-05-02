file://<WORKSPACE>/npc/playground/src/utils/SRAMTemplate.scala
### java.lang.IndexOutOfBoundsException: 0

occurred in the presentation compiler.

presentation compiler configuration:
Scala version: 3.3.1
Classpath:
<HOME>/.cache/coursier/v1/https/repo1.maven.org/maven2/org/scala-lang/scala3-library_3/3.3.1/scala3-library_3-3.3.1.jar [exists ], <HOME>/.cache/coursier/v1/https/repo1.maven.org/maven2/org/scala-lang/scala-library/2.13.10/scala-library-2.13.10.jar [exists ]
Options:



action parameters:
offset: 202
uri: file://<WORKSPACE>/npc/playground/src/utils/SRAMTemplate.scala
text:
```scala
package utils

import chisel3._
import chisel3.util._
import javax.xml.crypto.Data
import scala.runtime.stdLibPatches.language.experimental.genericNumberLiterals

object FlushCmd {
	def FLUSH_SET = 0.U(@@)
}

class SRAMBundleA(val set: Int) extends Bundle {
	val setIdx = Output(UInt(log2Up(set.W)))

	def apply(setIdx: UInt) = {
		this.setIdx := setIdx
		this
	}
}

class SRAMBundleAW[T <: Data](private val gen: T, set: Int, val way: Int = 1) extends SRAMBundleA(set) {
	val data = Output(gen)
	val waymask = if (way > 1) Some(Output(UInt(way.W))) else None

	def apply(data: T, setIdx: UInt, waymask: UInt) = {
		supper.apply(setIdx)
		this.data := data
		this.waymask.map(_ := waymask)
		this
	}
}

class SRAMBundleR[T <: Data](private val gen: T, val way: Int = 1) extends Bundle {
	val data = Output(Vec(way, gen))
}

class SRAMReadBus[T <: Data](private val gen: T, val set: Int, val way: Int = 1) extends Bundle {
	val req = Decoupled(new SRAMBundleA(set))
	val resp = Flipped(new SRAMBundleR(gen, way))

	def apply(valid: Bool, setIdx: UInt) = {
		this.req.bits.apply(setIdx)
		this.req.valid := valid
		this
	}
}

class SRAMWriteBus[T <: Data](private val gen: T, val set: Int, val way: Int = 1) extends Bundle {
	val req = Decoupled(new SRAMBunldeAW(gen, set, way))

	def apply(valid: Bool, data: T, setIdx: UInt, waymask: UInt) = {
		this.req.bits.apply(data = data, setIdx = setIdx, waymask = waymask) 
		this.req.valid := valid
		this
	}
}

class SRAMFlushBus[T <: Data](private val gen: T, val set: Int, val way: Int = 1) extends Bunlde {
	val cmd = 
}

class SRAMTemplate[T <: Data](gen: T, set: Int, way: Int = 1, shouldReset: Boolean = false, holdRead: Boolean = false, singlePort: Boolean = false) extends Module {
	val io = IO(new Bundle {
		val r = Flipped(new SRAMReadBus(gen, set, way))
		val w = Flipped(new SRAMWriteBus(gen, set, way))
		val flushSet = 
	})

	val wordType = UInt(gen.getWidth.W)
	val array = SyncReadMem(set, Vec(way, wordType))
	val (resetState, resetSet) = (WireInit(false.B), WireInit(0.U))

	// 用计数器，逐个刷新CacheSet
	if (shouldReset) {
		val _resetState = RegInit(true.B)
		val (_resetSet, resetFinish) = Counter(_resetState, set)
		when (resetFinish) { _resetState := false.B }

		resetState := _resetState
		resetSet := _resetSet
	}

	val (ren, wen) = (io.r.req.valid, io.w.req.valid || resetState)
	val realRen = (if (singlePort) ren && !wen else ren)

	val setIdx		= Mux(resetState, resetSet, io.w.req.bits.setIdx)
	val wdataword	= Mux(resetState, 0.U.asTypeOf(wordType), io.w.req.bits.data.asUInt)
	val waymask		= Mux(resetState, Fill(way, "b1".U), io.w.req.bits.waymask.getOrElse("b1".U))
	val wdata		= VecInit(Seq.fill(way)(wdataword))
	when (wen) { array.write(setIdx, wdata, waymask.asBools) }

	val rdata = (if (holdRead) ReadAndHold(array, io.r.req.bits.setIdx, realRen)
				else array.read(io.r.req.bits.setIdx, realRen)).map(_.asTypeOf(gen))
	io.r.resp.data := VecInit(rdata)

	io.r.req.ready := !resetState && (if (singlePort) !wen else true.B)
	io.w.req.ready := true.B
}

class SRAMTemplateWithArbiter[T <: Data](nRead: Int, gen: T, set: Int, way: Int = 1, shouldReset: Boolean = false) extends Module {
	val io = IO(new Bundle {
		val r = Flipped(Vec(nRead, new SRAMReadBus(gen, set, way)))
		val w = Flipped(new SRAMWriteBus(gen, set, way))
	})

	val ram = Module(new SRAMTemplate(gen, set, way, shouldReset, holdRead = false, singlePort = true))
	ram.io.w <> io.w

	val readArb = Module(new Arbiter(chiselTypeOf(io.r(0).req.bits), nRead))
	readArb.io.in <> io.r.map(_.req)
	ram.io.r.req <> readArb.io.out

	// latch read results
	io.r.map { case r => {
		r.resp.data := HoldUnless(ram.io.r.resp.data, RegNext(r.req.fire))
	}}
}
```



#### Error stacktrace:

```
scala.collection.LinearSeqOps.apply(LinearSeq.scala:131)
	scala.collection.LinearSeqOps.apply$(LinearSeq.scala:128)
	scala.collection.immutable.List.apply(List.scala:79)
	dotty.tools.dotc.util.Signatures$.countParams(Signatures.scala:501)
	dotty.tools.dotc.util.Signatures$.applyCallInfo(Signatures.scala:186)
	dotty.tools.dotc.util.Signatures$.computeSignatureHelp(Signatures.scala:94)
	dotty.tools.dotc.util.Signatures$.signatureHelp(Signatures.scala:63)
	scala.meta.internal.pc.MetalsSignatures$.signatures(MetalsSignatures.scala:17)
	scala.meta.internal.pc.SignatureHelpProvider$.signatureHelp(SignatureHelpProvider.scala:51)
	scala.meta.internal.pc.ScalaPresentationCompiler.signatureHelp$$anonfun$1(ScalaPresentationCompiler.scala:398)
```
#### Short summary: 

java.lang.IndexOutOfBoundsException: 0