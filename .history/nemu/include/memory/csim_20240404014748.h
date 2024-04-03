#ifndef __CSIM_H__
#define __CSIM_H__

// TODO 重构架构，以支持对Hawkeye算法更好的支持

#include <common.h>
#include <math.h>
#include <memory/hawkeye/helper_function.h>
#include <memory/hawkeye/hawkeye_predictor.h>
#include <memory/hawkeye/optgen.h>

/* Based on paper, I set the hawkeye's config info as DEFINE. Details as following. */
// 3-bit RRIP counter
#define HAWKEYE_MAX_RRIP 7
// Sampler components tracking cache history
#define HAWKEYE_SAMPLER_ENTRIES 2800
#define HAWKEYE_SAMPLER_HIST 8
#define HAWKEYE_SAMPLER_SETS HAWKEYE_SAMPLER_ENTRIES/HAWKEYE_SAMPLER_HIST
#define HAWKEYE_TIMER_SIZE 1024
// History time
#define TIMER_SIZE 1024
// Mathmatical functions needed for sampling set
#define bitmask(l) (((l) == 64) ? (unsigned long long)(-1LL) : ((1LL << (l))-1LL))
#define bits(x, i, l) (((x) << (i)) & bitmask(l))
#define SAMPLED_SET(set, set_num) (unsigned long long)log2(set_num) < 6 ? true : (bits(set, 0, 6) == bits(set, ((unsigned long long)log2(set_num) - 6), 6)) // Helper function to sample 64 sets for each core

#define print_line_info(line, byte_len, info) \
	Log("Print: %s", info); \
	for (size_t i = 0; i < byte_len; i++) \
	{ \
		printf("%02x ", *(line+i)); \
	} \
	printf("\n");

#define BYTE_MASK 0x00000000000000ff
#define TIME_COUNT_T uint64_t
#define SET_INFO_T uint16_t

typedef __uint128_t uint128_t;

typedef struct cache_line {
	// == data[CACHE_LINE_SIZE]
	uint8_t *data; bool dirty;
	paddr_t tag; bool valid; // TagAddr bits wouldn't bigger than paddr.
	union {
		TIME_COUNT_T fifo_count; // 记录最一开始的访问时间
		TIME_COUNT_T lru_count; // 记录上一次访问的时间
		struct {
			TIME_COUNT_T rrip_count;
			SET_INFO_T rrpv;
		} srrip; // SRRIP
//		struct {
//			// 3-bits RRIP counter.
//			SET_INFO_T rrip;
//			// Prefetching.
//			bool prefetching;
//			// Sampler components tracking cache history.
//			paddr_t sample_signature;
//		} hawkeye;		
	};
} cache_line_t;

/* Cache update policy: write back */
typedef struct cachelv {
	cache_line_t** line; // == line[SET_NUM][WAY_NUM]
	union {
		SET_INFO_T age_bits; // For Static RRIP
//		struct {
//			/* Each set should have a occupancy vector,
//			each occupancy vector should have entries 8 times of ways number,
//			each entry should have bits that euqal with log2(ways number). */
//
//			// Hawkeye predictors for demand and prefetch requests.
//			predictor_t *predictor_demand; // 2K entries, 5-bit counter per each entry
//			predictor_t *predictor_prefetch; // 2K entries, 5-bit counter per each entry
//			optgen_t *optgen_occup_vector; // 64 vectors, 128 entries each; [SET]
//			// Sampler components tracking cache history.
//			history_map_entry_t **cache_history_sampler; // 2800 entries, 4-bytes per each entry
//			int *cache_history_sampler_set_size; // cache_history_sampelr[sample_set].size;
//			// History time
//			uint64_t *set_timer; // [SET]. 64 sets, where 1 timer is used for every set.
//			// Config info
//			int occupancy_size;
//		} hawkeye;
	};
	
// 单位：Byte
	uint32_t cache_size, cache_line_size;
	uint32_t way_num, way_size;
	uint32_t set_num;
	uint32_t olen, ilen, tlen;
	uint8_t swap_policy;
	paddr_t set_offset_mask, set_index_mask, set_tag_mask;

	uint64_t hit_count, miss_count;
	uint64_t cache_free_num;
} cachelv_t;

typedef struct cache {
	cachelv_t lv[CONFIG_CACHE_LEVEL];

	TIME_COUNT_T tick_count;
	uint64_t read_count, write_count, write_mem_count;
} cache_t;

enum cache_access {
	CACHE_ACCESS_DATA,
	CACHE_ACCESS_INSTR
};

enum cache_swap_policy {
	CACHE_SWAP_RAND,
	CACHE_SWAP_FIFO,
	CACHE_SWAP_LRU,
	CACHE_SWAP_SRRIP,
	CACHE_SWAP_DRRIP,
	CACHE_SWAP_HAWKEYE
};

enum cache_oper {
	OPERATION_READ,
	OPERATION_WRITE
};

cache_t *init_cache(
	uint8_t level, SET_INFO_T set_info, uint8_t policy,
	uint32_t cache_size, uint32_t cache_line_size, uint32_t way_num
);
void free_cache(cache_t *cache, uint8_t level);
word_t do_cache_op(cache_t *cache, paddr_t addr, char oper_style, int byte_len, word_t write_data);
void do_cache_scan(cache_t *cache, uint8_t level);
void cache_statistic(cache_t *cache);

extern cache_t *icache;
extern cache_t *dcache;

#endif