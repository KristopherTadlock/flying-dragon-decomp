/* NON_MATCHING candidate (wave185 w4) -- NOT matched. Piece: src/f11CA0.c.
 * Best known diff: 6 (docs/near-misses.md waves 119-123, plateau).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800A98FC(void)   (no prototype in include/prototypes.h)
 *
 * Unless the low two bits of D_8020C274 are 0 or 3: zero the 16 words
 * at D_8020C190..D_8020C1D0, fill the 16 words at
 * D_8020C1D0..D_8020C210 with the byte D_80129470[(D_8020FF70-1)*16]
 * (zero-extended), and set D_8020C214 to the byte
 * D_801294EF[D_8020FF70]. The two byte tables are not in
 * include/globals.h yet -- local externs below.
 */

extern u8 D_80129470[]; /* header gap */
extern u8 D_801294EF[]; /* header gap */

#ifdef NON_MATCHING
void func_800A98FC(void) {
    s32 mode = D_8020C274 & 3;
    s32 i;
    u8 b;
    if (mode == 0 || mode == 3) {
        return;
    }
    for (i = 0; i < 16; i++) {
        D_8020C190[i] = 0;
    }
    b = D_80129470[(D_8020FF70 - 1) * 16];
    for (i = 0; i < 16; i++) {
        D_8020C1D0[i] = b;
    }
    D_8020C214 = D_801294EF[D_8020FF70];
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f11CA0/func_800A98FC.s")
#endif
