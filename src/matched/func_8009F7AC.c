/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void guTranslateF(f32 [4][4], f32, f32, f32);
void guScaleF(f32 [4][4], f32, f32, f32);
void guRotateF(f32 [4][4], f32, f32, f32, f32);
void guMtxCatF(f32 [4][4], f32 [4][4], f32 [4][4]);
void guMtxF2L(f32 [4][4], char *);
int func_8009F7AC(char *arg0, int arg1, int arg2, int arg3) {
    f32 sp178[4][4];
    f32 sp138[4][4];
    f32 spF8[4][4];
    f32 spB8[4][4];
    f32 sp78[4][4];
    f32 sp38[4][4];
    int dummy;
    char *sp28;
    Gfx *g;
    guTranslateF(sp138, (*((f32*)((char*)(&((*((char (*)[12])((char*)(arg0))))))))), (*((f32*)((char*)(&((*((char (*)[12])((char*)(arg0))))))+0x4))), (*((f32*)((char*)(&((*((char (*)[12])((char*)(arg0))))))+0x8))));
    guScaleF(sp178, (*((f32*)((char*)(&((*((char (*)[12])((char*)(arg0)+0x18)))))))), (*((f32*)((char*)(&((*((char (*)[12])((char*)(arg0)+0x18)))))+0x4))), (*((f32*)((char*)(&((*((char (*)[12])((char*)(arg0)+0x18)))))+0x8))));
    guRotateF(spF8, (*((f32*)((char*)(arg0)+0xC))), 1.0f, 0.0f, 0.0f);
    guRotateF(spB8, (*((f32*)((char*)(arg0)+0x10))), 0.0f, 1.0f, 0.0f);
    guRotateF(sp78, (*((f32*)((char*)(arg0)+0x14))), 0.0f, 0.0f, 1.0f);
    if (arg3 != 0) {
        guMtxCatF(sp78, spB8, sp38);
        guMtxCatF(sp38, spF8, sp38);
    } else {
        guMtxCatF(sp78, spF8, sp38);
        guMtxCatF(sp38, spB8, sp38);
    }
    guMtxCatF(sp178, sp38, sp38);
    guMtxCatF(sp38, sp138, sp38);
    sp28 = &(*((char (*)[64])((char*)(arg0)+0x28)));
    guMtxF2L(sp38, sp28);
    g = gameGfxPtr; gameGfxPtr = g + 1; (*((s32*)((char*)(g)))) = 0x01020040; (*((s32*)((char*)(g)+0x4))) = (int)sp28;
    if (arg2 != 0) {
        g = gameGfxPtr; gameGfxPtr = g + 1; (*((s32*)((char*)(g)))) = 0x06000000; (*((s32*)((char*)(g)+0x4))) = arg2 + 0x80000000;
    }
    g = gameGfxPtr++; (*((s32*)((char*)(g)))) = 0x06000000; (*((s32*)((char*)(g)+0x4))) = arg1 + 0x80000000;
    if (arg2) {}
}
