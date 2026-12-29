#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void osInvalDCache_func_8010DA00(s32, s32);
u32 osVirtualToPhysical_func_8010DA00(u32);
void osWritebackDCache_func_8010DA00(void*, s32);

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */




int __osSiRawStartDma(int a0, void *a1) {
    if (*(volatile int*)0xA4800018 & 3) return -1;
    if (a0 == 1) osWritebackDCache_func_8010DA00(a1, 0x40);
    *(volatile int*)0xA4800000 = osVirtualToPhysical_func_8010DA00(a1);
    if (a0 == 0) *(volatile int*)0xA4800004 = 0x1FC007C0;
    else *(volatile int*)0xA4800010 = 0x1FC007C0;
    if (a0 == 0) osInvalDCache_func_8010DA00(a1, 0x40);
    return 0;
}
