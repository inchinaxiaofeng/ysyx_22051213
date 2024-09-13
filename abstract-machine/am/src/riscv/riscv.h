#ifndef RISCV_H__
#define RISCV_H__

#include <stdint.h>
// in族函数 从host的内存中读写
static inline uint8_t inb(uintptr_t addr) {
    return *(volatile uint8_t *)addr;
} // 字节读入
static inline uint16_t inw(uintptr_t addr) {
    return *(volatile uint16_t *)addr;
} // 字读入
static inline uint32_t inl(uintptr_t addr) {
    return *(volatile uint32_t *)addr;
} // 全字读入
// out族函数 写入Host内存
static inline void outb(uintptr_t addr, uint8_t data) {
    *(volatile uint8_t *)addr = data;
} // 字节输出
static inline void outw(uintptr_t addr, uint16_t data) {
    *(volatile uint16_t *)addr = data;
} // 字输出
static inline void outl(uintptr_t addr, uint32_t data) {
    *(volatile uint32_t *)addr = data;
} // 全字输出

#define PTE_V 0x01
#define PTE_R 0x02
#define PTE_W 0x04
#define PTE_X 0x08
#define PTE_U 0x10
#define PTE_A 0x40
#define PTE_D 0x80

enum { MODE_U, MODE_S, MODE_M = 3 };
#define MSTATUS_MXR (1 << 19)
#define MSTATUS_SUM (1 << 18)

#if __riscv_xlen == 64
#define MSTATUS_SXL (2ull << 34)
#define MSTATUS_UXL (2ull << 32)
#else
#define MSTATUS_SXL 0
#define MSTATUS_UXL 0
#endif

#endif
