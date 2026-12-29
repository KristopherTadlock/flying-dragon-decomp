#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void osStartThread_func_8010BC80(Struct_D_80134320*);
s32 __osDisableInt_func_8010BC80(void);
void __osRestoreInt_func_8010BC80(s32);
void __osEnqueueAndYield_func_8010BC80(void*);
void* __osPopThread_func_8010BC80(void*);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */






/* osJamMesg (osJamMesg): Insert a message at the head of a queue. */
int osJamMesg(char *arg0, int arg1, int arg2) {
    register int saved;
    register int v;
    saved = __osDisableInt_func_8010BC80();
    while (((OSMesgQueue *)arg0)->validCount >= ((OSMesgQueue *)arg0)->msgCount) {
        if (arg2 == 1) {
            (*((s16*)((char*)(__osRunningThread)+0x10))) = 8;
            __osEnqueueAndYield_func_8010BC80(&((OSMesgQueue *)arg0)->fullqueue);
        } else {
            __osRestoreInt_func_8010BC80(saved);
            return -1;
        }
    }
    ((OSMesgQueue *)arg0)->first = (((OSMesgQueue *)arg0)->first + ((OSMesgQueue *)arg0)->msgCount - 1) % ((OSMesgQueue *)arg0)->msgCount;
    ((OSMesgQueue *)arg0)->msg[((OSMesgQueue *)arg0)->first] = (void *)arg1;
    ((OSMesgQueue *)arg0)->validCount++;
    if (*((void **)((OSMesgQueue *)arg0)->mtqueue) != 0) {
        v = __osPopThread_func_8010BC80(arg0);
        osStartThread_func_8010BC80(v);
    }
    __osRestoreInt_func_8010BC80(saved);
    return 0;
}
