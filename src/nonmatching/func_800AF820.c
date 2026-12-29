/* NON_MATCHING candidate (wave187 w4) -- NOT matched. Piece: src/f176C0.c.
 * Best known diff: 109 flagged (docs/near-misses.md wave 158).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800AF820(void)  (include/prototypes.h has it
 * unspecified; the three D_80129Fxx words and D_8016B544 are
 * s32 in include/globals.h.)
 *
 * Takes the unsigned minimum of three pending values
 * D_80129F28/2C/30, where a zero word counts as absent (-1,
 * the unsigned maximum) and D_80129F28 is also absent while
 * D_8016B544 is nonzero. If any value is present the minimum
 * goes to func_801223E8. Afterwards D_80129F2C and D_80129F30
 * are cleared unconditionally and D_80129F28 is cleared only
 * when D_8016B544 is zero.
 */

void func_801223E8(s32);

#ifdef NON_MATCHING
void func_800AF820(void) {
    u32 best = 0xFFFFFFFF;
    u32 cand;
    cand = (D_80129F28 != 0 && D_8016B544 == 0) ? (u32)D_80129F28 : 0xFFFFFFFF;
    if (cand < best) {
        best = cand;
    }
    cand = D_80129F2C != 0 ? (u32)D_80129F2C : 0xFFFFFFFF;
    if (cand < best) {
        best = cand;
    }
    cand = D_80129F30 != 0 ? (u32)D_80129F30 : 0xFFFFFFFF;
    if (cand < best) {
        best = cand;
    }
    if (best != 0xFFFFFFFF) {
        func_801223E8((s32)best);
    }
    if (D_8016B544 == 0) {
        D_80129F28 = 0;
    }
    D_80129F2C = 0;
    D_80129F30 = 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800AF820.s")
#endif
