file://<WORKSPACE>/npc/playground/src/module/cache/Cache.scala
### java.lang.NoClassDefFoundError: sourcecode/Name

occurred in the presentation compiler.

presentation compiler configuration:
Scala version: 3.3.1
Classpath:
<HOME>/.cache/coursier/v1/https/repo1.maven.org/maven2/org/scala-lang/scala3-library_3/3.3.1/scala3-library_3-3.3.1.jar [exists ], <HOME>/.cache/coursier/v1/https/repo1.maven.org/maven2/org/scala-lang/scala-library/2.13.10/scala-library-2.13.10.jar [exists ]
Options:



action parameters:
offset: 2878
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

	val ismmio = AddressSpace.isMMIO(<i@@)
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
scala.meta.internal.tokenizers.XmlParser$Xml$.UnpStart(XmlParser.scala:48)
	scala.meta.internal.tokenizers.XmlParser$Xml$.Unparsed(XmlParser.scala:47)
	scala.meta.internal.tokenizers.XmlParser$Xml$.XmlContent(XmlParser.scala:43)
	scala.meta.internal.tokenizers.XmlParser.$anonfun$XmlExpr$1(XmlParser.scala:24)
	scala.meta.shaded.internal.fastparse.internal.RepImpls$.rec$4(RepImpls.scala:226)
	scala.meta.shaded.internal.fastparse.internal.RepImpls$.rep$extension(RepImpls.scala:266)
	scala.meta.shaded.internal.fastparse.package$ByNameOps$.rep$extension(package.scala:202)
	scala.meta.internal.tokenizers.XmlParser.XmlExpr(XmlParser.scala:24)
	scala.meta.internal.tokenizers.LegacyScanner.$anonfun$getXml$2(LegacyScanner.scala:932)
	scala.meta.shaded.internal.fastparse.SharedPackageDefs.parseInputRaw(SharedPackageDefs.scala:69)
	scala.meta.shaded.internal.fastparse.SharedPackageDefs.parseInputRaw$(SharedPackageDefs.scala:45)
	scala.meta.shaded.internal.fastparse.package$.parseInputRaw(package.scala:6)
	scala.meta.shaded.internal.fastparse.Parsed$Extra.trace(Parsed.scala:139)
	scala.meta.shaded.internal.fastparse.Parsed$Extra.traced(Parsed.scala:118)
	scala.meta.internal.tokenizers.LegacyScanner.getXml(LegacyScanner.scala:936)
	scala.meta.internal.tokenizers.LegacyScanner.fetchLT$1(LegacyScanner.scala:295)
	scala.meta.internal.tokenizers.LegacyScanner.fetchToken(LegacyScanner.scala:303)
	scala.meta.internal.tokenizers.LegacyScanner.nextToken(LegacyScanner.scala:211)
	scala.meta.internal.tokenizers.LegacyScanner.foreach(LegacyScanner.scala:1011)
	scala.meta.internal.tokenizers.ScalametaTokenizer.uncachedTokenize(ScalametaTokenizer.scala:24)
	scala.meta.internal.tokenizers.ScalametaTokenizer.$anonfun$tokenize$1(ScalametaTokenizer.scala:17)
	scala.collection.concurrent.TrieMap.getOrElseUpdate(TrieMap.scala:962)
	scala.meta.internal.tokenizers.ScalametaTokenizer.tokenize(ScalametaTokenizer.scala:17)
	scala.meta.internal.tokenizers.ScalametaTokenizer$$anon$2.apply(ScalametaTokenizer.scala:332)
	scala.meta.tokenizers.Api$XtensionTokenizeDialectInput.tokenize(Api.scala:25)
	scala.meta.tokenizers.Api$XtensionTokenizeInputLike.tokenize(Api.scala:14)
	scala.meta.internal.pc.completions.KeywordsCompletions$.reverseTokens$lzyINIT1$1(KeywordsCompletions.scala:50)
	scala.meta.internal.pc.completions.KeywordsCompletions$.reverseTokens$1(KeywordsCompletions.scala:54)
	scala.meta.internal.pc.completions.KeywordsCompletions$.contribute(KeywordsCompletions.scala:56)
	scala.meta.internal.pc.completions.Completions.completions(Completions.scala:187)
	scala.meta.internal.pc.completions.CompletionProvider.completions(CompletionProvider.scala:86)
	scala.meta.internal.pc.ScalaPresentationCompiler.complete$$anonfun$1(ScalaPresentationCompiler.scala:146)
```
#### Short summary: 

java.lang.NoClassDefFoundError: sourcecode/Name