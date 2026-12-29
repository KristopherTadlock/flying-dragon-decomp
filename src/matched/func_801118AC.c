/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_801118AC(char *arg0, char *arg1, int arg2) {
    int i;
    (*((s32*)((char*)(arg0)+0x10))) = 0;
    (*((s32*)((char*)(arg0)+0x8))) = 0;
    (*((s32*)((char*)(arg0)+0xC))) = 0;
    (*((s32*)((char*)(arg0)))) = 0;
    (*((s32*)((char*)(arg0)+0x4))) = 0;
    for (i = 0; i < arg2; i++) {
        func_80107DA0(((char*)arg1 + (i) * 28), arg0);
    }
}
