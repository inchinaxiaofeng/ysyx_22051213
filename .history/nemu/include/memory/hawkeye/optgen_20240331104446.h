#ifndef __OPTGEN_H__
#define __OPTGEN_H__

#include <common.h>
#include <memory/csim.h>

#define OPTGEN_SIZE 128

typedef struct optgen {
	int crtSize;
	int cache_size;
	unsigned int *liveness_intervals;
}optgen_t;

/// @brief Initialize values
void init(optgen_t *optgen) {
	optgen->liveness_intervals = (unsigned int *)malloc(sizeof(unsigned int) * OPTGEN_SIZE);
}

// Return if hit or miss
bool optgen_is_hit(cache_t *cache, uint8_t level, optgen_t *occup_vector, paddr_t val, paddr_t endVal) {
	bool isHit = true;
	paddr_t crtVal = endVal;
	while (crtVal != val) {
		if (occup_vector->liveness_intervals[crtVal] >= occup_vector->cache_size) {
			break;
		}
		crtVal = (crtVal+1) % occup_vector->crtSize;
	}

	if (isHit) {
		crtVal = endVal;
		while (crtVal != val) {
			occup_vector->liveness_intervals[crtVal]++;
			crtVal = (crtVal+1) % occup_vector->crtSize;
		}
		
	}
}


#endif