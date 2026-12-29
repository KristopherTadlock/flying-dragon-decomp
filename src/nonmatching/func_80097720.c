/* NON_MATCHING candidate (wave188 w4) -- NOT matched. Piece: src/f1050.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_80097720(s16 *base, s32 count, s32 delta,
 *                    s32 low, s32 high, s32 adjust)
 * (no prototype in include/prototypes.h; delta is truncated
 * to s16 by the asm, hence the cast.)
 *
 * Twin of func_800975C8 shifted by 4 bytes: walks count / 4
 * records of 0x40 bytes (remainder ignored; logical shift),
 * adjusting the four s16 fields at +0x04/+0x14/+0x24/+0x34.
 * All four first gain (s16)delta; then if any updated field
 * is below low all four gain adjust, else if any is above
 * high all four lose adjust. Stores truncate to s16.
 */

#ifdef NON_MATCHING
void func_80097720(s16 *base, s32 count, s32 delta, s32 low,
                   s32 high, s32 adjust) {
    u32 i;
    s32 j;
    s16 *rec;
    for (i = 0; i < ((u32)count >> 2); i++) {
        rec = base + 2 + i * 0x20;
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
#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_80097720.s")
#endif
