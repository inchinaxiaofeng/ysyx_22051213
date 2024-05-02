package  module.cache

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
}