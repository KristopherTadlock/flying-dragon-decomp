/* NON_MATCHING candidate (wave189 w4) -- NOT matched. Piece: src/f436B0.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 func_800DF0FC(s32 index, s32 mask)
 * (no prototype in include/prototypes.h. D_8020FED4 is s32 and
 * D_8020AEA8 is a struct array in include/globals.h, cast to
 * char* at the use site. D_8013013C/D_80130140/D_80130160 are
 * not in the header, local externs below.)
 *
 * Record rec = (char *)D_8020AEA8 + index * 764 + D_8020FED4 * 9.
 * Gathers nine bytes into buf: rec[0xA9], then rec[0xAE],
 * rec[0xAB], rec[0xAC], rec[0xAD], rec[0xB2], rec[0xAF],
 * rec[0xB0], rec[0xB1] (asm copy loop is 2x unrolled). Result
 * starts as D_80130160[buf[0]] if D_8013013C & mask, else 0;
 * for i in 1..8, if D_80130140[i - 1] & mask, result |=
 * D_80130160[buf[i]] (asm unrolls this 4x). Returns
 * result | (mask & 0xF803).
 */

extern s32 D_8013013C;
extern s32 D_80130140[];
extern s32 D_80130160[];

#ifdef NON_MATCHING
s32 func_800DF0FC(s32 index, s32 mask) {
    char *rec = (char *)D_8020AEA8 + index * 764 + D_8020FED4 * 9;
    u8 buf[9];
    s32 result;
    s32 i;
    buf[0] = *(u8 *)(rec + 0xA9);
    buf[1] = *(u8 *)(rec + 0xAE);
    buf[2] = *(u8 *)(rec + 0xAB);
    buf[3] = *(u8 *)(rec + 0xAC);
    buf[4] = *(u8 *)(rec + 0xAD);
    buf[5] = *(u8 *)(rec + 0xB2);
    buf[6] = *(u8 *)(rec + 0xAF);
    buf[7] = *(u8 *)(rec + 0xB0);
    buf[8] = *(u8 *)(rec + 0xB1);
    result = 0;
    if ((D_8013013C & mask) != 0) {
        result = D_80130160[buf[0]];
    }
    for (i = 1; i < 9; i++) {
        if ((D_80130140[i - 1] & mask) != 0) {
            result |= D_80130160[buf[i]];
        }
    }
    return result | (mask & 0xF803);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DF0FC.s")
#endif
