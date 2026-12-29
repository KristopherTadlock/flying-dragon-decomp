/* NON_MATCHING candidate (wave188 w4) -- NOT matched. Piece: src/f1050.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800975C8(s16 *base, s32 count, s32 delta,
 *                    s32 low, s32 high, s32 adjust)
 * (no prototype in include/prototypes.h; delta is truncated
 * to s16 by the asm, hence the cast.)
 *
 * Walks count / 4 records of 0x40 bytes (remainder ignored;
 * count is shifted logically, so a negative count is huge).
 * Each record's four s16 fields at +0x00/+0x10/+0x20/+0x30
 * first all gain (s16)delta. Then, on the updated values: if
 * any field is below low, all four gain adjust; else if any
 * field is above high, all four lose adjust. Stores are s16,
 * so every step truncates.
 */

#ifdef NON_MATCHING
void func_800975C8(s16 *base, s32 count, s32 delta, s32 low,
                   s32 high, s32 adjust) {
    u32 i;
    s32 j;
    s16 *rec;
    for (i = 0; i < ((u32)count >> 2); i++) {
        rec = base + i * 0x20;
        for (j = 0; j < 4; j++) {
            rec[j * 8] = (s16)(rec[j * 8] + (s16)delta);
        }
        if (rec[0] < low || rec[8] < low || rec[16] < low ||
            rec[24] < low) {
            for (j = 0; j < 4; j++) {
                rec[j * 8] = (s16)(rec[j * 8] + adjust);
            }
        } else if (rec[0] > high || rec[8] > high ||
                   rec[16] > high || rec[24] > high) {
            for (j = 0; j < 4; j++) {
                rec[j * 8] = (s16)(rec[j * 8] - adjust);
            }
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_800975C8.s")
#endif
