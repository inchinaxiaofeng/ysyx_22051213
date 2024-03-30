#ifndef __OPTGEN_H__
#define __OPTGEN_H__

#include <common.h>
#include <csim.h>


/*

*/

bool is_cache(cache_t *cache, uint8_t level,
paddr_t index, uint64_t curVal, uint64_t prvVal
) {
	paddr_t cache_size = cache->lv[level].cache_size;
	uint8_t **occupancy = cache->lv[level].hawkeye.occupancy_vector;
	uint8_t occupancy_size = cache->lv[level].hawkeye.occupancy_size;
	bool isHit = true;
	unsigned int count = endVal;
	while (count != curVal) {
		if (occupancy[index][count] >= cache_size) {
			isHit = false;
			break;
		}
		count = (count + 1) % occupancy_size; // 循环访问，当然没有任何道理，为了防止溢出而已
	}
	if (isHit) {
		count = endVal;
		while (count != curVal) {
			occupancy[index][count]++;
			count = (count+1) % occupancy_size;
		}
		// Hits++;
	}
	return isHit;
}

#endif