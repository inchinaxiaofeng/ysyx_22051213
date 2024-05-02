#include <memory/paddr.h>
#include <svdpi.h>
#include <common.h>

//word_t vaddr_ifetch(vaddr_t addr, int len) {
//    return paddr_read(addr, len);
//}

extern "C" word_t vaddr_read(vaddr_t addr, int len) {
    Log("read in addr %08lx", addr);
    word_t data = paddr_read(addr, len);
    Log("read data %08lx", data);
    return data;
//    return paddr_read(addr, len);
}

extern "C" void vaddr_write(vaddr_t addr, int len, word_t data) {
    Log("write in addr %08lx, data %08lx, len %d", addr, data, len);
    paddr_write(addr, len, data);
}