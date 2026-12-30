/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

 void func_80099130(void *); 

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
        func_8009C314(0);
        g = gameGfxPtr; gameGfxPtr = g + 1; (*((u32*)((char*)(g)))) = 0xE9000000; (*((u32*)((char*)(g)+0x4))) = 0;
        g = gameGfxPtr; gameGfxPtr = g + 1; (*((u32*)((char*)(g)))) = 0xB8000000; (*((u32*)((char*)(g)+0x4))) = 0;
        osWritebackDCacheAll();
        gameSubmitGfxTask(((char*)&D_801698D0 + (gameFramebufferIndex) * 88), base, ((s32)((char *)gameGfxPtr - (char *)base) >> 3) * 8, 4, arg1);
    }
    goto block_end;
block_else:
    {
        base = (Gfx *)((char*)&D_80169F30 + (gameFramebufferIndex) * 2240);
        gameGfxPtr = base;
        func_8009C314(0);
        if (arg1 == 0x40) {
            if ((*((u16*)&gameScreenOverlay)) == 0xFF) {
                func_80099130(arg0);
            }
        } else {
            func_80099130(arg0);
        }
        g = gameGfxPtr; gameGfxPtr = g + 1; (*((u32*)((char*)(g)))) = 0xE9000000; (*((u32*)((char*)(g)+0x4))) = 0;
        g = gameGfxPtr; gameGfxPtr = g + 1; (*((u32*)((char*)(g)))) = 0xB8000000; (*((u32*)((char*)(g)+0x4))) = 0;
        osWritebackDCacheAll();
        gameSubmitGfxTask(((char*)&D_80169E80 + (gameFramebufferIndex) * 88), base, ((s32)((char *)gameGfxPtr - (char *)base) >> 3) * 8, 4, arg1);
    }
block_end:
    gameGfxBufferIndex = saved;
}
