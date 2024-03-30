#ifndef __HAWKEYE_PREDICTOR_H__
#define __HAWKEYE_PREDICTOR_H__

#include <common.h>
#include <memory/hawkeye/helper_function.h>

typedef struct hawkeye_predictor {
	uint64_t *key;
	int *val;
} predictor_t;

/*
Description
	Return prediction for PC address
*/

bool get_prediction(uint64_t pc) {
	uint64_t result = CRC(pc) % STH;
	if ()
}

void increase(uint64_t pc) {
	uint64_t result = CRC(pc())
}

void decrease(uint64_t pc) {
	
}


#endif