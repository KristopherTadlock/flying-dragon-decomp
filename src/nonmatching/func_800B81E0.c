/* NON_MATCHING candidate (wave194 w4) -- NOT matched. Piece: src/f1F0D0.c.
 * Best known diff: none recorded.
 * No prototype in prototypes.h. D_8020B780 header struct
 * array and D_8020BBDC header struct cast to char*;
 * D_8012B9E8/D_8012C0E0 header u16* arrays; D_80208290
 * absent from globals.h, local extern.
 * Builds a glyph line for string index at x = 8: prefills
 * min(count, 15) slots with 0xFFFA and a 0xFFFC terminator,
 * copies up to count glyphs from the D_8012C0E0 table when
 * D_8020FED4 is set, else D_8012B9E8, stopping at a zero
 * glyph; unless the source record (D_8020BBDC when
 * D_8020C038 is set, else D_8020B780) has byte+0x26 bit
 * 0x80, glyphs 0xDB/0xDC/0xE0/0xDF/0xDE/0xE2 are remapped
 * to 0xDF/0xDE/0xE2/0xDB/0xDC/0xE0. When at least 16
 * glyphs were copied, pads with 0xFFF9 up to slot 28 and
 * terminates with 0xFFFC. ORs 0x5000 into the first count
 * slots and draws with gameDrawGlyphStream(&D_80208290, 8,
 * 8, buf).
 */

#ifdef NON_MATCHING
extern s32 D_80208290;

void func_800B81E0(s32 index, s32 count) {
    u16 buf[0x26];
    char *rec = D_8020C038 ? (char *)&D_8020BBDC : (char *)D_8020B780;
    u16 *str = D_8020FED4 ? D_8012C0E0[index] : D_8012B9E8[index];
    s32 prefill = count < 16 ? count : 15;
    s32 i = 0;

    for (i = 0; i < prefill; i++) {
        buf[i] = 0xFFFA;
    }
    buf[prefill > 0 ? prefill : 0] = 0xFFFC;
    for (i = 0; i < count; i++) {
        u16 glyph = str[i];

        if (glyph == 0) {
            break;
        }
        if (rec[0x26] & 0x80) {
            buf[i] = glyph;
        } else {
            switch (glyph) {
            case 0xDB:
                buf[i] = 0xDF;
                break;
            case 0xDC:
                buf[i] = 0xDE;
                break;
            case 0xE0:
                buf[i] = 0xE2;
                break;
            case 0xDF:
                buf[i] = 0xDB;
                break;
            case 0xDE:
                buf[i] = 0xDC;
                break;
            case 0xE2:
                buf[i] = 0xE0;
                break;
            default:
                buf[i] = glyph;
                break;
            }
        }
    }
    if (i >= 16) {
        while (i < 29) {
            buf[i++] = 0xFFF9;
        }
        buf[i] = 0xFFFC;
    }
    for (i = 0; i < count; i++) {
        buf[i] |= 0x5000;
    }
    gameDrawGlyphStream(&D_80208290, 8, 8, buf);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1F0D0/func_800B81E0.s")
#endif
