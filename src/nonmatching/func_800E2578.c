/* NON_MATCHING candidate (wave198 w4) -- NOT matched. Piece: src/f4C228.c.
 * func_800E2578, 952B. Prototype void
 * func_800E2578(void) in prototypes.h;
 * func_800E06B8 absent there, local extern.
 * D_8020ADxx header struct pointers cast to char*;
 * 90.0 doubles D_80136490/D_80136498 written as
 * literals. Word D_8020AD5C+0x104 gets bit 0x40000
 * set and 0x80000 cleared when word D_8020AD5C+4 is
 * 0x13 and s16 D_8020AD64+4 is 0x11 or 0x12, else
 * the reverse. Unless that move is 0x11/0x12 it
 * returns. The chain func_800E06B8, func_800EE5F4,
 * func_800DFBE8, func_800E696C, func_800E04EC,
 * func_800E0354, func_800E043C: any returning 1
 * clears byte D_8020AD64+0x4A bit 2 and returns.
 * Then, when (u32)word D_8020AD5C+0x16C >= 0x64:
 * word D_8020AD5C+0x104 bit 0x10000 with
 * func_800F5500(float D_8020AD5C+0x28, float
 * D_8020AD5C+0x170) over 90.0 calls
 * func_800ED978(0x1D) and clears the byte bit.
 * Otherwise D_8020FED4 nonzero with the byte bit
 * set increments byte D_8020AD60+0x53: reaching 5
 * clears the bit and calls func_800ED978(0x145)
 * when the same distance is at least 90.0; below 5
 * the bit sets when facing byte D_8020AD64+0x26
 * bit 0x80 matches byte D_8020AD60+0x44 bit 0x80,
 * or not facing matches bit 0x40, and clears
 * otherwise. Failing the FED4/bit gate, byte
 * D_8020AD60+0xA3 bit 0x40 with word
 * D_8020AD60+0x1A4 == 0x31 sets the bit, else
 * func_800E11A4 runs. A timer below 0x64 clears
 * the byte bit.
 */

#ifdef NON_MATCHING
extern s32 func_800E06B8(void);

void func_800E2578(void) {
    char *self = (char *)D_8020AD5C;
    char *other = (char *)D_8020AD64;
    s32 move;

    if (*(s32 *)(self + 4) == 0x13 &&
        (*(s16 *)(other + 4) == 0x11 ||
         *(s16 *)(other + 4) == 0x12)) {
        *(s32 *)(self + 0x104) |= 0x40000;
        *(s32 *)(self + 0x104) &= ~0x80000;
    } else {
        *(s32 *)(self + 0x104) &= ~0x40000;
        *(s32 *)(self + 0x104) |= 0x80000;
    }
    move = *(s16 *)(other + 4);
    if (move != 0x11 && move != 0x12) {
        return;
    }
    if (func_800E06B8() == 1 || func_800EE5F4() == 1 ||
        func_800DFBE8() == 1 || func_800E696C() == 1 ||
        func_800E04EC() == 1 || func_800E0354() == 1 ||
        func_800E043C() == 1) {
        other[0x4A] &= 0xFD;
        return;
    }
    if ((u32)*(s32 *)(self + 0x16C) >= 0x64) {
        if ((*(s32 *)(self + 0x104) & 0x10000) != 0 &&
            90.0 < (f64)func_800F5500(*(f32 *)(self + 0x28),
                                      *(f32 *)(self + 0x170))) {
            func_800ED978(0x1D);
            other[0x4A] &= 0xFD;
            return;
        }
        if (D_8020FED4 != 0 && ((u8)other[0x4A] & 2) != 0) {
            ((char *)D_8020AD60)[0x53]++;
            if ((u8)((char *)D_8020AD60)[0x53] >= 5) {
                other[0x4A] &= 0xFD;
                if ((f64)func_800F5500(*(f32 *)(self + 0x28),
                                       *(f32 *)(self + 0x170)) >=
                    90.0) {
                    func_800ED978(0x145);
                }
                return;
            }
            if (((u8)other[0x26] & 0x80) != 0
                    ? ((u8)((char *)D_8020AD60)[0x44] & 0x80) != 0
                    : ((u8)((char *)D_8020AD60)[0x44] & 0x40) != 0) {
                other[0x4A] |= 2;
            } else {
                other[0x4A] &= 0xFD;
            }
            return;
        }
        if (((u8)((char *)D_8020AD60)[0xA3] & 0x40) != 0 &&
            *(s32 *)((char *)D_8020AD60 + 0x1A4) == 0x31) {
            other[0x4A] |= 2;
        } else {
            func_800E11A4();
        }
        return;
    }
    other[0x4A] &= 0xFD;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E2578.s")
#endif
