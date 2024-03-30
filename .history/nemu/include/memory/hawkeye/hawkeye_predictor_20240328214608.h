#ifndef __HAWKEYE_PREDICTOR_H__
#define __HAWKEYE_PREDICTOR_H__

#include <common.h>
#include <memory/hawkeye/helper_function.h>

// Use as default val
#define MAX_PCMAP 31
#define PCMAP_SIZE 2048

typedef struct hawkeye_predictor {
	int pcmap_size;
	paddr_t *key;
	int *val;
} predictor_t;

int map_find(predictor_t pc_map, paddr_t key) {
	int current = 0;
	while (key != pc_map.key[current]) {
		if ()
	}
	current = (current+1) % pc_map.pcmap_size;
}

/// @brief Return prediction for PC Address
/// @param PC 
/// @return Return true if cache-friendly, return false if cache-averse
bool get_prediction(paddr_t PC) {
    paddr_t result = CRC(PC) % PCMAP_SIZE;
}

void increase(paddr_t pc) {
	paddr_t result = CRC(pc())
}

void decrease(predictor_t *pc_map, paddr_t pc) {
	paddr_t result = CRC(pc) %PCMAP_SIZE;
	if (pc_map)
}


#endif