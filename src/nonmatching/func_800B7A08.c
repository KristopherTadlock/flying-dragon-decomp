/* NON_MATCHING candidate (wave188 w4) -- NOT matched. Piece: src/f1F0D0.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void gameDrawDecimalNumber(s32 x, s32 y, s32 width, s32 value)
 * (matches include/prototypes.h; gameTextLayer0 is s32 in
 * include/globals.h, its address is cast at the call.)
 *
 * Formats value in decimal into a stack s16 glyph buffer:
 * width 0 or >= 11 becomes 10, the field is filled with the
 * blank glyph 0xB4 and terminated with 0xFFFC, then digits
 * (glyph 0xB4 + ((value % 10) & 0xFF), so negative remainders
 * keep the asm's byte masking) are written right-aligned,
 * at most width of them. Draws via
 * gameDrawGlyphStream(&gameTextLayer0, y, x, buf) -- note x/y swap.
 * Negative width: asm skips fill/digits, terminator at buf[0].
 */

#ifdef NON_MATCHING
void gameDrawDecimalNumber(s32 x, s32 y, s32 width, s32 value) {
    s16 buf[11];
    s32 i;
    s32 pos;
    if (width < 0) {
        buf[0] = (s16)0xFFFC;
        gameDrawGlyphStream((s32 *)&gameTextLayer0, y, x, (u16 *)buf);
        return;
    }
    if (width == 0 || width >= 11) {
        width = 10;
    }
    for (i = 0; i < width; i++) {
        buf[i] = 0xB4;
    }
    buf[width] = (s16)0xFFFC;
    pos = width - 1;
    for (i = width; i > 0; i--) {
        buf[pos--] = (s16)(0xB4 + ((value % 10) & 0xFF));
        value /= 10;
        if (value == 0) {
            break;
        }
    }
    gameDrawGlyphStream((s32 *)&gameTextLayer0, y, x, (u16 *)buf);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/gameDrawDecimalNumber.s")
#endif
