/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800C08E4(char *arg0, s32 arg1, s32 arg2, char *arg3) {
    (*((s16*)((char*)(arg0)+0x4))) = arg1;
    (*((s16*)((char*)(arg0)+0x6))) = arg2;
    (*((s16*)((char*)(arg0)+0x12))) = -0x100;
    (*((s16*)((char*)(arg0)+0x16))) = 0x400;
    (*((s16*)((char*)(arg0)+0x14))) = (*((s16*)((char*)(arg0)+0x16)));
    if (arg3 == 0) {
        (*((s16*)((char*)(arg0)+0xA))) = 0;
        (*((s16*)((char*)(arg0)+0xE))) = 0;
        (*((s32*)((char*)(arg0)))) = 0;
        (*((s16*)((char*)(arg0)+0x10))) = 0;
        (*((s16*)((char*)(arg0)+0x8))) = (*((s16*)((char*)(arg0)+0xA)));
        (*((s16*)((char*)(arg0)+0xC))) = (*((s16*)((char*)(arg0)+0xE)));
        return;
    }
    (*((s32*)((char*)(arg0)))) = D_80209290[(*((s16*)((char*)(arg3))))];
    (*((s16*)((char*)(arg0)+0x8))) = (*((s16*)((char*)(arg3)+0x2)));
    (*((s16*)((char*)(arg0)+0xA))) = (*((s16*)((char*)(arg3)+0x4)));
    (*((s16*)((char*)(arg0)+0xC))) = (*((s16*)((char*)(arg3)+0x6)));
    (*((s16*)((char*)(arg0)+0xE))) = (*((s16*)((char*)(arg3)+0x8)));
    (*((s16*)((char*)(arg0)+0x10))) = (*((s16*)((char*)(arg3)+0xA)));
}
