#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void gameSubmitGfxTask_func_8009D438(void*, void*, s32, s32, s32);
void func_8009C314_func_8009D438(s32);
void osWritebackDCacheAll_func_8009D438(void);

/* NON_MATCHING candidate (wave195 w4) -- NOT matched. Piece: src/f7920.c.
 * No prototype in prototypes.h; D_400 absent from globals.h,
 * local extern; gameGfxPtr/gameScreenWidth/gameScreenHeight/
 * gameScreenFadeState are header globals (gameGfxPtr/
 * gameScreenWidth/gameScreenHeight/gameScreenFadeState in the asm). Picks a 16-bit
 * fill color: bytes D_8012246C/D_80122470/D_80122474 packed
 * 5/5/5 with bit 0 set, unless the fade state is -1 or 2 or
 * D_802082C4 is nonzero, in which case 1 or 7 by D_802082F8;
 * a nonzero D_80123138 overrides with itself packed thrice.
 * Emits display-list commands through gameGfxPtr: 0xFE000000/
 * D_400, 0xE7000000/0, 0xBA001402/0x00300000, 0xFF100000 with
 * width - 1 / D_400, 0xF7000000/0xFFFCFFFC, 0xF6000000 fill
 * rectangle (width/height - 1), 0xE7000000/0, 0xFF100000 with
 * width - 1 / osVirtualToPhysical(gameFramebuffers[gameFramebufferIndex]),
 * 0xF7000000 with the color doubled, the fill rectangle
 * again, and 0xE7000000/0.
 */

#ifdef NON_MATCHING
extern char D_400[];

