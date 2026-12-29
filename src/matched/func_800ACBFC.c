/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_800ACBFC(char *arg0, void *arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, s16 arg7, s16 arg8, s16 arg9) {
    (*((s16*)((char*)(arg0)))) = arg2;
    (*((s16*)((char*)(arg0)+0x2))) = arg3;
    (*((s16*)((char*)(arg0)+0x4))) = arg4;
    (*((s16*)((char*)(arg0)+0x6))) = arg5;
    (*((s16*)((char*)(arg0)+0x8))) = arg6;
    (*((s16*)((char*)(arg0)+0xA))) = arg7;
    (*((s16*)((char*)(arg0)+0xC))) = arg8;
    (*((s16*)((char*)(arg0)+0xE))) = arg9;
    if (arg1 != 0) {
        func_800ACBC8(arg1);
    }
    (*((void**)((char*)(arg0)+0x10))) = arg1;
}
