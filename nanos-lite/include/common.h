#ifndef __COMMON_H__
#define __COMMON_H__

/* Uncomment these macros to enable corresponding functionality. */
#define HAS_CTE
// #define HAS_VME
// #define MULTIPROGRAM
// #define TIME_SHARING

// 注意顺序，这里需要先引用am、klib、klib-macros、debug
#include <am.h>
#include <klib.h>
#include <klib-macros.h>
#include <debug.h>

// #define STRACE
extern const char *syscall_name[];

#ifdef STRACE
void syscall_info_display(Context *c, uintptr_t ret_val, bool showfile);
#endif

size_t ramdisk_read(void *buf, size_t offset, size_t len);
size_t ramdisk_write(const void *buf, size_t offset, size_t len);

#endif
