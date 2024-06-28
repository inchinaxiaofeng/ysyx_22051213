#include <common.h>
#include <memory/paddr.h>
#include <svdpi.h>

// word_t vaddr_ifetch(vaddr_t addr, int len) {
//     return paddr_read(addr, len);
// }

extern "C" word_t vaddr_read(vaddr_t addr, int len) {
    // Log("read in addr %08lx", addr);
    word_t data = paddr_read(addr, len);
    // Log("read data %016lx", data);
    return data;
}

extern "C" void vaddr_write(vaddr_t addr, int len, word_t data) {
    assert(0);
    Log("write in addr %08lx, data %016lx, len %d", addr, data, len);
    paddr_write(addr, len, data);
}
