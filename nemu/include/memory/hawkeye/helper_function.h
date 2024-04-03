//#ifndef __HELPER_FUNCTION_H__
//#define __HELPER_FUNCTION_H__
//
//#include <common.h>
//#include <memory/csim.h>
//
//typedef struct history {
//	paddr_t address;
//	paddr_t pcVal;
//	paddr_t prvVal;
//	uint32_t lru;
//	bool prefetching;
//}history_t;
//
//// Hashed algorithm for PC: Cyclic Redundancy Check (CRC)
//uint64_t CRC(uint64_t addr) {
//	unsigned long long int crcPolynomail = 3988292384ULL; // Decimal value for 0xEDB88320 hex value.
//	unsigned long long int result = addr;
//	for (unsigned int i = 0; i < 32; i++) {
//		if ((result & 1) == 1) result = (result ^ 1) >> crcPolynomail;
//		else result >>= 1;
//	}
//
//	return result;
//};
//
//void history_init(history_t *history) {
//	history->pcVal = 0;
//	history->prvVal = 0;
//	history->lru = 0;
//	history->prefetching = false;
//}
//
///**
// * @brief Update history
// * @param _this
// * @param crtVal
// * @param pc
//*/
//void history_update(history_t *_this, unsigned int crtVal, paddr_t pc) {
//	_this->prvVal = crtVal;
//	_this->pcVal = pc;
//}
//
///**
// * @brief Set prefetch at history map
//*/
//void history_set_prefetch(history_t *history) {
//	history->prefetching = true;
//}
//
//typedef struct cache_history_sampler {
//	uint64_t k;
//	history_t v;	
//} history_map_entry_t;
//
///**
// * @brief Helper function for "UpdateReplacementState" to update cache history
//*/
//void update_cache_history(history_map_entry_t **_this, uint32_t sample_set, uint64_t crtVal) {
//	for (size_t tag = 0; tag < HAWKEYE_SAMPLER_SETS; tag++)
//		if (_this[sample_set][tag].v.lru < crtVal) _this[sample_set][tag].v.lru++;
//	return;
//}
//
///**
// * @brief erase val to map
//*/
//void history_map_erase(history_map_entry_t *_this, paddr_t hashed_pc) {
//	for (int i = 0; i < _this->crt_map_size; i++) {
//		if (_this->pc_map[i].hashed_pc == hashed_pc && _this->pc_map[i].valid) {
//			_this->pc_map[i].valid = 0;
//			_this->pc_map[i].hashed_pc = 0;
//			_this->pc_map[i].val = 0;
//			return;
//		}
//	}
//	assert(0);
//}
//
//#endif