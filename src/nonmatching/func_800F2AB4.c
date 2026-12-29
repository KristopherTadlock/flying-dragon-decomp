/* NON_MATCHING candidate (wave190 w4) -- NOT matched. Piece: src/f57220.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 func_800F2AB4(s32 idx, s32 cursor, s32 acc, s32 end)
 * ABI CAVEAT: no prototype in include/prototypes.h and no C
 * caller; the asm reads three frame slots (cursor/acc/end)
 * before writing them, so they are presumed IPA stack
 * arguments -- the clean prototype makes them explicit
 * parameters, source-level semantics only. D_80130BB0 and
 * D_80130BC8 are not in include/globals.h, local externs
 * below; D_8020AD60 is a header struct pointer, cast to
 * char*. func_800F286C has an unspecified prototype.)
 *
 * limit is 0x5A if D_8020FED4 is nonzero, else 0xB4. Returns
 * 1 if func_800F286C(idx) is 1 or acc is already at least
 * limit. mask is D_80130BB0[idx]. First scan: while the byte
 * at D_8020AD60+0x27C+((end-cursor)&0x1E) does not contain
 * all mask bits, acc grows by the byte at +0x27D of the same
 * slot (returning 1 if acc reaches limit) and cursor steps
 * by 2 (returning 1 once cursor reaches 0x20). Then acc
 * resets to 0 and a second scan from the same cursor sums
 * the +0x27D bytes of consecutive mask-matching slots,
 * returning 0 as soon as the sum exceeds D_80130BC8[idx].
 * Returns 0 if the final sum exceeds that threshold, else 1.
 */

extern u8 D_80130BB0[];
extern u8 D_80130BC8[];

#ifdef NON_MATCHING
s32 func_800F2AB4(s32 idx, s32 cursor, s32 acc, s32 end) {
    s32 limit = D_8020FED4 != 0 ? 0x5A : 0xB4;
    s32 mask;
    s32 thresh;

    if (func_800F286C(idx) == 1) {
        return 1;
    }
    if (acc >= limit) {
        return 1;
    }
    mask = D_80130BB0[idx];
    for (;;) {
        s32 off = (end - cursor) & 0x1E;
        char *base = (char *)D_8020AD60;
        if ((((u8 *)base)[off + 0x27C] & mask) == mask) {
            break;
        }
        acc += ((u8 *)base)[off + 0x27D];
        if (acc >= limit) {
            return 1;
        }
        cursor += 2;
        if (cursor >= 0x20) {
            return 1;
        }
    }
    thresh = D_80130BC8[idx];
    acc = 0;
    while (cursor < 0x20) {
        s32 off = (end - cursor) & 0x1E;
        char *base = (char *)D_8020AD60;
        if ((((u8 *)base)[off + 0x27C] & mask) != mask) {
            break;
        }
        acc += ((u8 *)base)[off + 0x27D];
        if (thresh < acc) {
            return 0;
        }
        cursor += 2;
    }
    return thresh < acc ? 0 : 1;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f57220/func_800F2AB4.s")
#endif
