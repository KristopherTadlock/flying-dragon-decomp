/* NON_MATCHING candidate (wave189 w4) -- NOT matched. Piece: src/f176C0.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 func_800AF248(char *rec, s32 *count, s32 arg2)
 * (no prototype in include/prototypes.h. D_802082C8 is not in
 * include/globals.h, local extern below; its address is the
 * first arg of func_800AEA3C, whose prototype is in
 * include/prototypes.h, as are gameGetPressedButtons's and
 * gamePlaySound's.)
 *
 * limit is 2 if bit 0x40 of the s8 at rec+9 is set, else 1.
 * input = gameGetPressedButtons(rec[8]); if input & 0x8000, returns
 * 0. If rec[8] == 4 and arg2 != 0, input = 0. If input &
 * 0x800 and *count != 0: (*count)-- and gamePlaySound(0x1F).
 * If input & 0x400 and *count < limit: (*count)++ and
 * gamePlaySound(0x1F). Then draws a 6-glyph buffer via
 * func_800AEA3C(&D_802082C8, u16 at rec+0 + 2, u16 at rec+2 +
 * (rec[9] & 0x3F), buf) where buf is {*count ? 0xFFFA : 0xF3,
 * 0xFFFD, *count == 1 ? 0xF3 : 0xFFFA, 0xFFFD,
 * *count == 2 ? 0xF3 : 0xFFFA, 0xFFFC}. Returns 1.
 */

extern s32 D_802082C8;

#ifdef NON_MATCHING
s32 func_800AF248(char *rec, s32 *count, s32 arg2) {
    s32 limit = (*(s8 *)(rec + 9) & 0x40) != 0 ? 2 : 1;
    s32 input = gameGetPressedButtons(*(u8 *)(rec + 8));
    s16 buf[6];
    if ((input & 0x8000) != 0) {
        return 0;
    }
    if (*(u8 *)(rec + 8) == 4 && arg2 != 0) {
        input = 0;
    }
    if ((input & 0x800) != 0 && *count != 0) {
        (*count)--;
        gamePlaySound(0x1F);
    }
    if ((input & 0x400) != 0 && *count < limit) {
        (*count)++;
        gamePlaySound(0x1F);
    }
    buf[0] = *count != 0 ? (s16)0xFFFA : 0xF3;
    buf[1] = (s16)0xFFFD;
    buf[2] = *count == 1 ? 0xF3 : (s16)0xFFFA;
    buf[3] = (s16)0xFFFD;
    buf[4] = *count == 2 ? 0xF3 : (s16)0xFFFA;
    buf[5] = (s16)0xFFFC;
    func_800AEA3C(&D_802082C8, *(u16 *)rec + 2,
                  *(u16 *)(rec + 2) + (*(s8 *)(rec + 9) & 0x3F),
                  (u16 *)buf);
    return 1;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f176C0/func_800AF248.s")
#endif
