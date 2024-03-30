#ifndef __OPTGEN_H__
#define __OPTGEN_H__

#include <common.h>
#include <csim.h>

bool is_cache(cache_t *cache, uint8_t level,
paddr_t set, uint64_t val, uint64_t endVal
) {
	paddr_t cache_size = cache->lv[level].cache_size;
	uint8_t **occupancy = cache->lv[level].hawkeye.occupancy_vector;
	uint8_t occupancy_size = cache->lv[level].hawkeye.occupancy_size;
	bool isHit = true;
	unsigned int count = endVal;
	while (count != val) {
		if (occupancy[set][count] >= cache_size) {
			isHit = false;
			break;
		}
		count = (count + 1) % occupancy_size;
	}
	if (isHit) {
		count = endVal;
		while (count != val) {
			/* code */
		}
		
	}
}

#endif