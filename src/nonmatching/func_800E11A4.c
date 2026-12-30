/* NON_MATCHING candidate (wave196 w4) -- NOT matched. Piece: src/f436B0.c.
 * Prototype s32 func_800E11A4(void) in prototypes.h;
 * func_800E06B8 has no prototype there, local extern;
 * D_8020AD5C/AD60/AD64/AD68 header struct pointers cast
 * to char*. Returns 0 at once when D_8020C050 is nonzero.
 * State 0x60 with word D_8020AD5C+0x190 >= 10, and states
 * 0x11/0x12 with that word >= 9, skip to the tail test on
 * s16 D_8020AD5C+0x188. Otherwise flag = u16 at word
 * D_8020AD68+0x148 + state*2, bit 4: when word +0x190
 * plus 8 (flag set) or 6 (clear) reaches word +0x18C, sets
 * bit 0 of byte D_8020AD64+0x15C around a func_800EE5F4
 * call, returning 1 if it returns 1. Then returns 0 when
 * word +0x190 plus a threshold (flag: D_8020FEF0 ? 6 : 4;
 * clear: D_8020FEF0 ? 4 : 2) is below word +0x18C, or when
 * byte D_8020AD60+0x45 has bit 0x40. Tail: returns 0 when
 * (s16 +0x188 & 0x7FFF) is 0x43 or 0x49, or when
 * (s16 +0x188 & 0x3FFF) is not 0, 4 or 5; otherwise
 * returns 1 if any of func_800E06B8, func_800EE5F4,
 * func_800DFBE8, func_800DF81C, func_800E0354 returns 1,
 * else 0.
 */

#ifdef NON_MATCHING
extern s32 func_800E06B8(void);

s32 func_800E11A4(void) {
    char *obj = (char *)D_8020AD5C;
    s32 state;
    s32 flag;
    s32 value;

    if (D_8020C050 != 0) {
        return 0;
    }
    state = *(s16 *)((char *)D_8020AD64 + 4);
    if (!((state == 0x60 && *(s32 *)(obj + 0x190) >= 10) ||
          ((state == 0x11 || state == 0x12) &&
           *(s32 *)(obj + 0x190) >= 9))) {
        char *entry = *(char **)((char *)D_8020AD68 + 0x148) +
                      state * 2;
        s32 threshold;

        flag = *(u16 *)entry & 4;
        if (flag != 0) {
            if (*(s32 *)(obj + 0x190) + 8 >=
                *(s32 *)(obj + 0x18C)) {
                ((char *)D_8020AD64)[0x15C] |= 1;
                if (func_800EE5F4() == 1) {
                    ((char *)D_8020AD64)[0x15C] &= 0xFE;
                    return 1;
                }
                ((char *)D_8020AD64)[0x15C] &= 0xFE;
                flag = *(u16 *)entry & 4;
            }
        } else if (*(s32 *)(obj + 0x190) + 6 >=
                   *(s32 *)(obj + 0x18C)) {
            ((char *)D_8020AD64)[0x15C] |= 1;
            if (func_800EE5F4() == 1) {
                ((char *)D_8020AD64)[0x15C] &= 0xFE;
                return 1;
            }
            ((char *)D_8020AD64)[0x15C] &= 0xFE;
            flag = *(u16 *)entry & 4;
        }
        threshold = flag != 0 ? (D_8020FEF0 != 0 ? 6 : 4)
                              : (D_8020FEF0 != 0 ? 4 : 2);
        if (*(s32 *)(obj + 0x190) + threshold <
            *(s32 *)(obj + 0x18C)) {
            return 0;
        }
        if (((char *)D_8020AD60)[0x45] & 0x40) {
            return 0;
        }
    }
    value = *(s16 *)(obj + 0x188);
    if ((value & 0x7FFF) == 0x43 || (value & 0x7FFF) == 0x49) {
        return 0;
    }
    value &= 0x3FFF;
    if (value != 0 && value != 4 && value != 5) {
        return 0;
    }
    if (func_800E06B8() == 1 || func_800EE5F4() == 1 ||
        func_800DFBE8() == 1 || func_800DF81C() == 1 ||
        func_800E0354() == 1) {
        return 1;
    }
    return 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800E11A4.s")
#endif
