/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_800B424C(int arg0, int arg1, int arg2, char *arg3, unsigned short arg4) {
    if (arg1 != 0) {
        if (arg0 < arg2) {
            arg2 = 0;
        } else {
            arg2++;
        }
        gameQueueSpriteDraw(((char*)&D_8016B518), (*((s16*)((char*)(arg3)))), (*((s16*)((char*)(arg3)+0x2))), 0x10, 0x10, (*((u8*)((char*)(((char*)&D_8012A820+(arg1)*2))))), (*((u8*)((char*)(((char*)&D_8012A820+(arg1)*2))+0x1))), D_8012A938[arg2], arg4, 0x400, 0x400);
    }
}
