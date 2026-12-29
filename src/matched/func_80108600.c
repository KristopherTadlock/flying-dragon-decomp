/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

 

void __alSeqpScheduleNext(char *a0) {
    char msg[16]; s32 count;
    if ((*((s32*)((char*)(a0)+0x2C))) == 1) {
        if ((*((void**)((char*)(a0)+0x18))) != 0) {
            if (__alSeqNextDelta((*((void**)((char*)(a0)+0x18))), &count)) {
                (*((s16*)((char*)(&(msg))))) = 0;
                __alAddEvent(((char*)((char*)(a0)+0x48)), &msg, (*((s32*)((char*)(a0)+0x24))) * count);
            }
        }
    }
}
