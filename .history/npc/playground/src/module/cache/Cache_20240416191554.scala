package module.cache

import chisel3._
import chisel3.util._
import chisel3.util.experimental.BoringUtils

import defs._
import utils._
import top.Settings
import bus.cacheBus._
import module.cache._

case class CacheConfig (
	ro: Boolean = false,
	name: String = "cache",
	swapPolicy: String = "SRRIP",
	cacheLevel: Int = 1,
	userBits: Int = 0,
	idBits: Int = 0,

	cacheSize: Int = 1, // Kbytes
	ways: Int = 4,
	lineSize: Int = 32,
	beatSize: Int = 8,
	cntBits: Int = 64 // timeCount(63) is overflow bit, if overflow, set all reg is 0
)

trait HasCacheConst {
	implicit val cacheConfig: CacheConfig

	val PAddrBits: Int
	val XLEN: Int

	val cacheName = cacheConfig.name
	val userBits = cacheConfig.userBits
	val idBits = cacheConfig.idBits

	val ro = cacheConfig.ro // Read Only
	val hasCoh = !ro
	val hasCohInt = (if (hasCoh) 1 else 0)
	val hasPrefetch = cacheName == "l2cache"

	val cacheSwapPolicy = cacheConfig.swapPolicy

	val cacheLevel = cacheConfig.cacheLevel
	val CacheSize = cacheConfig.cacheSize
	val Ways = cacheConfig.ways
	val LineSize = cacheConfig.lineSize // byte
	val LineBeats = LineSize / cacheConfig.beatSize // Data Width 64
	val Sets = CacheSize * 1024 / LineSize / Ways
	val OffsetBits = log2Up(LineSize)
	val IndexBits = log2Up(Sets)
	val WordIndexBits = log2Up(LineBeats)
	val TagBits = PAddrBits - OffsetBits - IndexBits

	val debug = false

	def addrBundle = new Bundle {
		val tag = UInt(TagBits.W)
		val index = UInt(IndexBits.W)
		val wordIndex = UInt(WordIndexBits.W)
		val byteOffset = UInt((if (XLEN == 64) 3 else 2).W) // Fixme
	}

	// SRRIP
	val ageBits = 2
	val maxRRPV = (1.U << ageBits) - 1.U

	def CacheMetaArrayReadBus() = cacheSwapPolicy match {
		case "SRRIP"	=> new SRAMReadBus(new SRRIPMetaBundle(ageBits = ageBits), set = Sets, way = Ways)
		case "RAND"		=> new SRAMReadBus(new MetaBundle, set = Sets, way = Ways)
		case _			=> throw new IllegalArgumentException("Invalid policy name")
//		case _			=> new SRAMReadBus(new MetaBundle, set = Sets, way = Ways)
	}
	def CacheMetaArrayWriteBus() = cacheSwapPolicy match {
		case "SRRIP"	=> new SRAMWriteBus(new SRRIPMetaBundle(ageBits = ageBits), set = Sets, way = Ways)
		case "RAND"		=> new SRAMWriteBus(new MetaBundle, set = Sets, way = Ways)
		case _			=> throw new IllegalArgumentException("Invalid policy name")
//		case _			=> new SRAMWriteBus(new MetaBundle, set = Sets, way = Ways)
	}
	def CacheMetaArrayFlushBus() = cacheSwapPolicy match {
		case "SRRIP"	=> new SRAMFlushBus(new SRRIPMetaBundle(ageBits = ageBits), way = Ways)
//		case _			=> new SRAMFlushBus(new MetaBundle, way = Ways)
	}
	def CacheDataArrayReadBus()  = new SRAMReadBus (new DataBundle, set = Sets * LineBeats, way = Ways)
	def CacheDataArrayWriteBus() = new SRAMWriteBus(new DataBundle, set = Sets * LineBeats, way = Ways)

	def getMetaIdx(addr: UInt) = addr.asTypeOf(addrBundle).index
	def getDataIdx(addr: UInt) = Cat(addr.asTypeOf(addrBundle).index, addr.asTypeOf(addrBundle).wordIndex)

