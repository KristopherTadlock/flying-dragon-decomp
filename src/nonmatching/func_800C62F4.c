/* NON_MATCHING candidate (wave187 w4) -- NOT matched. Piece: src/f3019C.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800C62F4(void)  (no prototype in include/prototypes.h;
 * D_8020A748 not in include/globals.h, declared locally.)
 *
 * Zeroes 62 consecutive s16 at D_8020A748..D_8020A7C2: the asm
 * stores the first two directly, then loops in 8-byte strides
 * over D_8020A74C..D_8020A7C4. Same shape as func_800B9D54 at
 * halfword width.
 */

extern s16 D_8020A748[];

#ifdef NON_MATCHING
void func_800C62F4(void) {
    s32 i;
    for (i = 0; i < 62; i++) {
        D_8020A748[i] = 0;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3019C/func_800C62F4.s")
#endif
