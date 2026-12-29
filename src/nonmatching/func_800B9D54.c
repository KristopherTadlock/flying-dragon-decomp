/* NON_MATCHING candidate (wave187 w4) -- NOT matched. Piece: src/f2488C.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800B9D54(void)  (no prototype in include/prototypes.h;
 * D_80209238 is s32[] in include/globals.h.)
 *
 * Zeroes ten consecutive words at D_80209238..D_8020925C: the asm
 * stores the first two directly, then loops in 0x10-byte strides
 * over D_80209240..D_80209260. The clean loop covers the same
 * memory; whether the tail is one array or adjacent objects is
 * not distinguishable from the asm.
 */


#ifdef NON_MATCHING
void func_800B9D54(void) {
    s32 i;
    for (i = 0; i < 10; i++) {
        D_80209238[i] = 0;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f2488C/func_800B9D54.s")
#endif
