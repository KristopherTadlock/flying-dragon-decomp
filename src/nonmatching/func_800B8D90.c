/* NON_MATCHING candidate (wave190 w4) -- NOT matched. Piece: src/f23464.c.
 * Best known diff: 69 (docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800B8D90(s32 idx, s32 y)
 * (no prototype in include/prototypes.h. D_8020BBDC and
 * D_8020B780[0] are header structs, cast to char*; the glyph
 * stream target at 0x802082A8 is gameTextLayer1 in
 * include/globals.h.)
 *
 * Builds a 30-glyph buffer prefilled with 0xFFF9 and a 0xFFFC
 * terminator at buf[30], copies up to 30 glyphs from the
 * string D_8012C0E0[idx] (or D_8012B9E8[idx] when D_8020FED4
 * is 0), stopping at a zero glyph, and draws it with
 * gameDrawGlyphStream(&gameTextLayer1, 8, y, buf). Unless
 * bit 0x80 of the byte at +0x26 of D_8020BBDC (or D_8020B780
 * when D_8020C038 is 0) is set, glyphs are remapped in pairs:
 * 0xDB<->0xDF, 0xDC<->0xDE, 0xE0<->0xE2.
 */

#ifdef NON_MATCHING
void func_800B8D90(s32 idx, s32 y) {
    u16 buf[31];
    char *base = D_8020C038 != 0 ? (char *)&D_8020BBDC
                                 : (char *)D_8020B780;
    u16 *src = D_8020FED4 != 0 ? D_8012C0E0[idx] : D_8012B9E8[idx];
    s32 i;

    for (i = 0; i < 30; i++) {
        buf[i] = 0xFFF9;
    }
    buf[30] = 0xFFFC;
    for (i = 0; i < 30; i++) {
        u16 glyph = src[i];
        if (glyph == 0) {
            break;
        }
        if ((base[0x26] & 0x80) != 0) {
            buf[i] = glyph;
        } else if (glyph == 0xDB) {
            buf[i] = 0xDF;
        } else if (glyph == 0xDC) {
            buf[i] = 0xDE;
        } else if (glyph == 0xE0) {
            buf[i] = 0xE2;
        } else if (glyph == 0xDF) {
            buf[i] = 0xDB;
        } else if (glyph == 0xDE) {
            buf[i] = 0xDC;
        } else if (glyph == 0xE2) {
            buf[i] = 0xE0;
        } else {
            buf[i] = glyph;
        }
    }
    gameDrawGlyphStream((s32 *)&gameTextLayer1, 8, y, buf);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f23464/func_800B8D90.s")
#endif
