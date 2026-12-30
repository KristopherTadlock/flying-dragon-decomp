#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f11200/func_800A6600.s")

/* NON_MATCHING candidate (wave193 w4) -- NOT matched. Piece: src/f11200.c.
 * Best known diff: none recorded.
 * gameCreditsEmitLines (renames.json), 588B. No prototype
 * in prototypes.h; piece includes only common.h, so all
 * globals/callees are local externs with header types
 * (gameTextLayer0 is s32 in globals.h, address cast;
 * gameCreditsOrder is gameCreditsOrder renamed, absent there).
 * Credits scroll tick: sets the D_8020B780 s16 fields
 * +0x48C/+0x30 to 0xC8, advances D_8020C05C by 2, and
 * initializes the gameScreenOverlay record (320x240, alpha 0x80,
 * type 3) unless already type 3. Unless D_8012248C bit 0
 * is set, counts frames in D_8016B4F4 (skipping odd frames
 * while D_8020FED4 is zero, without touching the layer),
 * advances gameTextLayer0's y (s16+0xA), and every 16
 * pixels clears tile row ((y + 0xF0) / 8) % 40 and, when
 * the next gameCreditsOrder entry's trigger byte equals
 * the incremented D_8016B4E8, converts its string (28
 * glyphs: NUL 0xFFFC, space 0xFFF9, comma 0xA5, period
 * 0x11C, else c + 0xC1, reading past the terminator as
 * the asm does) and draws it at (entry[1], row). Finally
 * stores layer x = -0x20 and the new y.
 */

#ifdef NON_MATCHING
extern char D_8020B780[];
extern s32 D_8020C05C;
extern char gameScreenOverlay[];
extern s32 D_8012248C;
extern s32 D_8016B4E8;
extern s32 D_8016B4EC;
extern s32 D_8016B4F4;
extern s32 D_8020FED4;
extern s32 gameTextLayer0;
extern char *gameCreditsOrder[];
extern void gameTilemapFillRect(char *, s32, s32, s32, s32, u16);
extern void gameDrawGlyphStream(s32 *, s32, s32, u16 *);

void gameCreditsEmitLines(void) {
    char *layer = (char *)&gameTextLayer0;
    s32 y;

    *(s16 *)(D_8020B780 + 0x48C) = 0xC8;
    D_8020C05C += 2;
    *(s16 *)(D_8020B780 + 0x30) = *(s16 *)(D_8020B780 + 0x48C);
    if (*(u16 *)gameScreenOverlay != 3) {
        *(s16 *)(gameScreenOverlay + 8) = 0x140;
        *(s16 *)(gameScreenOverlay + 0xA) = 0xF0;
        *(u16 *)(gameScreenOverlay + 2) = 0;
        *(u16 *)(gameScreenOverlay + 4) = 0;
        *(u16 *)(gameScreenOverlay + 6) = 0;
        ((u8 *)gameScreenOverlay)[0xE] = 0;
        ((u8 *)gameScreenOverlay)[0xD] = 0;
        ((u8 *)gameScreenOverlay)[0xC] = 0;
        ((u8 *)gameScreenOverlay)[0xF] = 0x80;
        *(s16 *)gameScreenOverlay = 3;
    }
    if (D_8012248C & 1) {
        return;
    }
    D_8016B4F4++;
    y = *(s16 *)(layer + 0xA);
    if (D_8020FED4 == 0 && (D_8016B4F4 & 1)) {
        return;
    }
    y++;
    if (y % 16 == 0) {
        s32 row = ((y + 0xF0) / 8) % 40;
        char *entry;

        D_8016B4E8++;
        gameTilemapFillRect(layer, 0, row, 0x1E, 2, 0xFFFF);
        entry = gameCreditsOrder[D_8016B4EC];
        if (entry != NULL && D_8016B4E8 == ((u8 *)entry)[0]) {
            u16 buf[28];
            char *str = *(char **)(entry + 4);
            s32 i;

            D_8016B4EC++;
            for (i = 0; i < 28; i++) {
                u8 c = ((u8 *)str)[i];

                if (c == 0) {
                    buf[i] = 0xFFFC;
                } else if (c == ' ') {
                    buf[i] = 0xFFF9;
                } else if (c == ',') {
                    buf[i] = 0xA5;
                } else if (c == '.') {
                    buf[i] = 0x11C;
                } else {
                    buf[i] = c + 0xC1;
                }
            }
            gameDrawGlyphStream((s32 *)layer, ((u8 *)entry)[1],
                                row, buf);
        }
    }
    *(s16 *)(layer + 8) = -0x20;
    *(s16 *)(layer + 0xA) = y;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f11200/gameCreditsEmitLines.s")
#endif

#pragma GLOBAL_ASM("asm/nonmatchings/f11200/func_800A6D28.s")
