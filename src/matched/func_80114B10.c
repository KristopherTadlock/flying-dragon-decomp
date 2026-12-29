/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_80114B10(char *arg0, int arg1, int arg2, int arg3) {
    (*((s32*)((char*)(arg0)))) = 0;
    (*((s32*)((char*)(arg0)+0x4))) = arg1;
    (*((s32*)((char*)(arg0)+0x8))) = arg2;
    (*((s16*)((char*)(arg0)+0xC))) = 0;
    (*((s16*)((char*)(arg0)+0xE))) = 0;
    (*((s32*)((char*)(arg0)+0x10))) = arg3;
}
