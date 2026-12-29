/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */





/* osYieldThread (func_80114660): Yield the CPU to the next runnable thread. */
void osYieldThread(void) {
    register int s;
    s = __osDisableInt();
    (*((s16*)((char*)(__osRunningThread)+0x10))) = 2;
    __osEnqueueAndYield(((s32*)&__osRunQueue));
    __osRestoreInt(s);
}