	def isSameWord(a1: UInt, a2: UInt) = ((a1 >> 2) === (a2 >> 2))
	def isSetConflict(a1: UInt, a2: UInt) = (a1.asTypeOf(addrBundle).index === a2.asTypeOf(addrBundle).index)

}

abstract class CacheBundle(implicit cacheConfig: CacheConfig) extends Bundle with HasMarCoreParameter with HasCacheConst
abstract class CacheModule(implicit cacheConfig: CacheConfig) extends Module with HasMarCoreParameter with HasCacheConst

class MetaBundle(implicit val cacheConfig: CacheConfig) extends CacheBundle {
	val tag = Output(UInt(TagBits.W))
	val valid = Output(Bool())
	val dirty = Output(Bool())

	def apply(tag: UInt = 0.U, valid: Bool = false.B, dirty: Bool = false.B) = {
		this.tag := tag
		this.valid := valid
		this.dirty := dirty
		this
	}
}

class SRRIPMetaBundle(ageBits: Int)(implicit val cacheConfig: CacheConfig) extends MetaBundle {
	val rrpv = Output(UInt(ageBits.W)) // which is age

	def apply(tag: UInt = 0.U, valid: Bool = false.B, dirty: Bool = false.B, rrpv: UInt = 0.U) = {
		this.tag := tag
		this.valid := valid
		this.dirty := dirty
		this.rrpv := rrpv
		this
	}
}


class DataBundle(implicit val cacheConfig: CacheConfig) extends CacheBundle {
	val data = Output(UInt(DataBits.W))

	def apply(data: UInt) = {
		this.data := data
		this
	}
}

class CacheIO(implicit val cacheConfig: CacheConfig) extends Bundle with HasMarCoreParameter with HasCacheConst {
	val in = Flipped(new CacheBus(userBits = userBits, idBits = idBits))
	val flush = Input(UInt(2.W))
	val mem = new CacheBus(userBits = userBits, idBits = idBits)
	val mmio = new CacheBus(userBits = userBits, idBits = idBits)
	val empty = Output(Bool())
}
trait HasCacheIO {
	implicit val cacheConfig: CacheConfig
}

class Stage1IO(implicit val cacheConfig: CacheConfig) extends CacheBundle {
	val req = new CacheBusReqBundle(userBits = userBits, idBits = idBits)
}

class Stage2IO(implicit val cacheConfig: CacheConfig) extends CacheBundle {
	val req = new CacheBusReqBundle(userBits = userBits, idBits = idBits)
	val metas = Vec(Ways, new MetaBundle)
	val datas = Vec(Ways, new DataBundle)
	val hit = Output(Bool())
	val waymask = Output(UInt(Ways.W))
	val mmio = Output(Bool())
	val isForwardData = Output(Bool())
	val forwardData = Output(CacheDataArrayWriteBus().req.bits)
}

