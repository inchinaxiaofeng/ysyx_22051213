//#ifndef __OPTGEN_H__
//#define __OPTGEN_H__
//
//#include <common.h>
//#include <memory/csim.h>
//
//// 这里的Cache做动词或状词，不做名词。表明的是当前数据有没有被缓存
//
//// Based on paper
//#define HAWKEYE_OPTGEN_SIZE 128
//
//typedef struct optgen {
//	uint64_t access; // For statistics.
//	uint64_t cache_num; // For statistics.
//	uint64_t cache_capcity; // cache_capcity，cache的容量
//	unsigned int *liveness_intervals;
//	unsigned int liveness_intervals_size;
//}optgen_t;
//
///**
// * @brief Initialize values
// * @param _this
// * @param cache_capcity
//*/
//void optgen_init(optgen_t *_this, uint64_t cache_capcity) {
//	_this->cache_capcity = cache_capcity;
//	_this->liveness_intervals = (unsigned int *)malloc(sizeof(unsigned int) * HAWKEYE_OPTGEN_SIZE);
//	memset(_this->liveness_intervals, 0, sizeof(unsigned int) * HAWKEYE_OPTGEN_SIZE);
//}
//
///**
// * @brief set access
//*/
//void optgen_set_access(optgen_t *_this, uint64_t val) {
//	_this->access++;
//	_this->liveness_intervals[val] = 0;
//}
//
///**
// * @brief set prefetch
//*/
//void optgen_set_prefetch(optgen_t *_this, uint64_t val) {
//	_this->liveness_intervals[val] = 0;
//}
//
///**
// * @brief 用来判断当前数据是否已被缓存(cache)
// * @return Return if hit or miss
//*/
//bool optgen_is_cached(optgen_t *optgen, uint64_t val, uint64_t endVal) {
//	bool cached = true;
//	uint64_t crtVal = endVal;
//	while (crtVal != val) {
//		if (optgen->liveness_intervals[crtVal] >= optgen->cache_capcity) {
//			cached = false;
//			break;
//		}
//		crtVal = (crtVal+1) % optgen->liveness_intervals_size;
//	}
//
//	// 如果判断为Hit，则认为对应的line“尚且存活于Cache中”，因此更新liveness_interval
//	if (cached) {
//		crtVal = endVal;
//		while (crtVal != val) {
//			optgen->liveness_intervals[crtVal]++;
//			crtVal = (crtVal+1) % optgen->liveness_intervals_size;
//		}
//		optgen->cache_num++;
//	}
//	return cached;
//}
//
//#endif