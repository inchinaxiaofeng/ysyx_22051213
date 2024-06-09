package module.cache

import chisel3._
import chisel3.util._

import defs._
import utils._
import top.Settings
import bus.cacheBus._
import module.cache._

sealed class HasLRUConst extends HasCacheConst {
	def CacheMetaArrayReadBus () = new SRAMReadBus (new MetaBundle())
	def CacheDataArrayReadBus () = new SRAMWriteBus(new DataBundle())
	def CacheMetaArrayWriteBus() = new SRAMReadBus (new MetaBundle())
	def CacheDataArrayWriteBus() = new SRAMWriteBus(new DataBundle())
}

sealed class Stage1IO(implicit val cacheConfig: CacheConfig) extends CacheBundle {
	val req = new CacheBusReqBundle(userBits = userBits, idBits = idBits)
}

sealed class LRUCacheStage1(implicit val cacheConfig: CacheConfig) extends CacheModule with HasLRUConst {
	implicit val moduleName: String = cacheName
	class CacheStage1IO extends Bundle {
		val in = Flipped(Decoupled(new CacheBusReqBundle(userBits = userBits, idBits = idBits)))
		val out = Decoupled(new Stage1IO)
		val metaReadBus = CacheMetaArrayReadBus()
		val dataReadBus = CacheDataArrayReadBus()
	}
	val io = IO(new CacheStage1IO)

	if (ro) when (io.in.fire) { assert(!io.in.bits.write) }
	Debug(io.in.fire, "[L1$] Cache stage 1, addr in %x user %x id %x\n", io.in.bits.addr, io.in.bits.user.getOrElse(0.U), io.in.bits.id.getOrElse(0.U))

	// Read meta and data
	val readBusValid = io.in.valid && io.out.ready
	io.metaReadBus.apply(valid = readBusValid, setIdx = getMetaIdx(io.in.bits.addr))
	io.dataReadBus.apply(valid = readBusValid, setIdx = getDataIdx(io.in.bits.addr))

	io.out.bits.req := io.in.bits
	io.out.valid := io.in.valid && io.metaReadBus.req.ready && io.dataReadBus.req.ready
	io.in.ready := (!io.in.valid || io.out.fire) && io.metaReadBus.req.ready && io.dataReadBus.req.ready
}

class LRUCache(implicit val cacheConfig: CacheConfig) extends CacheModule with HasCacheIO with HasLRUConst {
	implicit val moduleName: String = cacheName
	val io = IO(new CacheIO)
	val statistic_hm = IO(Output(UInt(2.W)))
}
