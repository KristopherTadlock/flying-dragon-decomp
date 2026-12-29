/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void gameQueueSpriteDraw(char *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, s16 arg7, s16 arg8, s16 arg9, s16 arg10) {
    Struct_D_80129F40 *e;
    if ((*((s32*)((char*)(arg0)+0x10))) != 0 && gameSpriteQueueCount < gameSpriteQueueCapacity) {
        e = &gameSpriteQueue[gameSpriteQueueCount];
        (e->unk0) = arg0;
        (e->unk4) = arg1;
        (e->unk6) = arg2;
        (e->unk8) = arg3;
        (e->unkA) = arg4;
        (e->unkC) = arg5;
        (e->unkE) = arg6;
        (e->unk10) = arg7;
        (e->unk12) = arg8;
        (e->unk14) = arg9;
        (e->unk16) = arg10;
        (e->unk4) = (arg1 * 4 + arg3 * 2) - (s16)(f32)(2.0 * ((f64)(f32)arg3 * 1024.0) / (f64)(f32)arg9);
        (e->unk6) = (arg2 * 4 + arg4 * 2) - (s16)(f32)(2.0 * ((f64)(f32)arg4 * 1024.0) / (f64)(f32)arg10);
        (e->unk10) = arg7 * 0x10;
        gameSpriteQueueCount++;
    }
}
