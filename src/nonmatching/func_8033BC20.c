/* NON_MATCHING candidate (wave209 w2) -- NOT matched. Piece: src/ov1_CA1B4.c.
 * func_8033BC20, 172B, overlay1. Prototype u16(s32,s32,s32)
 * in prototypes.h. Globals absent from shared headers,
 * local externs.
 *
 * Held-input repeat filter for player arg0. If arg1 != 0,
 * clears D_8035E784 and the counter D_8035E78C and returns
 * 0. Otherwise the held mask is D_8013F97E (player 0) or
 * D_8013F986 (player 1): while it is nonzero the counter is
 * cleared and the mask is returned. When it is zero, the
 * current mask (low half D_8013F976 of D_8013F974 for
 * player 0, high half for player 1) is latched into
 * D_8035E784 and the counter increments; once the counter
 * reaches arg2 it is clamped to arg2 and the current mask
 * is returned, before that 0 is returned. The result is
 * also stored to D_8035E778. */
extern u32 D_8013F974;
extern u16 D_8013F976;
extern u16 D_8013F97E;
extern u16 D_8013F986;
extern u16 D_8035E778;
extern u16 D_8035E784;
extern s32 D_8035E78C;
#ifdef NON_MATCHING
u16 func_8033BC20(s32 arg0, s32 arg1, s32 arg2) {
    u16 result = 0;
    if (arg1 != 0) {
        D_8035E784 = 0;
        D_8035E78C = 0;
    } else {
        u16 held = (arg0 == 0) ? D_8013F97E : D_8013F986;
        if (held != 0) {
            D_8035E78C = 0;
            result = held;
        } else {
            u16 cur = (arg0 == 0) ? D_8013F976
                                  : (u16)(D_8013F974 >> 16);
            D_8035E784 = cur;
            D_8035E78C += 1;
            if (D_8035E78C >= arg2) {
                D_8035E784 = cur;
                result = cur;
                D_8035E78C = arg2;
            }
        }
    }
    D_8035E778 = result;
    return result;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/ov1_CA1B4/func_8033BC20.s")
#endif
