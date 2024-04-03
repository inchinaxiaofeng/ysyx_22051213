error id: file://<WORKSPACE>/npc/playground/src/module/cache/Cache.scala:[1473..1473) in Input.VirtualFile("file://<WORKSPACE>/npc/playground/src/module/cache/Cache.scala", "package  module.cache

import chisel3._
import chisel3.util._
import chisel3.util.experimental.BoringUtils

import defs._
import utils._
import top.Settings

case class CacheConfig (
	ro: Boolean = false,
	name: String = "cache",
	cacheLevel: Int = 1,

	cacheSize: Int = 32, // Kbytes
	ways: Int = 4
)

sealed trait HasCacheConst {
    implicit val cacheConfig: CacheConfig

    val PAddrBits: Int
    val XLEN: Int

    val cacheName = cacheConfig.name

    val ro = cacheConfig.ro
    val hasCoh = !ro
    val hasCohInt = (if (hasCoh) 1 else 0)
    val hasPrefetch = cacheName == "l2cache"

    val cacheLevel = cacheConfig.cacheLevel
    val TotalSize = cacheConfig.totalSize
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

class CacheIO(implicit val cacheConfig: CacheConfig) extends Bundle with HasNutCoreParameter with HasCacheConst {
	val io = Flipped(new AXI4Lite)
	val flush = Input(UInt(2.W))
	val mmio = Flipped(new AXI4Lite)
}

class ")
file://<WORKSPACE>/npc/playground/src/module/cache/Cache.scala
file://<WORKSPACE>/npc/playground/src/module/cache/Cache.scala:60: error: expected identifier; obtained eof
class 
      ^
#### Short summary: 

expected identifier; obtained eof