/* NON_MATCHING candidate (wave195 w4) -- NOT matched. Piece: src/f7920.c.
 * No prototype in prototypes.h; D_400 absent from globals.h,
 * local extern; gameGfxPtr/gameScreenWidth/gameScreenHeight/
 * gameScreenFadeState are header globals (D_801696C8/
 * D_80122420/D_80122424/D_8012312C in the asm). Picks a 16-bit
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
