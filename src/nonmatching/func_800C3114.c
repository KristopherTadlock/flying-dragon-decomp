/* NON_MATCHING candidate (wave185 w4) -- NOT matched. Piece: src/f2CB70.c.
 * Best known diff: wdiff 2 (docs/near-misses.md waves 150-158, plateau).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 gameDrawGlyphAtCursor(s32 *arg0, s32 code, s32 arg2)
 * (prototype: include/prototypes.h, unspecified; arg0 is passed
 * through untouched as gameDrawGlyphStream's first argument.)
 *
 * Emits a two-u16 command {value, 0xFFFC} via
 * gameDrawGlyphStream(arg0, gameTextCursorX, gameTextCursorY, pair) and advances
 * the cursor gameTextCursorX (re-read after the call). Codes 0xFFF9 and
 * 0xFFFA emit themselves and advance 1 and 2. Any other code emits
 * (u16)(code + arg2) and advances by the width class of the table
 * entry gameGlyphTable[code & 0xFFF]: top nibble 0 or 2 advances 2,
 * 1 or 3 advances 1, anything else does not advance.
 * Return value is the leftover code/table entry in $v0; the sole
 * caller ignores it. gameGlyphTable is not in include/globals.h yet
 * -- local extern below.
 */

extern u16 gameGlyphTable[]; /* header gap */

#ifdef NON_MATCHING
s32 gameDrawGlyphAtCursor(s32 *arg0, s32 code, s32 arg2) {
    u16 pair[2];
    code &= 0xFFFF; /* asm loads code with lhu */
    pair[1] = 0xFFFC;
    if (code == 0xFFF9) {
        pair[0] = code;
        gameDrawGlyphStream(arg0, gameTextCursorX, gameTextCursorY, pair);
        gameTextCursorX += 1;
        return code;
    } else if (code == 0xFFFA) {
        pair[0] = code;
        gameDrawGlyphStream(arg0, gameTextCursorX, gameTextCursorY, pair);
        gameTextCursorX += 2;
        return code;
    } else {
        s32 kind;
        u16 entry;
        pair[0] = (u16)(code + arg2);
        gameDrawGlyphStream(arg0, gameTextCursorX, gameTextCursorY, pair);
        entry = gameGlyphTable[code & 0xFFF];
        kind = entry >> 12;
        if (kind == 0 || kind == 2) {
            gameTextCursorX += 2;
        } else if (kind == 1 || kind == 3) {
            gameTextCursorX += 1;
        }
        return entry;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f2CB70/gameDrawGlyphAtCursor.s")
#endif
