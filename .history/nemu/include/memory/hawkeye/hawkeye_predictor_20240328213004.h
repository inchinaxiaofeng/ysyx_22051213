#ifndef __HAWKEYE_PREDICTOR_H__
#define __HAWKEYE_PREDICTOR_H__

#include <common.h>
#include <memory/hawkeye/helper_function.h>

typedef struct hawkeye_predictor {
	uint64_t *key;
	int *val;
} predictor_t;

// Use as default val
#define MAX_PCMAP 31
#define PCMAP_SIZE 2048

/// @brief Return prediction for PC Address
/// @param PC 
/// @return Return true if cache-friendly, return false if cache-averse
bool get_prediction(uint64_t PC) {
    uint64_t result = CRC(PC) % PCMAP_SIZE;
}


void increase(paddr_t pc) {
	uint64_t result = CRC(pc())
}

void decrease(paddr_t pc) {
	paddr_t result = CRC(pc) %PCMAP_SIZE;
}


#endif