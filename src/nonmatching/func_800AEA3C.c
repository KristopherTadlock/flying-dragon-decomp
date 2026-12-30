/* NON_MATCHING candidate (wave193 w4) -- NOT matched. Piece: src/f176C0.c.
 * Best known diff: none recorded.
 * gameDrawGlyphStream (renames.json), 456B;
 * void gameDrawGlyphStream(s32*, s32, s32, u16*) matches
 * prototypes.h. gameGlyphTable (D_80129B90 renamed) absent
 * from globals.h, local extern.
 * Draws a u16 glyph stream into the layer's tilemap
 * (*(layer+0x10) font record: u16* cells at +0, row width
 * u8+0x14 or 0x100 if zero), starting at (x, y). Codes
 * 0xFFF9..0xFFFE are controls (jump table jtbl_80134D90):
 * FFF9 blanks one cell and the cell below, FFFA blanks a
 * 2x2 block, FFFB advances the row start one row, FFFC
 * terminates, FFFD advances the row start two rows, FFFE
 * returns the cursor to the row start. Other codes index
 * gameGlyphTable[code & 0xFFF]: glyph = (entry & 0xFFF) |
 * (code & 0xF000), kind = entry >> 12 selects 2x2 (0),
 * 1x2 (1), 2x1 (2) or 1x1 (3) stamps with +1/+0x40/+0x41
 * sub-glyphs; kind > 3 stores nothing and does not advance.
 */

#ifdef NON_MATCHING
extern u16 gameGlyphTable[];

void gameDrawGlyphStream(s32 *layer, s32 x, s32 y, u16 *stream) {
    char *font = *(char **)((char *)layer + 0x10);
    s32 width;
    u16 *rowStart;
    u16 *dst;

    if (font == NULL) {
        return;
    }
    width = ((u8 *)font)[0x14];
    if (width == 0) {
        width = 0x100;
    }
    rowStart = (u16 *)(*(char **)font + 2 * (y * width + x));
    dst = rowStart;
    for (;;) {
        u16 code = *stream++;
        u16 entry;
        u16 glyph;
        s32 kind;

        if (code == 0xFFFC) {
            break;
        }
        switch (code) {
        case 0xFFF9:
            dst[width] = 0xFFFF;
            dst[0] = 0xFFFF;
            dst++;
            continue;
        case 0xFFFA:
            dst[width + 1] = 0xFFFF;
            dst[width] = 0xFFFF;
            dst[0] = 0xFFFF;
            dst[1] = 0xFFFF;
            dst += 2;
            continue;
        case 0xFFFB:
            rowStart += width;
            dst = rowStart;
            continue;
        case 0xFFFD:
            rowStart += 2 * width;
            dst = rowStart;
            continue;
        case 0xFFFE:
            dst = rowStart;
            continue;
        default:
            break;
        }
        entry = gameGlyphTable[code & 0xFFF];
        glyph = (entry & 0xFFF) | (code & 0xF000);
        kind = entry >> 12;
        if (kind == 0) {
            dst[0] = glyph;
            dst[1] = glyph + 1;
            dst[width] = glyph + 0x40;
            dst[width + 1] = glyph + 0x41;
            dst += 2;
        } else if (kind == 1) {
            dst[0] = glyph;
            dst[width] = glyph + 0x40;
            dst++;
        } else if (kind == 2) {
            dst[0] = glyph;
            dst[1] = glyph + 1;
            dst += 2;
        } else if (kind == 3) {
            dst[0] = glyph;
            dst++;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/gameDrawGlyphStream.s")
#endif
