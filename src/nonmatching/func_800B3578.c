/* NON_MATCHING candidate (wave187 w4) -- NOT matched. Piece: src/f1DEEC.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 func_800B3578(void)  (include/prototypes.h has it
 * unspecified; D_80208FB4 is a struct pointer and D_8020904C an
 * s32 in include/globals.h, both cast to the asm's word view.)
 *
 * Poll loop: calls func_800B322C until it returns nonzero
 * (returned as-is) or the unsigned counter D_8020904C falls
 * below the word at (*D_80208FB4)+4, in which case it returns
 * 0. Both globals are re-read on every iteration, as in the asm.
 */

s32 func_800B322C(void);

#ifdef NON_MATCHING
s32 func_800B3578(void) {
    s32 result;
    for (;;) {
        result = func_800B322C();
        if (result != 0) {
            return result;
        }
        if ((u32)D_8020904C < (u32)((s32 *)D_80208FB4)[1]) {
            return 0;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1DEEC/func_800B3578.s")
#endif
