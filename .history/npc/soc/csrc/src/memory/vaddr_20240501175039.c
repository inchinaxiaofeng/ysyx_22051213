#include <memory/paddr.h>
#include <svdpi.h>
#include <common.h>

//word_t vaddr_ifetch(vaddr_t addr, int len) {
//    return paddr_read(addr, len);
//}

extern "C" word_t vaddr_read(vaddr_t addr, int len) {
    Log("read in addr %08x", addr)
    word_t data = paddr_read(addr, len);
    Log("addr %08x, data %08x", addr, data);
    return data;
//    return paddr_read(addr, len);
}

extern "C" void vaddr_write(vaddr_t addr, int len, word_t data) {
    Log("addr %08x, data %08x, len %d", addr, data, len);
    paddr_write(addr, len, data);
}