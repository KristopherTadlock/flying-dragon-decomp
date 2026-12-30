/* NON_MATCHING candidate (wave196 w4) -- NOT matched. Piece: src/f1F0D0.c.
 * No prototype in prototypes.h; D_8012B048 absent from
 * globals.h, local extern; D_801224C0/D_8020B780/D_8020BBDC
 * are header structs, cast to char*. Builds a glyph stream
 * in a stack buffer prefilled with sixteen 0xFFFA and a
 * 0xFFFC, then draws it with gameDrawGlyphStream on
 * gameTextLayer0 at (8, 8) when arg1 is nonzero, else
 * (10, 0x1A). The record is (char *)D_801224C0 plus 0x2D8
 * when (arg1 == 0) matches (D_8020C038 != 0). The source
 * u16 stream is D_8012C0E0[index] when D_8020FED4 is
 * nonzero, else D_8012B9E8[index], where index is arg0
 * when arg1 is nonzero; otherwise index is the byte at
 * word record+0x2A4 + arg0 when that byte is nonzero,
 * shares no bits with byte D_8012B048 and D_8020C080 is
 * zero, else the byte at word record+0x29C + arg0. Copies
 * up to 0x1D glyphs until a zero glyph; when arg1 is
 * nonzero and byte D_8020B780/D_8020BBDC +0x26 (chosen by
 * D_8020C038) lacks bit 0x80, glyphs 0xDB/0xDC/0xE0/0xDF/
 * 0xDE/0xE2 map to 0xDF/0xDE/0xE2/0xDB/0xDC/0xE0. A count
 * of 16..0x1D pads with 0xFFF9 to 0x1E glyphs and a
 * 0xFFFC terminator; 0x1D glyphs just get the terminator,
 * fewer keep the prefill.
 */

#ifdef NON_MATCHING
extern u8 D_8012B048;

void func_800B7EE4(s32 arg0, s32 arg1) {
    u16 buf[0x20];
    char *record;
    char *other;
    u16 *src;
    s32 index;
    s32 count;
    s32 i;

    if (arg1 == 0) {
        record = (char *)D_801224C0 + (D_8020C038 == 0 ? 0x2D8 : 0);
    } else if (D_8020C038 == 0) {
        record = (char *)D_801224C0;
        other = (char *)D_8020B780;
    } else {
        record = (char *)D_801224C0 + 0x2D8;
        other = (char *)&D_8020BBDC;
    }
    for (i = 0; i < 16; i++) {
        buf[i] = 0xFFFA;
    }
    buf[16] = 0xFFFC;
    if (arg1 != 0) {
        index = arg0;
    } else {
        index = ((u8 *)*(char **)(record + 0x2A4))[arg0];
        if (index == 0 || (index & D_8012B048) != 0 ||
            D_8020C080 != 0) {
            index = ((u8 *)*(char **)(record + 0x29C))[arg0];
        }
    }
    src = D_8020FED4 != 0 ? D_8012C0E0[index] : D_8012B9E8[index];
    count = 0;
    while (count != 0x1D) {
        u16 glyph = *src++;

        if (glyph == 0) {
            break;
        }
        count++;
        if (arg1 != 0 && (other[0x26] & 0x80) == 0) {
            switch (glyph) {
            case 0xDB: glyph = 0xDF; break;
            case 0xDC: glyph = 0xDE; break;
            case 0xE0: glyph = 0xE2; break;
            case 0xDF: glyph = 0xDB; break;
            case 0xDE: glyph = 0xDC; break;
            case 0xE2: glyph = 0xE0; break;
            }
        }
        buf[count - 1] = glyph;
    }
    if (count >= 16) {
        i = count;
        while (i < 0x1E) {
            buf[i++] = 0xFFF9;
        }
        buf[i] = 0xFFFC;
    }
    if (arg1 != 0) {
        gameDrawGlyphStream(&gameTextLayer0, 8, 8, buf);
    } else if (D_8020FED4 != 0) {
        gameDrawGlyphStream(&gameTextLayer0, 10, 0x1A, buf);
    } else {
        gameDrawGlyphStream(&gameTextLayer0, 10, 0x1A, buf);
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800B7EE4.s")
#endif
