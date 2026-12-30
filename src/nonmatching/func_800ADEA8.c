/* NON_MATCHING candidate (wave189 w4) -- NOT matched. Piece: src/f176C0.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * Gfx *gameEmitSpriteDraw(Gfx *gfx, void *a1, s16 a2, s16 a3,
 *                    s32 a4, s32 a5, s32 a6, s32 a7, s32 a8,
 *                    s32 a9, s32 a10, s32 a11)
 * (matches include/prototypes.h; stack args a4..a11 are read
 * as s16 by the asm. gameSpriteDescCount/gameSpriteDescPool/gameSpriteDescCurrent are s32
 * in include/globals.h; callee gameSpriteDescInit prototype is in
 * include/prototypes.h.)
 *
 * If the pointer at a1+0x10 is null, returns gfx untouched.
 * Else gameSpriteDescCurrent = gameSpriteDescPool + gameSpriteDescCount * 24 and
 * gameSpriteDescCount++. If ((s16)a9 >> 8) & 0xFF is nonzero, emits
 * {0xFA000000, that byte} and advances gfx. Calls
 * gameSpriteDescInit(gameSpriteDescCurrent, word at obj+0xC,
 * word at obj+8 + 2 * (s16)a8, s16 at obj+0x10, (s16)a4,
 * (s16)a5, 2, (s16 at obj+0x12) & 3, (s16)a6, (s16)a7) where
 * obj is the pointer at a1+0x10. Then emits three commands:
 * {0x09000018, gameSpriteDescCurrent | 0x80000000},
 * {0xBE000000 | (((s16)a9 & 1) << 8) | (((s16)a9 & 2) >> 1),
 *  ((s16)a10 << 16) | (u16)a11}, and
 * {0xBD000000, (a2 << 16) | (u16)a3}. Returns gfx past them.
 */

#ifdef NON_MATCHING
Gfx *gameEmitSpriteDraw(Gfx *gfx, void *a1, s16 a2, s16 a3, s32 a4,
                   s32 a5, s32 a6, s32 a7, s32 a8, s32 a9,
                   s32 a10, s32 a11) {
    char *obj = *(char **)((char *)a1 + 0x10);
    if (obj == 0) {
        return gfx;
    }
    gameSpriteDescCurrent = gameSpriteDescPool + gameSpriteDescCount * 24;
    gameSpriteDescCount++;
    if ((((s16)a9 >> 8) & 0xFF) != 0) {
        gfx[0].w0 = 0xFA000000;
        gfx[0].w1 = ((s16)a9 >> 8) & 0xFF;
        gfx++;
    }
    gameSpriteDescInit((char *)gameSpriteDescCurrent, *(s32 *)(obj + 0xC),
                  *(s32 *)(obj + 8) + 2 * (s16)a8,
                  *(s16 *)(obj + 0x10), (s16)a4, (s16)a5, 2,
                  *(s16 *)(obj + 0x12) & 3, (s16)a6, (s16)a7);
    gfx[0].w0 = 0x09000018;
    gfx[0].w1 = gameSpriteDescCurrent | 0x80000000;
    gfx[1].w0 = 0xBE000000 | (((s16)a9 & 1) << 8) |
                (((s16)a9 & 2) >> 1);
    gfx[1].w1 = ((s16)a10 << 16) | (u16)a11;
    gfx[2].w0 = 0xBD000000;
    gfx[2].w1 = (a2 << 16) | (u16)a3;
    return gfx + 3;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/gameEmitSpriteDraw.s")
#endif
