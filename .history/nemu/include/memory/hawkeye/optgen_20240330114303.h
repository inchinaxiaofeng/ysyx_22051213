#ifndef __OPTGEN_H__
#define __OPTGEN_H__

#include <common.h>
#include <csim.h>

#define OPTGEN_SIZE 128

typedef struct optgen {
//	int optgen_size;
	unsigned int *liveness_internal;
} optgen_t;

void init_optgen_t(optgen_t *optgen) {
	optgen->liveness_internal = (unsigned int *)malloc(sizeof(unsigned int) * OPTGEN_SIZE);
	memset(optgen->liveness_internal, 0, sizeof(unsigned int) * OPTGEN_SIZE);
}

void set_access(cache_t *cache, uint8_t level, paddr_t index, uint64_t val) {
	cache->lv[level].hawkeye.occupancy_vector[index][val] = 0;
}

void set_prefetch(cache_t *cache, uint8_t level, paddr_t index, uint64_t val) {
	cache->lv[level].hawkeye.occupancy_vector[index][val] = 0;
}

/*
Description
	OPTgen module, 用于基于历史返回Hit or miss
Arguments
	cache cache的指针
	level 表明Cache的级
	index 索引当前Set
	crtVal occupancy_vector中当前的reference
	prvVal occupancy_vector中上一次的reference
Return
	如果判断为Hit，返回True
	如果判断为Miss，返回False
*/
bool is_hit(cache_t *cache, uint8_t level,
paddr_t index, uint64_t crtVal, uint64_t prvVal
) {
	paddr_t cache_size = cache->lv[level].cache_size;
	uint8_t **occupancy = cache->lv[level].hawkeye.occupancy_vector;
	uint8_t occupancy_size = cache->lv[level].hawkeye.occupancy_size;
	bool isHit = true;
	unsigned int count = prvVal;
	while (count != crtVal) {
		if (occupancy[index][count] >= cache_size) {
			isHit = false;
			break;
		}
		count = (count + 1) % occupancy_size; // 循环访问，当然没有任何道理，为了防止溢出而已
	}
	if (isHit) {
		count = prvVal;
		while (count != crtVal) {
			occupancy[index][count]++;
			count = (count+1) % occupancy_size;
		}
		// Hits++;
	}
	return isHit;
}

#endif