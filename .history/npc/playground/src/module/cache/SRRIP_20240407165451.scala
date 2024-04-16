import module.cache

import chisel3._
import chisel3.util._
import chisel3.util.experimental.BoringUtils

import defs._
import utils._
import top.Settings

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