/* NON_MATCHING candidate (wave186 w4) -- NOT matched. Piece: src/f1050.c.
 * Best known diff: trunc 14 (docs/near-misses.md waves 136-137).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800993A8(void)  (no prototype in include/prototypes.h;
 * globals D_801226F8/D_8013F890 not in include/globals.h,
 * declared locally.)
 *
 * Calls gameSetupOrthoProjection, emits a {0x06000000, 0x001228D8} command
 * to the display list at gameGfxPtr, then converts up to 10
 * 16-byte source records at D_80209070 (skipping records whose
 * first u16 is zero) into pairs of 16-byte vertices at
 * D_801226F8: left x = src.s16[2], right x = src.s16[2] +
 * src.s16[4], both y = 0xF0 - src.s16[3], bytes +0xC..+0xF
 * copied to both, and src.s16[5] saved per pair in
 * D_8013F890. Then emits the vertices in chunks of up to 32:
 * a {0x04000000|..., vertex address} command per chunk and a
 * {0xB5000000, packed index/saved-byte} command per pair,
 * finishing with {0xE7000000, 0}.
 */

extern char D_801226F8[];
extern s32 D_8013F890[];

#ifdef NON_MATCHING
void func_800993A8(void) {
    char *src = (char *)&D_80209070;
    s32 count = 0;
    s32 i;
    gameSetupOrthoProjection();
    gameGfxPtr[0].w0 = 0x06000000;
    gameGfxPtr[0].w1 = 0x001228D8;
    gameGfxPtr++;
    for (i = 0; i < 10; i++, src += 0x10) {
        if (*(u16 *)src != 0) {
            char *left = D_801226F8 + count * 0x10;
            char *right = left + 0x10;
            s16 y = 0xF0 - *(s16 *)(src + 6);
            D_8013F890[count / 2] = *(s16 *)(src + 0xA);
            *(s16 *)left = *(s16 *)(src + 4);
            *(s16 *)right = *(s16 *)(src + 4) + *(s16 *)(src + 8);
            *(s16 *)(right + 2) = y;
            *(s16 *)(left + 2) = y;
            left[0xC] = src[0xC];
            right[0xC] = src[0xC];
            left[0xD] = src[0xD];
            right[0xD] = src[0xD];
            left[0xE] = src[0xE];
            right[0xE] = src[0xE];
            left[0xF] = src[0xF];
            right[0xF] = src[0xF];
            count += 2;
        }
    }
    {
        s32 done = 0;
        s32 pair = 0;
        while (done < count) {
            if ((done & 0x1F) == 0) {
                s32 chunk = count - done;
                if (chunk > 0x20) {
                    chunk = 0x20;
                }
                gameGfxPtr[0].w0 = 0x04000000 |
                    (((chunk << 10) | ((chunk << 4) - 1)) & 0xFFFF);
                gameGfxPtr[0].w1 = (s32)(D_801226F8 + done * 0x10);
                gameGfxPtr++;
            }
            gameGfxPtr[0].w0 = 0xB5000000;
            gameGfxPtr[0].w1 = ((pair * 2 & 0xFF) << 16) |
                (D_8013F890[done / 2] & 0xFF) |
                (((pair * 2 + 2) & 0xFF) << 8);
            gameGfxPtr++;
            pair += 2;
            done += 2;
        }
    }
    gameGfxPtr[0].w0 = 0xE7000000;
    gameGfxPtr[0].w1 = 0;
    gameGfxPtr++;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_800993A8.s")
#endif
