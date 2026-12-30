/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void gameComputeEffectPositionFromFighter();
int gameOffsetEffectObjectXZFromFighter(char *a0) {
    char in[16];
    char out[16];
    (*((f32*)((char*)(&(in))))) = 15.0f;
    (*((f32*)((char*)(&(in))+0x8))) = 0.0f;
    (*((f32*)((char*)(&(in))+0x4))) = 0.0f;
    gameComputeEffectPositionFromFighter((*((s32*)((char*)(a0)+0x70))), &in, &out, (*((s32*)((char*)(a0)+0x20))));
    (*((f32*)((char*)(a0)+0x34))) = (*((f32*)((char*)(&(out)))));
    (*((f32*)((char*)(a0)+0x3C))) = (*((f32*)((char*)(&(out))+0x8)));
    return 1;
}
