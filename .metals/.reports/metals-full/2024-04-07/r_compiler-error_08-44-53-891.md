file://<WORKSPACE>/npc/playground/src/module/cache/Cache.scala
### java.lang.IndexOutOfBoundsException: 0

occurred in the presentation compiler.

presentation compiler configuration:
Scala version: 3.3.1
Classpath:
<HOME>/.cache/coursier/v1/https/repo1.maven.org/maven2/org/scala-lang/scala3-library_3/3.3.1/scala3-library_3-3.3.1.jar [exists ], <HOME>/.cache/coursier/v1/https/repo1.maven.org/maven2/org/scala-lang/scala-library/2.13.10/scala-library-2.13.10.jar [exists ]
Options:



action parameters:
offset: 3777
uri: file://<WORKSPACE>/npc/playground/src/module/cache/Cache.scala
text:
```scala
package  module.cache

import chisel3._
import chisel3.util._
import chisel3.util.experimental.BoringUtils

import defs._
import utils._
import top.Settings
import scala.runtime.stdLibPatches.language.experimental.pureFunctions
import scala.annotation.internal.requiresCapability

case class CacheConfig (
	ro: Boolean = false,
	name: String = "cache",
	swapPolicy: String = "LRU",
	cacheLevel: Int = 1,

	cacheSize: Int = 32, // Kbytes
	ways: Int = 4,
	counterBits: Int = 64 // timeCount(63) is overflow bit, if overflow, set all reg is 0
)

sealed trait HasCacheConst {
	implicit val cacheConfig: CacheConfig

	val PAddrBits: Int
	val XLEN: Int

	val cacheName = cacheConfig.name

	val ro = cacheConfig.ro // Read Only
	val hasCoh = !ro
	val hasCohInt = (if (hasCoh) 1 else 0)
	val hasPrefetch = cacheName == "l2cache"

	val cacheSwapPolicy = cacheConfig.swapPolicy

	val cacheLevel = cacheConfig.cacheLevel
	val CacheSize = cacheConfig.cacheSize
	val Ways = cacheConfig.ways
	val LineSize = XLEN // byte
	val LineBeats = LineSize / 8 // Data Width 64
	val Sets = TotalSize * 1024 / LineSize / Ways
	val OffsetBits = log2Up(LineSize)
	val IndexBits = log2Up(Sets)
	val WordIndexBits = log2Up(LineBeats)
	val TagBits = PAddrBits - OffsetBits - IndexBits

	val debug = false

	def addrBundle = new Bundle {
		val tag = UInt(TagBits.W)
		val index = UInt(IndexBits.W)
		val wordIndex = UInt(WordIndexBits.W)
		val byteOffset = UInt((if (XLEN == 64) 3 else 2).W)
	}
}

sealed abstract class CacheBundle(implicit cacheConfig: CacheConfig) extends Bundle with HasMarCoreParameter with HasCacheConst
sealed abstract class CacheModule(implicit cacheConfig: CacheConfig) extends Module with HasMarCoreParameter with HasCacheConst with HasMarCoreLog

sealed class MetaBundle(implicit val cacheConfig: CacheConfig) extends CacheBundle {
	val tag = Output(UInt(TagBits.W))
	val valid = Output(Bool())
	val dirty = Output(Bool())

	def apply(tag: Int, valid: Int, dirty: Int) = {
		this.tag := tag
		this.valid := valid
		this.dirty := dirty
		this
	}
}

sealed class LRUMetaBundle(implicit val cacheConfig: CacheConfig) extends MetaBundle {
	val lruCount = Output(UInt(counterBits.W))
}

sealed class DataBundle(implicit val cacheConfig: CacheConfig) extends CacheBundle {
	val data = Output(UInt(DataBits.W))

	def apply(data: Int) = {
		this.data := data
		this
	}
}

class CacheIO(implicit val cacheConfig: CacheConfig) extends Bundle with HasNutCoreParameter with HasCacheConst {
	val io = Flipped(new AXI4)
	val flush = Input(UInt(2.W))
	val mmio = new AXI4Lite
	val empty = Output(Bool())
}
trait HasCacheIO {
	implicit val cacheConfig: CacheConfig
	val io = IO(new CacheIO)
}

class Cache_fake(implicit val cacheConfig: CacheConfig) extends CacheModule with HasCacheIO {
	val s_idle :: s_memReq :: s_memResp :: s_mmioReq :: s_mmioResp :: s_wait_resp :: Nil = Enum(6)
	val state = RegInit(s_idle)

	val read_req :: write_req :: non_req = Enum(3)
	val requireType = MuxLookup(
		(io.in.aw.valid, io.in.w.valid, io.in.ar.valid),
		non_req,
		Seq (
			(0,0,1)	-> read_req,
			(1,1,0)	-> write_req
		)
	)
	val reqAddr = MuxLookup(requireType, 0.U, Seq(non_req->0.U, read_req->io.in.ar.addr, write_req->io.in.aw.addr))
	val reqValid = (io.in.ar.valid) || (io.in.aw.valid && io.in.w.valid)
	val reqFire = (io.in.ar.fire) || (io.in.aw.fire && io.in.w.fire)
	val respFire = io.in.b.fire || io.in.r.fire

	val ismmio = AddressSpace.isMMIO(reqAddr)
	val ismmioRec = RegEnable(ismmio, reqFire)

	val needFlush = RegInit(false.B)
	when (io.flush(0) && (state =/= s_idle)) { needFlush := true.B }
	when (state === s_idle && needFlush) { needFlush := false.B }

	val alreadyOutFire = RegEnable(true.B, false.B, respFire)

	switch (state) {
		is (s_idle) {
			alreadyOutFire := false.B
			when ()@@
		}

	}
}

class Cache_dummy(implicit val cacheConfig: CacheConfig) extends CacheModule with  HasCacheIO {
	val needFlush = RegInit(false.B)
	when (io.flush(0)) {
		needFlush := true.B
	}
	when (io.in.req.fire && !io.flush(0)) {
		needFlush := false.B
	}

	io.in.ar.ready := io.out.ar.ready
	io.in.aw.ready := io.out.aw.ready
	io.in.w.ready := io.out.w.ready
	io.in.r.valid := (io.out.r.valid && !needFlush) || io.flush(0)
	io.in.b.valid := (io.out.b.valid && !needFlush) || io.flush(0)

	io.in.r.bits.data := io.out.r.bits.data
	io.in.b.bits.data := io.out.b.bits.data
	io.in.r.bits.

	io.in.req.ready := io.out.req.ready
	io.in.resp.valid := (io.out.mem.resp.valid && !needFlush) || io.flush(0)

	io.in.resp.bits.rdata := io.out.mem.resp.

	io.empty := false.B
	io.mmio := DontCare
//	io.out.coh := DontCare
}

object Cache {
	def apply(io: AXI4, mmio: Seq[AXI4], flush: UInt, empty: Bool, enable: Boolean = true, swapPolicy: String = "FIFO")(implicit cacheConfig: CacheConfig) = {
		val cache = if (enable) Module(new Cache)
					else (Module(new Cache_fake))
	}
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