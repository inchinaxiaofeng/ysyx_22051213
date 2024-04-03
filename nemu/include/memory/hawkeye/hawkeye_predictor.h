//#ifndef __HAWKEYE_PREDICTOR_H__
//#define __HAWKEYE_PREDICTOR_H__
//
//#include <common.h>
//#include <memory/hawkeye/helper_function.h>
//
//// The Hawkeye Predictor has 8K entries, it uses 3-bits counters for training, and ti is indexed by a 13-bits hashed PC.
//#define HAWKEYE_PREDICTOR_PCMAP_SIZE 2048
//#define HAWKEYE_PREDICTOR_MAX_PCMAP 31
//
//struct pc_map { paddr_t hashed_pc; int val; bool valid; };
//typedef struct hawkeye_predictor {
//	struct pc_map *pc_map;
//	int crt_map_size;
//} predictor_t;
//
///**
// * @brief Return val from map
// * @param _this
// * @param hashed_pc key
// * @return Return val if the key in map, return a negtive val if the key not in map.
//*/
//int predictor_map_find(predictor_t *_this, paddr_t hashed_pc) {
//	for (int i = 0; i < _this->crt_map_size; i++) {
//		if (_this->pc_map[i].hashed_pc == hashed_pc && _this->pc_map[i].valid) return _this->pc_map[i].val;
//	}
//	return -1;
//}
//
///**
// * @brief Add val to map
// * @param _this
// * @param hashed_pc
// * @return map_index
// * @todo need to dev
//*/
//int predictor_map_add(predictor_t *_this, paddr_t hashed_pc) {
//	if (_this->crt_map_size < HAWKEYE_PREDICTOR_PCMAP_SIZE) {
//		_this->pc_map[_this->crt_map_size-1].val = (HAWKEYE_PREDICTOR_MAX_PCMAP + 1) / 2;
//		_this->pc_map[_this->crt_map_size-1].hashed_pc = hashed_pc;
//		_this->pc_map[_this->crt_map_size-1].valid = true;
//		_this->crt_map_size++;
//		return _this->crt_map_size-1;
//	} else {
//		for (int i = 0; i < _this->crt_map_size; i++) {
//			if (_this->pc_map[i].valid == false) {
//				_this->pc_map[i].val = (HAWKEYE_PREDICTOR_MAX_PCMAP + 1) / 2;
//				_this->pc_map[i].hashed_pc = hashed_pc;
//				_this->pc_map[i].valid = true;
//				return i;
//			}
//		}
//		assert(0);
//	}
//}
//
///**
// * @brief erase val to map
//*/
//void predictor_map_erase(predictor_t *_this, paddr_t hashed_pc) {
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
///**
// * @brief Return prediction for PC address
// * @param _this 父对象
// * @param pc 查找的PC值
// * @return
// * @note 使用这个函数前，请务必确保Cache已经Hit
//*/
//bool predictor_get_prediction(predictor_t *_this, paddr_t pc) {
//	paddr_t hashed_pc = CRC(pc) % HAWKEYE_PREDICTOR_PCMAP_SIZE;
//	int map_index = predictor_map_find(_this, hashed_pc);
//	if (map_index >= 0 && _this->pc_map[map_index].val < ((HAWKEYE_PREDICTOR_MAX_PCMAP+1)/2))
//		return false;
//	return true;
//}
//
///**
// * @brief Increase val
// * @param _this
// * @param pc
//*/
//void predictor_increase(predictor_t *_this, paddr_t pc) {
//	paddr_t hashed_pc = CRC(pc) % HAWKEYE_PREDICTOR_PCMAP_SIZE;
//	int map_index = predictor_map_find(_this, hashed_pc);
//	if (map_index < 0)
//		map_index = predictor_map_add(_this, hashed_pc);
//
//	// Reget index
//	if (_this->pc_map[map_index].val < HAWKEYE_PREDICTOR_MAX_PCMAP)
//		_this->pc_map[map_index].val++;
//	else _this->pc_map[map_index].val;
//}
//
///**
// * @brief Decrease val
// * @param _this
// * @param pc
//*/
//void predictor_decrease(predictor_t *_this, paddr_t pc) {
//	paddr_t hashed_pc = CRC(pc) % HAWKEYE_PREDICTOR_PCMAP_SIZE;
//	int map_index = predictor_map_find(_this, hashed_pc);
//	if (map_index < 0)
//		map_index = predictor_map_add(_this, hashed_pc);
//	
//	if (_this->pc_map[map_index].val != 0)
//		_this->pc_map[map_index].val--;
//}
//
//#endif