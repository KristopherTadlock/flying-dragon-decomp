#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void osStartThread_func_80104470(Struct_D_80134320*);
s32 __osDisableInt_func_80104470(void);
void __osRestoreInt_func_80104470(s32);
void __osEnqueueAndYield_func_80104470(void*);
void* __osPopThread_func_80104470(void*);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */






/* osSendMesg (osSendMesg): Append a message to a queue, blocking if full and flag set. */
int osSendMesg(char *s, void *msg, int flag) {
    register int saved;
    register int idx;
    saved = __osDisableInt_func_80104470();
    while (((OSMesgQueue *)s)->validCount >= ((OSMesgQueue *)s)->msgCount) {
        if (flag == 1) {
            ((s16*)__osRunningThread)[8] = 8;
            __osEnqueueAndYield_func_80104470(&((OSMesgQueue *)s)->fullqueue);
        } else {
            __osRestoreInt_func_80104470(saved);
            return -1;
        }
    }
    idx = (((OSMesgQueue *)s)->first + ((OSMesgQueue *)s)->validCount) % ((OSMesgQueue *)s)->msgCount;
    ((OSMesgQueue *)s)->msg[idx] = msg;
    ((OSMesgQueue *)s)->validCount++;
    if (*((void **)((OSMesgQueue *)s)->mtqueue) != 0) {
        register void *node;
        node = __osPopThread_func_80104470(s);
        osStartThread_func_80104470(node);
    }
    __osRestoreInt_func_80104470(saved);
    return 0;
}