void func_8009CD20(void) {
    s32 color;

    if (gameScreenFadeState == -1 || D_802082C4 != 0 ||
        gameScreenFadeState == 2) {
        color = D_802082F8 < 2 ? 1 : 7;
    } else {
        color = (((D_8012246C << 8) & 0xF800) |
                 ((D_80122470 << 3) & 0x7C0) |
                 ((D_80122474 >> 2) & 0x3E) | 1) &
                0xFFFF;
    }
    if (D_80123138 != 0) {
        color = (((D_80123138 << 8) & 0xF800) |
                 ((D_80123138 << 3) & 0x7C0) |
                 ((D_80123138 >> 2) & 0x3E) | 1) &
                0xFFFF;
    }
    gameGfxPtr->w0 = 0xFE000000;
    gameGfxPtr->w1 = (s32)D_400;
    gameGfxPtr++;
    gameGfxPtr->w0 = 0xE7000000;
    gameGfxPtr->w1 = 0;
    gameGfxPtr++;
    gameGfxPtr->w0 = 0xBA001402;
    gameGfxPtr->w1 = 0x00300000;
    gameGfxPtr++;
    gameGfxPtr->w0 = 0xFF100000 | ((gameScreenWidth - 1) & 0xFFF);
    gameGfxPtr->w1 = (s32)D_400;
    gameGfxPtr++;
    gameGfxPtr->w0 = 0xF7000000;
    gameGfxPtr->w1 = 0xFFFCFFFC;
    gameGfxPtr++;
    gameGfxPtr->w0 = 0xF6000000 |
                     (((gameScreenWidth - 1) & 0x3FF) << 14) |
                     (((gameScreenHeight - 1) & 0x3FF) << 2);
    gameGfxPtr->w1 = 0;
    gameGfxPtr++;
    gameGfxPtr->w0 = 0xE7000000;
    gameGfxPtr->w1 = 0;
    gameGfxPtr++;
    gameGfxPtr->w0 = 0xFF100000 | ((gameScreenWidth - 1) & 0xFFF);
    gameGfxPtr->w1 =
        osVirtualToPhysical(((s32 *)&gameFramebuffers)[gameFramebufferIndex]);
    gameGfxPtr++;
    gameGfxPtr->w0 = 0xF7000000;
    gameGfxPtr->w1 = (color << 16) | color;
    gameGfxPtr++;
    gameGfxPtr->w0 = 0xF6000000 |
                     (((gameScreenWidth - 1) & 0x3FF) << 14) |
                     (((gameScreenHeight - 1) & 0x3FF) << 2);
    gameGfxPtr->w1 = 0;
    gameGfxPtr++;
    gameGfxPtr->w0 = 0xE7000000;
    gameGfxPtr->w1 = 0;
    gameGfxPtr++;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f7920/func_8009CD20.s")
#endif

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void guMtxF2L_func_8009CFE4(s32 *, s32);
void guPerspective_func_8009CFE4(s32, u16 *, s32, s32, f32, f32, f32);
void gameEmitPerspective_func_8009CFE4(s32 arg0) {
    s32 pad[6];
    s32 sp2C;
    Gfx *g;
    guPerspective_func_8009CFE4(arg0, &gamePerspectiveNorm, gamePerspectiveFovy, 0x3FAAAAAB, gamePerspectiveNear, gamePerspectiveFar, 1.0f);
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
    (*((s32*)((char*)(g)+0x4))) = gamePerspectiveNorm;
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

/* NON_MATCHING candidate (wave195 w4) -- NOT matched. Piece: src/f7920.c.
 * No prototype in prototypes.h; func_8009CD20 has no
 * prototype there, local extern; gameSubmitGfxTask is
 * prototyped there;
 * D_801696D0/D_80169790/D_80123174/D_1277E0/D_1278C8/
 * D_801696E0 absent from globals.h, local externs; gameGfxPtr/
 * gameScreenWidth/gameScreenHeight are header globals
 * (gameGfxPtr/gameScreenWidth/gameScreenHeight in the asm). Fills the
 * viewport at D_801696D0 (width*2, height*2, 0x1FF, 0),
 * points gameGfxPtr at D_80169790 + gameFramebufferIndex * 160 saving
 * gameGfxBufferIndex, and emits 0xBC000006/0, 0x03800010/D_801696D0,
 * 0xB6000000/0x33205, 0xBB000000/0; when D_80123174 is
 * nonzero, a scissor command 0xED000000 with (width-1)*4 and
 * (height-1)*4 packed 12-bit, 0x06000000/D_1277E0, and
 * clears D_80123174. Then the scissor again, 0x06000000/
 * D_1278C8, func_8009CD20, 0xE9000000/0, 0xB8000000/0,
 * osWritebackDCacheAll, and gameSubmitGfxTask(D_801696E0 +
 * gameFramebufferIndex * 88, list base, list length in bytes, 0, arg0),
 * restoring gameGfxBufferIndex.
 */

#ifdef NON_MATCHING
extern s16 D_801696D0[];
extern char D_80169790[];
extern s32 D_80123174;
extern char D_1277E0[];
extern char D_1278C8[];
extern char D_801696E0[];
extern void func_8009CD20(void);

void func_8009D144(s32 arg0) {
    Gfx *base;
    s32 saved;

    D_801696D0[4] = gameScreenWidth * 2;
    D_801696D0[0] = gameScreenWidth * 2;
    D_801696D0[6] = 0x1FF;
    D_801696D0[7] = 0;
    D_801696D0[5] = gameScreenHeight * 2;
    D_801696D0[1] = gameScreenHeight * 2;
    D_801696D0[2] = D_801696D0[6];
    D_801696D0[3] = D_801696D0[7];
    saved = gameGfxBufferIndex;
    base = (Gfx *)(D_80169790 + gameFramebufferIndex * 160);
    gameGfxPtr = base;
    gameGfxPtr->w0 = 0xBC000006;
    gameGfxPtr->w1 = 0;
    gameGfxPtr++;
    gameGfxPtr->w0 = 0x03800010;
    gameGfxPtr->w1 = (s32)D_801696D0;
    gameGfxPtr++;
    gameGfxPtr->w0 = 0xB6000000;
    gameGfxPtr->w1 = 0x33205;
    gameGfxPtr++;
    gameGfxPtr->w0 = 0xBB000000;
    gameGfxPtr->w1 = 0;
    gameGfxPtr++;
    if (D_80123174 != 0) {
        gameGfxPtr->w0 = 0xED000000;
        gameGfxPtr->w1 =
            (((s32)((f32)(gameScreenWidth - 1) * 4.0f) & 0xFFF)
             << 12) |
            ((s32)((f32)(gameScreenHeight - 1) * 4.0f) & 0xFFF);
        gameGfxPtr++;
        gameGfxPtr->w0 = 0x06000000;
        gameGfxPtr->w1 = (s32)D_1277E0;
        gameGfxPtr++;
        D_80123174 = 0;
    }
    gameGfxPtr->w0 = 0xED000000;
    gameGfxPtr->w1 =
        (((s32)((f32)(gameScreenWidth - 1) * 4.0f) & 0xFFF) << 12) |
        ((s32)((f32)(gameScreenHeight - 1) * 4.0f) & 0xFFF);
    gameGfxPtr++;
    gameGfxPtr->w0 = 0x06000000;
    gameGfxPtr->w1 = (s32)D_1278C8;
    gameGfxPtr++;
    func_8009CD20();
    gameGfxPtr->w0 = 0xE9000000;
    gameGfxPtr->w1 = 0;
    gameGfxPtr++;
    gameGfxPtr->w0 = 0xB8000000;
    gameGfxPtr->w1 = 0;
    gameGfxPtr++;
    osWritebackDCacheAll();
    gameSubmitGfxTask(D_801696E0 + gameFramebufferIndex * 88, base,
                      ((char *)gameGfxPtr - (char *)base) / 8 * 8, 0,
                      arg0);
    gameGfxBufferIndex = saved;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f7920/func_8009D144.s")
#endif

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
