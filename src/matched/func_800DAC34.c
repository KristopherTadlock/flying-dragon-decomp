/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800DAC34(char *arg0, char *arg1, char *arg2, char *arg3, char *arg4, char *arg5) {
    int ff = 0xFF;
    int m = -1;
    if (D_8020FED8 != 1 || D_8020C104 != 0) {
        (*((s16*)((char*)(arg0)))) = ff;
        (*((char*)((char*)(arg0)+0x4))) = m;
        (*((char*)((char*)(arg0)+0x3))) = (*((u8*)((char*)(arg3)+0x1))) = 0;
        (*((u8*)((char*)(arg3)))) = ff;
        if ((*((u8*)((char*)(arg3)+0xC))) == 0) {
            (*((char*)((char*)(arg0)+0x9))) = (*((u8*)((char*)(arg3)+0x5))) = 0;
        }
        if (((*((u8*)((char*)(arg5)+0xA3))) & 0xC0) != 0x40) {
            (*((u8*)((char*)(arg1)+0x1))) = 0;
            (*((u8*)((char*)(arg1)))) = ff;
        } else {
            (*((s32*)((char*)(arg2)+0x4))) = 0;
            (*((u8*)((char*)(arg2)))) = ff;
            (*((u8*)((char*)(arg4)+0x1))) = 0;
            (*((u8*)((char*)(arg4)))) = ff;
        }
    }
}
