/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800B25BC(char *arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 scale;
    char *src;
    if (D_80122464 != 0) {
        scale = 1.0f - ((f32)D_80122464 * D_801356A4) / 192.0f;
    } else {
        scale = 1.0f;
    }
    if (arg1 < 4) {
        src = (char*)&(((char (*)[3][4][3])&D_8012A160)[D_8012A2C8[arg3]][arg2][arg1]);
        (*((s16*)((char*)(arg0)+0x286))) = 0xC03;
        ((s16*)((char*)(arg0)+0x28C))[0] = 0x10E;
        (*((s16*)((char*)(arg0)+0x28A))) = D_8012A324[arg2];
        (*((s16*)((char*)(arg0)+0x290))) = (u8)((u32)((((u8*)src)[0]) * scale));
        (*((s16*)((char*)(arg0)+0x28E))) = (u8)((u32)((((u8*)src)[1]) * scale));
        (*((s16*)((char*)(arg0)+0x294))) = (u8)((u32)((((u8*)src)[2]) * scale));
        (*((s16*)((char*)(arg0)+0x292))) = 8;
        (*((s16*)((char*)(arg0)+0x298))) = 0;
        (*((void**)((char*)(arg0)+0x278))) = &(((s16*)((char*)(arg0)+0x286))[0]);
    }
}
