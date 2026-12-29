/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */






/* osSendMesg (func_80104470): Append a message to a queue, blocking if full and flag set. */
int osSendMesg(char *s, void *msg, int flag) {
    register int saved;
    register int idx;
    saved = __osDisableInt();
    while (((OSMesgQueue *)s)->validCount >= ((OSMesgQueue *)s)->msgCount) {
        if (flag == 1) {
            ((s16*)__osRunningThread)[8] = 8;
            __osEnqueueAndYield(&((OSMesgQueue *)s)->fullqueue);
        } else {
            __osRestoreInt(saved);
            return -1;
        }
    }
    idx = (((OSMesgQueue *)s)->first + ((OSMesgQueue *)s)->validCount) % ((OSMesgQueue *)s)->msgCount;
    ((OSMesgQueue *)s)->msg[idx] = msg;
    ((OSMesgQueue *)s)->validCount++;
    if (*((void **)((OSMesgQueue *)s)->mtqueue) != 0) {
        register void *node;
        node = __osPopThread(s);
        osStartThread(node);
    }
    __osRestoreInt(saved);
    return 0;
}
