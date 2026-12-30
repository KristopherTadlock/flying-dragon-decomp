/* NON_MATCHING candidate (wave195 w4) -- NOT matched. Piece: src/f7920.c.
 * No prototype in prototypes.h; func_8009CD20 has no
 * prototype there, local extern; gameSubmitGfxTask is
 * prototyped there;
 * D_801696D0/D_80169790/D_80123174/D_1277E0/D_1278C8/
 * D_801696E0 absent from globals.h, local externs; gameGfxPtr/
 * gameScreenWidth/gameScreenHeight are header globals
 * (D_801696C8/D_80122420/D_80122424 in the asm). Fills the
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
