#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 __osDisableInt_func_80114660(void);
void __osRestoreInt_func_80114660(s32);
void __osEnqueueAndYield_func_80114660(void*);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */





/* osYieldThread (osYieldThread): Yield the CPU to the next runnable thread. */
void osYieldThread(void) {
    register int s;
    s = __osDisableInt_func_80114660();
    (*((s16*)((char*)(__osRunningThread)+0x10))) = 2;
    __osEnqueueAndYield_func_80114660(((s32*)&__osRunQueue));
    __osRestoreInt_func_80114660(s);
}
