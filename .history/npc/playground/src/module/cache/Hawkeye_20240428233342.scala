package module.cache

import chisel3._
import chisel3.util._
import chisel3.util.experimental.BoringUtils

import defs._
import utils._
import top.Settings
import bus.cacheBus._
import module.cache._

sealed class HawkeyeMetaBundle(ageBits: Int)(implicit cacheConfig: CacheConfig) extends MetaBundle {
    val rrpv = Output(UInt(ageBits.W))
    val pc_sign = Output(UInt(VAddrBits.W))
}