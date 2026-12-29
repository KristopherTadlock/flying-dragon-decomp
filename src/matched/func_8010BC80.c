/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */






/* osJamMesg (func_8010BC80): Insert a message at the head of a queue. */
int osJamMesg(char *arg0, int arg1, int arg2) {
    register int saved;
    register int v;
    saved = __osDisableInt();
    while (((OSMesgQueue *)arg0)->validCount >= ((OSMesgQueue *)arg0)->msgCount) {
        if (arg2 == 1) {
            (*((s16*)((char*)(__osRunningThread)+0x10))) = 8;
            __osEnqueueAndYield(&((OSMesgQueue *)arg0)->fullqueue);
        } else {
            __osRestoreInt(saved);
            return -1;
        }
    }
    ((OSMesgQueue *)arg0)->first = (((OSMesgQueue *)arg0)->first + ((OSMesgQueue *)arg0)->msgCount - 1) % ((OSMesgQueue *)arg0)->msgCount;
    ((OSMesgQueue *)arg0)->msg[((OSMesgQueue *)arg0)->first] = (void *)arg1;
    ((OSMesgQueue *)arg0)->validCount++;
    if (*((void **)((OSMesgQueue *)arg0)->mtqueue) != 0) {
        v = __osPopThread(arg0);
        osStartThread(v);
    }
    __osRestoreInt(saved);
    return 0;
}
