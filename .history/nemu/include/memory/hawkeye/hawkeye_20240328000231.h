#ifndef __HAWKEYE_H__
#define __HAWKEYE_H__

#include <common.h>

bool get_prediction(uint64_t PC) {
    uint64_t result = CRC(PC) % PCMAP_SIZE;
}

typedef struct hawkeye_predictor {
    uint8_t rrip;
} hawkeye_predictor_t;

#endif