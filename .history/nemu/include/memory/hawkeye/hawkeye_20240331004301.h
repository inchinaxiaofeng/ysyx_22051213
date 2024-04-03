#ifndef __HAWKEYE_H__
#define __HAWKEYE_H__

#include <common.h>
#include <memory/hawkeye/helper_function.h>

/// @brief Helper function for "UpdateReplacementState" to update cache history
void update_cache_history(history_t *history, int history_size, unsigned int sample_set, unsigned int crtVal) {
	for (size_t i = sample_set; i < history_size; i++) {
		if (history[i].lru < crtVal) {
			history[i].lru++;
		}
	}
	return;
}

#endif