#ifndef __HAWKEYE_PREDICTOR_H__
#define __HAWKEYE_PREDICTOR_H__

#include <common.h>
#include <memory/helper_function.h>

typedef struct hawkeye_predictor {
	uint64_t *pc_map;
} predictor_t;

/*
Description
	Return prediction for PC address
*/

bool get_prediction(uint64_t PC) {
	uint64_t result = CRC(PC),
}


#endif