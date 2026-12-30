#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void gameSubmitGfxTask_func_8009D438(void*, void*, s32, s32, s32);
void func_8009C314_func_8009D438(s32);
void osWritebackDCacheAll_func_8009D438(void);

#pragma GLOBAL_ASM("asm/nonmatchings/f7920/func_8009CD20.s")

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void guMtxF2L_func_8009CFE4(s32 *, s32);
void guPerspective_func_8009CFE4(s32, u16 *, s32, s32, f32, f32, f32);
void func_8009CFE4_func_8009CFE4(s32 arg0) {
    s32 pad[6];
    s32 sp2C;
    Gfx *g;
    guPerspective_func_8009CFE4(arg0, &D_8013F878, D_8013F86C, 0x3FAAAAAB, D_8013F870, D_8013F874, 1.0f);
    sp2C = arg0 + 0x40;
    guMtxF2L_func_8009CFE4(&D_8013F7C8, sp2C);
    if (D_8012A084 != 0 || D_8013F868 != 0) {
        g = ((Gfx**)&gameGfxPtr)[0];
        ((Gfx**)&gameGfxPtr)[0] = g + 1;
        (*((s32*)((char*)(g)))) = 0x03840010; (*((s32*)((char*)(g)+0x4))) = (s32)&D_8013F848;
        g = ((Gfx**)&gameGfxPtr)[0];
        ((Gfx**)&gameGfxPtr)[0] = g + 1;
        (*((s32*)((char*)(g)))) = 0x03820010; (*((s32*)((char*)(g)+0x4))) = (s32)&D_8013F858;
    }
    g = ((Gfx**)&gameGfxPtr)[0];
    ((Gfx**)&gameGfxPtr)[0] = g + 1;
    (*((s32*)((char*)(g)))) = 0xBC00000E;
    (*((s32*)((char*)(g)+0x4))) = D_8013F878;
    g = ((Gfx**)&gameGfxPtr)[0];
    ((Gfx**)&gameGfxPtr)[0] = g + 1;
    (*((s32*)((char*)(g)))) = 0x01030040;
    (*((s32*)((char*)(g)+0x4))) = arg0;
    g = ((Gfx**)&gameGfxPtr)[0];
    ((Gfx**)&gameGfxPtr)[0] = g + 1;
    (*((s32*)((char*)(g)))) = 0x01010040;
    (*((s32*)((char*)(g)+0x4))) = sp2C;
    g = ((Gfx**)&gameGfxPtr)[0];
    ((Gfx**)&gameGfxPtr)[0] = g + 1;
    (*((s32*)((char*)(g)+0x4))) = 0;
    (*((s32*)((char*)(g)))) = 0xE7000000;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f7920/func_8009D144.s")

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

 void func_80099130_func_8009D438(void *); 

void func_8009D438(void *arg0, s32 arg1) {
    Gfx *g;
    s32 saved;
    Gfx *base;
    saved = gameGfxBufferIndex;
    if (arg1 == 0x40) {
        if ((*((u16*)&gameScreenOverlay)) == 0xFF) goto block_else;
    } else if ((*((u16*)&gameScreenOverlay)) != 0) {
        goto block_else;
    }
    {
        base = (Gfx *)((char*)&D_80169980 + (gameFramebufferIndex) * 640);
        gameGfxPtr = base;
        func_8009C314_func_8009D438(0);
        g = gameGfxPtr; gameGfxPtr = g + 1; (*((u32*)((char*)(g)))) = 0xE9000000; (*((u32*)((char*)(g)+0x4))) = 0;
        g = gameGfxPtr; gameGfxPtr = g + 1; (*((u32*)((char*)(g)))) = 0xB8000000; (*((u32*)((char*)(g)+0x4))) = 0;
        osWritebackDCacheAll_func_8009D438();
        gameSubmitGfxTask_func_8009D438(((char*)&D_801698D0 + (gameFramebufferIndex) * 88), base, ((s32)((char *)gameGfxPtr - (char *)base) >> 3) * 8, 4, arg1);
    }
    goto block_end;
block_else:
    {
        base = (Gfx *)((char*)&D_80169F30 + (gameFramebufferIndex) * 2240);
        gameGfxPtr = base;
        func_8009C314_func_8009D438(0);
        if (arg1 == 0x40) {
            if ((*((u16*)&gameScreenOverlay)) == 0xFF) {
                func_80099130_func_8009D438(arg0);
            }
        } else {
            func_80099130_func_8009D438(arg0);
        }
        g = gameGfxPtr; gameGfxPtr = g + 1; (*((u32*)((char*)(g)))) = 0xE9000000; (*((u32*)((char*)(g)+0x4))) = 0;
        g = gameGfxPtr; gameGfxPtr = g + 1; (*((u32*)((char*)(g)))) = 0xB8000000; (*((u32*)((char*)(g)+0x4))) = 0;
        osWritebackDCacheAll_func_8009D438();
        gameSubmitGfxTask_func_8009D438(((char*)&D_80169E80 + (gameFramebufferIndex) * 88), base, ((s32)((char *)gameGfxPtr - (char *)base) >> 3) * 8, 4, arg1);
    }
block_end:
    gameGfxBufferIndex = saved;
}
