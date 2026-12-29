#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void __alAddEvent_func_801085D0(void*,s16*,s32);
void __alAddEvent_func_80108600(void*,s16*,s32);

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void alSeqpStop(char *arg0) {
    s16 sp18[8];
    sp18[0] = 0x11;
    __alAddEvent_func_801085D0(arg0 + 0x48, sp18, 0);
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

 

void __alSeqpScheduleNext(char *a0) {
    char msg[16]; s32 count;
    if ((*((s32*)((char*)(a0)+0x2C))) == 1) {
        if ((*((void**)((char*)(a0)+0x18))) != 0) {
            if (__alSeqNextDelta((*((void**)((char*)(a0)+0x18))), &count)) {
                (*((s16*)((char*)(&(msg))))) = 0;
                __alAddEvent_func_80108600(((char*)((char*)(a0)+0x48)), &msg, (*((s32*)((char*)(a0)+0x24))) * count);
            }
        }
    }
}