//class Cache_fake(implicit val cacheConfig: CacheConfig) extends CacheModule with HasCacheIO {
//	val s_idle :: s_memReq :: s_memResp :: s_mmioReq :: s_mmioResp :: s_wait_resp :: Nil = Enum(6)
//	val state = RegInit(s_idle)
//
//	val read_req :: write_req :: non_req = Enum(3)
//	val requireType = MuxLookup(
//		(io.in.aw.valid, io.in.w.valid, io.in.ar.valid),
//		non_req,
//		Seq (
//			(0,0,1)	-> read_req,
//			(1,1,0)	-> write_req
//		)
//	)
////	val reqValid = (io.in.ar.valid) || (io.in.aw.valid && io.in.w.valid)
//	val reqAddr = MuxLookup(requireType, 0.U, Seq(non_req->0.U, read_req->io.in.ar.addr, write_req->io.in.aw.addr))
//	val reqSize = MuxLookup(requireType, 0.U, Seq(non_req->0.U, read_req->io.in.ar.size, write_req->io.in.aw.size))
//	val respAddr
//
//	val inReqFire = (io.in.ar.fire) || (io.in.aw.fire && io.in.w.fire)
//	val inRespFire = io.in.b.fire || io.in.r.fire
//	val memReqFire = (io.mem.ar.fire) || (io.mem.aw.fire && io.mem.w.fire)
//	val memRespFire = io.mem.b.fire || io.mem.r.fire
//	val mmioReqFire = (io.mmio.ar.fire) || (io.mmio.aw.fire && io.mmio.w.fire)
//	val mmioRespFire = io.mmio.b.fire || io.mmio.r.fire
//
//	val ismmio = AddressSpace.isMMIO(reqAddr)
//	val ismmioRec = RegEnable(ismmio, reqFire)
//
//	val needFlush = RegInit(false.B)
//	when (io.flush(0) && (state =/= s_idle)) { needFlush := true.B }
//	when (state === s_idle && needFlush) { needFlush := false.B }
//
//	val alreadyOutFire = RegEnable(true.B, false.B, respFire)
//
//	switch (state) {
//		is (s_idle) {
//			alreadyOutFire := false.B
//			when (inReqFire && !io.flush(0)) { state := Mux(ismmio, s_mmioReq, s_memReq) }
//		}
//		is (s_memReq) {
//			when (memReqFire) { state := s_memReq }
//		}
//		is (s_mmioReq) {
//			when (memRespFire) { state := s_mmioResp }
//		}
//		is (s_mmioResp) {
//			when (mmioReqFire || alreadyOutFire) { state := s_wait_resp }
//		}
//		is (s_wait_resp) {
//			when (inRespFire || needFlush || alreadyOutFire) { state := s_idle }
//		}
//	}
//
//	val rReqAddr = RegEnable(reqAddr, inReqFire)
//	val rSize = RegEnable(reqSize, inReqFire)
//	val wdata = RegEnable(io.in.w.data, io.in.w.fire)
//	val wmask = RegEnable(io.in.w.strb, io.in.w.fire)
//	
//	io.in.aw.ready := state === s_idle
//	io.in.ar.ready := state === s_idle
//	io.in.w.ready := state === s_idle
//	io.in.b.valid := (state === s_wait_resp) && (!needFlush)
//	io.in.r.valid := (state === s_wait_resp) && (!needFlush)
//
//	val mmioRData = RegEnable(io.mmio.r.bits.data, io.mmio.r.fire)
//	val memRData = RegEnable(io.mem.r.bits.data, io.mem.r.fire)
//
//	io.in.r.bits.data := Mux(ismmioRec, mmioRData, memRData)
//	io.in.
//}

//class Cache_dummy(implicit val cacheConfig: CacheConfig) extends CacheModule with  HasCacheIO {
//	val needFlush = RegInit(false.B)
//	when (io.flush(0)) {
//		needFlush := true.B
//	}
//	when (io.in.req.fire && !io.flush(0)) {
//		needFlush := false.B
//	}
//
//	io.in.ar.ready := io.out.ar.ready
//	io.in.aw.ready := io.out.aw.ready
//	io.in.w.ready := io.out.w.ready
//	io.in.r.valid := (io.out.r.valid && !needFlush) || io.flush(0)
//	io.in.b.valid := (io.out.b.valid && !needFlush) || io.flush(0)
//
//	io.in.r.bits.data := io.out.r.bits.data
//	io.in.b.bits.data := io.out.b.bits.data
//	io.in.r.bits.
//
//	io.in.req.ready := io.out.req.ready
//	io.in.resp.valid := (io.out.mem.resp.valid && !needFlush) || io.flush(0)
//
//	io.in.resp.bits.rdata := io.out.mem.resp.
//
//	io.empty := false.B
//	io.mmio := DontCare
////	io.out.coh := DontCare
//}

object Cache {
	def apply(in: CacheBus, mmio: Seq[CacheBus], flush: UInt, empty: Bool, enable: Boolean = true, swapPolicy: String = "SRRIP")(implicit cacheConfig: CacheConfig) = {
//		val cache = if (!enable) (Module(new Cache_fake))
//					else (swapPolicy match {
//						case "SRRIP"	=> Module(new SRRIPCache)
//						case _			=> assert(0)
//					})
		val cache = Module(new SRRIPCache)
		cache.io.flush := flush
		cache.io.in <> in
		mmio(0) <> cache.io.mmio
		empty := cache.io.empty
		cache.io.mem
	}
}