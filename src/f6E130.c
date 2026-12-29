#include "common.h"

/* NON_MATCHING candidate (wave184 w5) -- NOT matched, see
 * docs/non-matching.json. Piece: src/f6E130.c. Best known diff: 5 words
 * (docs/near-misses.md). Integration form:
 *   #ifdef NON_MATCHING ...clean C... #else GLOBAL_ASM #endif
 *
 * guRandom [tentative identification, docs/libultra-identification.md]
 * s32 guRandom(void)   (prototype: include/prototypes.h:922)
 *
 * Advances the global seed __guRandomSeed (not yet in include/globals.h --
 * local extern below) by seed = ((4*seed + 2) * (4*seed + 3)) >> 2,
 * computed unsigned (multu/srl in the asm), stores it back and returns
 * it. Sole caller gameRand takes abs() of the result, so the
 * return is effectively a non-negative-ish random s32. The trailing
 * nop in the original (padding to 0x2C) is not reproduced by clean C.
 */

extern s32 __guRandomSeed; /* seed; header gap, add to globals.h on integrate */

#ifdef NON_MATCHING
s32 guRandom(void) {
    u32 t = (u32)__guRandomSeed << 2;
    __guRandomSeed = (s32)(((t + 2) * (t + 3)) >> 2);
    return __guRandomSeed;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f6E130/guRandom.s")
#endif
