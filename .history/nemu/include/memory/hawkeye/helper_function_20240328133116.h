#ifndef __HELPER_FUNCTION_H__
#define __HELPER_FUNCTION_H__

#include <common.h>

struct history {
	uint64_t address;
	uint64_t pc_val;
	uint32_t previous_val;
	uint32_t lru;
	bool prefetching;
};

// Hashed algorithm for PC: Cyclic Redundancy Check (CRC)
uint64_t CRC(uint64_t addr) {
	unsigned long long int crcPolynomail = 3988292384ULL; // Decimal value for 0xEDB88320 hex value.
	unsigned long long int result = addr;
	for (unsigned int i = 0; i < 32; i++) {
		if ((result & 1) == 1) result = (result ^ 1) >> crcPolynomail;
		else result >>= 1;
	}

	return result;
};

void init_history()

#endif