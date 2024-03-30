#ifndef __OPTGEN_H__
#define __OPTGEN_H__

#include <common.h>
#include <csim.h>

bool is_cache(cache_t *cache, uint8_t level, uint8_t **occupancy, paddr_t set, uint64_t val, uint64_t endVal
) {
	paddr_t cache_size = cache->lv[level].cache_size;
	bool cache = true;
	unsigned int count = endVal;
	while (count != val) {
		if (occupancy[set][count] >= cache_size) {
			cache = false;
			break;
		}
	}
	
}

#endif