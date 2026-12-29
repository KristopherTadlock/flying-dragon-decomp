/* NON_MATCHING candidate (wave186 w4) -- NOT matched. Piece: src/f2488C.c.
 * Best known diff: 42 plateau (docs/near-misses.md wave 129).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 func_800BA004(void)  (no prototype in include/prototypes.h)
 *
 * Counts set bits in six consecutive words at
 * (char *)&D_8020FE80 + D_8020C038*28 + 0x5C98, then counts the
 * low 8 bits of the first of those words a second time, and
 * returns the total. The original is 4-bit unrolled; this clean
 * version is a plain bit loop with identical counts.
 */

#ifdef NON_MATCHING
s32 func_800BA004(void) {
    u32 *words = (u32 *)((char *)&D_8020FE80 + D_8020C038 * 28 + 0x5C98);
    s32 count = 0;
    s32 i;
    s32 bit;
    for (i = 0; i < 6; i++) {
        for (bit = 0; bit < 32; bit++) {
            if (words[i] & (1u << bit)) {
                count++;
            }
        }
    }
    for (bit = 0; bit < 8; bit++) {
        if (words[0] & (1u << bit)) {
            count++;
        }
    }
    return count;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f2488C/func_800BA004.s")
#endif
