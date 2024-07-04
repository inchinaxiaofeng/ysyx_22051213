#include <common.h>
#include <memory/paddr.h>
#include <svdpi.h>

// word_t vaddr_ifetch(vaddr_t addr, int len) {
//     return paddr_read(addr, len);
// }

extern "C" word_t vaddr_read(vaddr_t addr, int len) {
    word_t data = paddr_read(addr, len);
    Log("read @%08lx data %016lx", addr, data);
    return data;
}

extern "C" void vaddr_write(vaddr_t addr, int len, word_t data) {
    Log("write in addr %08lx, data %016lx, len %d", addr, data, len);
    paddr_write(addr, len, data);
}
