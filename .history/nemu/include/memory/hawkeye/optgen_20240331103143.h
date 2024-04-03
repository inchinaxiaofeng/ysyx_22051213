#ifndef __OPTGEN_H__
#define __OPTGEN_H__

typedef struct optgen {
	int crtSize;
	unsigned int *liveness_intervals;
}optgen_t;

// Return if hit or miss
bool optgen_is_hit(optgen_t *optgen_occup_vector, paddr_t val, paddr_t endVal) {
	bool isHit = false;
	paddr_t crtVal = endVal;
	while (crtVal != val) {
		/* code */
	}
	
}


#endif