/* NON_MATCHING candidate (wave184 w5) -- NOT matched. Piece: src/f786B0.c.
 * Best known diff: 68 (docs/near-misses.md wave 129).
 *
 * __osPfsCheckSum [tentative identification,
 * docs/libultra-identification.md]
 * void __osPfsCheckSum(char *idPage, u16 *sum, u16 *invSum)
 * (prototype: include/prototypes.h:1085.)
 *
 * Controller-pak ID checksum: over the first 0x1C u16 words of the
 * ID page, *sum accumulates the words and *invSum accumulates their
 * bitwise complements, both truncating to u16 at every step (the
 * asm stores/reloads through memory each iteration; the values are
 * the same). The asm also zeroes $v0 on return despite the void
 * prototype. Callers verify a pak ID by comparing both sums.
 */

#ifdef NON_MATCHING
void __osPfsCheckSum(char *idPage, u16 *sum, u16 *invSum) {
    u16 *w = (u16 *)idPage;
    s32 i;
    *invSum = 0;
    *sum = 0;
    for (i = 0; i < 0x1C; i++) {
        *sum += w[i];
        *invSum += (u16)~w[i];
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f786B0/__osPfsCheckSum.s")
#endif
