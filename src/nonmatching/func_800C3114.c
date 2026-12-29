/* NON_MATCHING candidate (wave185 w4) -- NOT matched. Piece: src/f2CB70.c.
 * Best known diff: wdiff 2 (docs/near-misses.md waves 150-158, plateau).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 func_800C3114(s32 *arg0, s32 code, s32 arg2)
 * (prototype: include/prototypes.h, unspecified; arg0 is passed
 * through untouched as func_800AEA3C's first argument.)
 *
 * Emits a two-u16 command {value, 0xFFFC} via
 * func_800AEA3C(arg0, D_802092E0, D_802092E4, pair) and advances
 * the cursor D_802092E0 (re-read after the call). Codes 0xFFF9 and
 * 0xFFFA emit themselves and advance 1 and 2. Any other code emits
 * (u16)(code + arg2) and advances by the width class of the table
 * entry D_80129B90[code & 0xFFF]: top nibble 0 or 2 advances 2,
 * 1 or 3 advances 1, anything else does not advance.
 * Return value is the leftover code/table entry in $v0; the sole
 * caller ignores it. D_80129B90 is not in include/globals.h yet
 * -- local extern below.
 */

extern u16 D_80129B90[]; /* header gap */

#ifdef NON_MATCHING
s32 func_800C3114(s32 *arg0, s32 code, s32 arg2) {
    u16 pair[2];
    code &= 0xFFFF; /* asm loads code with lhu */
    pair[1] = 0xFFFC;
    if (code == 0xFFF9) {
        pair[0] = code;
        func_800AEA3C(arg0, D_802092E0, D_802092E4, pair);
        D_802092E0 += 1;
        return code;
    } else if (code == 0xFFFA) {
        pair[0] = code;
        func_800AEA3C(arg0, D_802092E0, D_802092E4, pair);
        D_802092E0 += 2;
        return code;
    } else {
        s32 kind;
        u16 entry;
        pair[0] = (u16)(code + arg2);
        func_800AEA3C(arg0, D_802092E0, D_802092E4, pair);
        entry = D_80129B90[code & 0xFFF];
        kind = entry >> 12;
        if (kind == 0 || kind == 2) {
            D_802092E0 += 2;
        } else if (kind == 1 || kind == 3) {
            D_802092E0 += 1;
        }
        return entry;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f2CB70/func_800C3114.s")
#endif
