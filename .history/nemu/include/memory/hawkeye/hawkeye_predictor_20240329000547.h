#ifndef __HAWKEYE_PREDICTOR_H__
#define __HAWKEYE_PREDICTOR_H__

#include <common.h>
#include <memory/hawkeye/helper_function.h>

// Problem: 使用一个哈希值会不会导致别名问题？
// The Hawkeye Predictor has 8K entries, it uses 3-bits counters for training, and ti is indexed by a 13-bits hashed PC.

// Use as default val
#define MAX_PCMAP 31
#define PCMAP_SIZE 2048

typedef struct hawkeye_predictor {
	bool *valid;
	int *rrip;
	int size; // the size of predictor
	int friendly_line; // x belong [0, friendly_line], x is friendly; default is 7
	int max_rrip; // default is 8
} predictor_t;

/// @brief Return rrip val from predictor
/// @param pc_map 
/// @param hashed_pc
/// @return Return rrip val if the PC in predictor, return a negtive val if the PC not in there.
int map_find(predictor_t *pc_map, paddr_t hashed_pc) {
	for (int i = 0; i < pc_map->size; i++) {
		if (pc_map->valid[hashed_pc]) return pc_map->rrip[hashed_pc];
	}
	return -1;
}

/// @brief Return prediction for PC Address
/// @param pc_map The pointer of predictor
/// @param pc
/// @return Return true if cache-friendly, return false if cache-averse
bool get_prediction(predictor_t *pc_map, paddr_t pc) {
    paddr_t hashed_pc = CRC(pc) % pc_map->size;
	int rrip = map_find(pc_map, hashed_pc);
	if (rrip >= 0 && pc_map->rrip[rrip] <= pc_map->friendly_line) { // Finded & cache friendly
		return true; // Cache-friendly
	}
	return false; // Cache-averse
}

/// @brief Increase RRIP val
/// @param pc_map
/// @param pc
void increase(predictor_t *pc_map, paddr_t pc) {
	paddr_t hashed_pc = CRC(pc) % pc_map->size;
	int rrip = map_find(pc_map, hashed_pc);
	if (rrip < 0) { // 如果没有找到，那么就将其引入
		pc_map->valid[hashed_pc] = true;
		pc_map->rrip[hashed_pc] = pc_map->friendly_line;
	}
	if (pc_map->rrip[hashed_pc] < pc_map->max_rrip) {
		pc_map->rrip[hashed_pc]++;
	} else {
		pc_map->rrip[hashed_pc] = pc_map->max_rrip;
	}
}

void decrease(predictor_t *pc_map, paddr_t pc) {
	paddr_t hashed_pc = CRC(pc) % pc_map->size;
	int rrip = map_find(pc_map, hashed_pc);
	if (rrip < 0) { // can't find
		pc_map->valid[hashed_pc] = true;
		pc_map->rrip[hashed_pc] = pc_map->friendly_line;
	}
	if (rrip != 0) {
		pc_map->rrip[hashed_pc]--;
	}
}

#endif