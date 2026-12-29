/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */






/* osRecvMesg (func_80102070): Receive a message from a queue, blocking if empty and flag set. */
int osRecvMesg(Struct_D_80129F40 *a0, int *a1, int a2) {
    register int s0;
    register void *s1;
    s0 = __osDisableInt();
    while (((OSMesgQueue *)a0)->validCount == 0) {
        if (a2 == 0) {
            __osRestoreInt(s0);
            return -1;
        }
        (*((s16*)((char*)(__osRunningThread)+0x10))) = 8;
        __osEnqueueAndYield(a0);
    }
    if (a1 != 0) {
        *a1 = (int)((OSMesgQueue *)a0)->msg[((OSMesgQueue *)a0)->first];
    }
    ((OSMesgQueue *)a0)->first = (((OSMesgQueue *)a0)->first + 1) % ((OSMesgQueue *)a0)->msgCount;
    ((OSMesgQueue *)a0)->validCount--;
    if (*((void **)((OSMesgQueue *)a0)->fullqueue) != 0) {
        s1 = __osPopThread((char *)a0 + 4);
        osStartThread(s1);
    }
    __osRestoreInt(s0);
    return 0;
}
