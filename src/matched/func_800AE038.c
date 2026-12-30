/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void gameQueueSpriteDraw(char *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, s16 arg7, s16 arg8, s16 arg9, s16 arg10) {
    SpriteQueueEntry *e;
    if ((*((s32*)((char*)(arg0)+0x10))) != 0 && gameSpriteQueueCount < gameSpriteQueueCapacity) {
        e = (SpriteQueueEntry *)&gameSpriteQueue[gameSpriteQueueCount];
        (e->layer) = arg0;
        (e->x) = arg1;
        (e->y) = arg2;
        (e->width) = arg3;
        (e->height) = arg4;
        (e->left) = arg5;
        (e->top) = arg6;
        (e->palette_index) = arg7;
        (e->flags) = arg8;
        (e->scale_x) = arg9;
        (e->scale_y) = arg10;
        (e->x) = (arg1 * 4 + arg3 * 2) - (s16)(f32)(2.0 * ((f64)(f32)arg3 * 1024.0) / (f64)(f32)arg9);
        (e->y) = (arg2 * 4 + arg4 * 2) - (s16)(f32)(2.0 * ((f64)(f32)arg4 * 1024.0) / (f64)(f32)arg10);
        (e->palette_index) = arg7 * 0x10;
        gameSpriteQueueCount++;
    }
}
