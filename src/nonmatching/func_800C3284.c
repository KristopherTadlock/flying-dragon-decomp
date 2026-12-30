/* NON_MATCHING candidate (wave194 w4) -- NOT matched. Piece: src/f2CB70.c.
 * Best known diff: none recorded.
 * gameFormatNumberGlyphs (renames.json); prototype in
 * prototypes.h matches. D_8012D188 (10 s32 divisors) and the
 * u16 glyph tables D_8012D1B0/D_8012D1C4 are absent from
 * globals.h, local externs.
 * Formats value as 10 decimal digits: repeatedly divides by
 * D_8012D188[i], emitting table[quotient] (the D_8012D1C4
 * table when flags & 0x80, else D_8012D1B0), or 0xFFF9 for
 * leading zero digits unless flags & 1 forces glyphs; the
 * last digit always emits a glyph. Copies the last width
 * digits to out, dropping 0xFFF9 entries when flags & 2,
 * appends 0xFF80 and returns the number copied.
 */

#ifdef NON_MATCHING
extern s32 D_8012D188[];
extern u16 D_8012D1B0[];
extern u16 D_8012D1C4[];

s32 gameFormatNumberGlyphs(u16 *out, s32 value, s32 width, s32 flags) {
    u16 *table = flags & 0x80 ? D_8012D1C4 : D_8012D1B0;
    u16 buf[10];
    s32 started = 0;
    s32 count = 0;
    s32 i;

    for (i = 0; i < 10; i++) {
        s32 digit = value / D_8012D188[i];

        value %= D_8012D188[i];
        if (i == 9) {
            started = 1;
        }
        if (digit != 0 || started || (flags & 1) == 0) {
            buf[i] = table[digit];
            started = 1;
        } else {
            buf[i] = 0xFFF9;
        }
    }
    for (i = 10 - width; i < 10; i++) {
        if (buf[i] != 0xFFF9 || (flags & 2) == 0) {
            out[count++] = buf[i];
        }
    }
    out[count] = 0xFF80;
    return count;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f2CB70/gameFormatNumberGlyphs.s")
#endif
