import module.cache

import chisel3._
import chisel3.util._
import chisel3.util.experimental.BoringUtils

import defs._
import utils._
import top.Settings
import scala.languageFeature.implicitConversions
import java.awt.image.DataBufferInt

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

sealed class SRRIPCacheStage1(val ageBits: Int)(implicit val cacheConfig: CacheConfig) extends CacheModule {
	class CacheStage1IO extends Bundle {
		val iA = Flipped(Decoupled(new AXI4BundleA(userBits = userBits, idBits = idBits)))
		val iW = Flipped(Decoupled(new AXI4BundleW()))
		val out = Decoupled(new Stage1IO)
		val metaReadBus = CacheMetaArrayReadBus()
		val dataReadBus = CacheDataArrayReadBus()
	}
	val io = IO(new CacheStage1IO)

	if (ro) when (io.iA.fire) { assert(!io.iW.valid) }
	Debug(io.iA.fire, "[L1$] Cache stage 1, addr in: %x, user: %x, id: %x\n", io.iA.bits.addr, io.iA.bits.user, io.iA.bits.id)

	// Read meta and data
	val readBusValid = io.iA.valid && io.out.valid
	io.metaReadBus.apply(valid = readBusValid, setIdx = getM)

	io.out.bits.A := io.iA.bits
	io.out.bits.B := io.iW.bits
	io.out.valid := io.iA.valid && io.iW.valid && io.metaReadBus.req.ready && io.dataReadBus.req.ready
	io.iA.ready := (!io.iA.valid || io.out.fire) && io.metaReadBus.req.ready && io.dataReadBus.req.ready
	io.iW.ready := (!io.iW.valid || io.out.fire) && io.metaReadBus.req.ready && io.dataReadBus.req.ready

	Debug("iA.vr(%d,%d), oA.vr(%d,%d), iW.vr(%d,%d), oW.vr(%d,%d), addr = %x, dataReadBus.req.valid = %d\n", io.iA.valid, io.iA.ready, io.out.A.valid, io.out.A.ready, io.iW.valid, io.iW.ready, io.out.W.valid, io.out.W.ready, io.iA.bits.addr, io.dataReadBus.req.valid)
}

sealed class Stage2IO(implicit)

sealed class SRRIPCacheStage2(val ageBits: Int)(implicit val cacheConfig: CacheConfig) extends CacheModule {
	class CacheStage2IO extends Bundle {
		val in = Flipped(Decoupled(Stage1IO))
		val out = Decoupled(new Stage2IO)
		val metaReadResp = Flipped(Vec(Ways, new MetaBundle))
		val dataReadResp = Flipped(Vec(Ways, new DataBundle))
		val metaWriteBus = Input(CacheMetaArrayWriteBus())
		val dataWriteBus = Input(CacheDataArrayWriteBus())
	}
	val io = IO(new CacheStage2IO)

	val iA = io.in.bits.A
}

class SRRIPCache(implicit val cacheConfig: CacheConfig) extends CacheModule with HasCacheIO {
	override def CacheMetaArrayReadBus() = new SRAMReadBus(new SRRIPMetaBundle(ageBits = ageBits), set = Sets, way = Ways)
	override def CacheMetaArrayWriteBus() = new SRAMWriteBus(new SRRIPMetaBundle(ageBits = ageBits), set = Sets, way = Ways)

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