/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */









/* osContInit (func_801053E0): Initialise controllers and report type/status per channel. */
int osContInit(void *a0, int a1, int a2) {
    int x;
    int result;
    unsigned long long t;
    char buf2[32];
    char buf1[24];
    result = 0;
    if (D_801342E0 != 0) return 0;
    D_801342E0 = 1;
    t = osGetTime();
    if (t < 0x0165a0bcULL) {
        osCreateMesgQueue(buf1, &x, 1);
        osSetTimer(buf2, 0x0165a0bcULL - t, 0, buf1, &x);
        osRecvMesg(buf1, &x, 1);
    }
    D_8020E921 = 4;
    __osContBuildQueryCmd(0);
    result = __osSiRawStartDma(1, ((char*)&D_8020E8E0));
    osRecvMesg(a0, &x, 1);
    result = __osSiRawStartDma(0, ((char*)&D_8020E8E0));
    osRecvMesg(a0, &x, 1);
    __osContParseQuery(a1, a2);
    D_8020E920 = 0;
    __osSiCreateAccessQueue();
    osCreateMesgQueue(D_8020E948, D_8020E960, 1);
    return result;
}
