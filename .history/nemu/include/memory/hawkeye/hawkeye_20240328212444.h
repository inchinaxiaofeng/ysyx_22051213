#ifndef __HAWKEYE_H__
#define __HAWKEYE_H__

#include <common.h>
#include <memory/hawkeye/helper_function.h>

// Use as default val
#define MAX_PCMAP 31
#define PCMAP_SIZE 2048

/// @brief Return prediction for PC Address
/// @param PC 
/// @return Return true if cache-friendly, return false if cache-averse
bool get_prediction(uint64_t PC) {
    uint64_t result = CRC(PC) % PCMAP_SIZE;
}

typedef struct hawkeye_predictor {
    uint8_t rrip;
} hawkeye_predictor_t;

#endif