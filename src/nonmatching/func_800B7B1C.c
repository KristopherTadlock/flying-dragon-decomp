/* NON_MATCHING candidate (wave188 w4) -- NOT matched. Piece: src/f1F0D0.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void gameDrawHexNumber(s32 x, s32 y, s32 width, s32 value)
 * (no prototype in include/prototypes.h; gameTextLayer0 is s32 in
 * include/globals.h, its address is cast at the call.
 * D_8012AEB8 is not in the header, local extern below; ROM
 * holds the A-F glyphs 0x121..0x126 there.)
 *
 * Hex twin of gameDrawDecimalNumber: width 0 or >= 17 becomes 16,
 * blank glyph 0xB4 fill, 0xFFFC terminator, then hex digits
 * right-aligned, at most width of them. Digit d is the signed
 * remainder value % 16 (asm: low nibble, minus 16 when value
 * is negative and the nibble is nonzero; value /= 16 truncates
 * toward zero). Glyph is 0xB4 + (d & 0xFF) for d < 10 -- so
 * negative digits keep the asm's byte masking -- else
 * D_8012AEB8[d - 10]. Draws via
 * gameDrawGlyphStream(&gameTextLayer0, y, x, buf). Negative width:
 * asm skips fill/digits, terminator at buf[0].
 */

extern u16 D_8012AEB8[];

#ifdef NON_MATCHING
void gameDrawHexNumber(s32 x, s32 y, s32 width, s32 value) {
    s16 buf[17];
    s32 i;
    s32 pos;
    s32 digit;
    if (width < 0) {
        buf[0] = (s16)0xFFFC;
        gameDrawGlyphStream((s32 *)&gameTextLayer0, y, x, (u16 *)buf);
        return;
    }
    if (width == 0 || width >= 17) {
        width = 16;
    }
    for (i = 0; i < width; i++) {
        buf[i] = 0xB4;
    }
    buf[width] = (s16)0xFFFC;
    pos = width - 1;
    for (i = width; i > 0; i--) {
        digit = value % 16;
        if (digit < 10) {
            buf[pos--] = (s16)(0xB4 + (digit & 0xFF));
        } else {
            buf[pos--] = (s16)D_8012AEB8[digit - 10];
        }
        value /= 16;
        if (value == 0) {
            break;
        }
    }
    gameDrawGlyphStream((s32 *)&gameTextLayer0, y, x, (u16 *)buf);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/gameDrawHexNumber.s")
#endif
