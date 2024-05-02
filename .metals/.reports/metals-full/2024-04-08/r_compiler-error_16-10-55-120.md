file://<WORKSPACE>/npc/playground/src/bus/cachebus/CacheBus.scala
### java.lang.IndexOutOfBoundsException: 0

occurred in the presentation compiler.

presentation compiler configuration:
Scala version: 3.3.1
Classpath:
<HOME>/.cache/coursier/v1/https/repo1.maven.org/maven2/org/scala-lang/scala3-library_3/3.3.1/scala3-library_3-3.3.1.jar [exists ], <HOME>/.cache/coursier/v1/https/repo1.maven.org/maven2/org/scala-lang/scala-library/2.13.10/scala-library-2.13.10.jar [exists ]
Options:



action parameters:
offset: 403
uri: file://<WORKSPACE>/npc/playground/src/bus/cachebus/CacheBus.scala
text:
```scala
package bus.cacheBus

import chisel3._
import chisel3.uitl._

import defs._
import utils._

//
//case class CacheBusConfig (
//	pAddrBits: Int = 32,
//	dataBits: Int = 32,
//	userBits: Int = 0,
//	idBits: Int = 0,
//	lenBits: Int = 8
//)
//
object CacheBusParameters extends HasMarCoreParameter{
	val addrBits = PAddrBits
	val dataBits = DataBits
	val respBits = 2
	val lenBits = 8

	def RESP_HIT = 0.U(@@)
}

sealed abstract class CacheBusBundle extends Bundle with  HasCacheBusConst with HasMarCoreParameter

class CacheBusReqBundle(val userBits: Int = 0, val idBits: Int = 0, val addrBits: Int = CacheBusParameters.addrBits, val dataBits: Int = CacheBusParameters.dataBits, val lenBits: Int = CacheBusParameters.lenBits) extends CacheBusBundle {
	val user = if (userBits > 0) Some(Output(UInt(userBits.W))) else None
	val id = if (idBits > 0) Some(Output(UInt(idBits.W))) else None
    val addr = Output(UInt(addrBits.W))		// Read Write
	val len = Output(UInt(lenBits.W))		// Read Write
    val data = Output(UInt(dataBits.W))		// Write Only
	val strb = Output(UInt((dataBits/8).W))	// Write Only
	val last = Output(Bool())				// Write Only
	val write = Output(Bool())

	override def toPrintable: Printable = {
		p"addr = 0x${Hexadecimal(addr)}, len = ${len}, write = ${write}, wmask = 0x${Hexadecimal(wmask)}, wdata = 0x${Hexadecimal(wdata)}"
	}
}

class CacheBusRespBundle(val userBits: Int = 0, val idBits: Int = 0, val addrBits: Int = CacheBusParameters.addrBits, val dataBits: Int = CacheBusParameters.dataBits, val respBits: Int = CacheBusParameters.respBits) extends CacheBusBundle {
	val user = if (userBits > 0) Some(Output(UInt(userBits.W))) else None
	val id = if (idBits > 0) Some(Output(UInt(idBits.W))) else None
	val resp = Output(UInt(respBits.W))
    val data = Output(UInt(dataBits.W))
	val strb = Output(UInt((dataBits/8).W))
	val last = Output(Bool())
	val write = Output(Bool())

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