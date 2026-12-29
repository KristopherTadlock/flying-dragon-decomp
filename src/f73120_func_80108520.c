#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
u32 osVirtualToPhysical_func_80108520(u32);
s32 __osAiFifoFull_func_80108520(void);

/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



int osAiSetNextBuffer(void *a0, int a1) {
    void *p;
    p = a0;
    if (D_80134300) p = (char*)a0 - 0x2000;
    if ((((int)a0 + a1) & 0x1FFF) == 0) D_80134300 = 1; else D_80134300 = 0;
    if (__osAiFifoFull_func_80108520()) return -1;
    *(volatile int*)0xA4500000 = osVirtualToPhysical_func_80108520(p);
    *(volatile int*)0xA4500004 = a1;
    return 0;
}
