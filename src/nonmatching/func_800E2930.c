/* NON_MATCHING candidate (wave195 w4) -- NOT matched. Piece: src/f4C228.c.
 * Prototype void func_800E2930(void) in prototypes.h;
 * func_800E06B8 has no prototype there, local extern;
 * D_8020AD5C/AD60/AD64/AD6C header struct pointers cast to
 * char*. Calls func_800F54F8 when D_8020AD6C word +0x104 has
 * bit 0x80000. If D_8020AD64 s16 +4 is 0x5E and D_8020AD5C
 * word +0x16C is below 0x78 unsigned, calls func_800ED978(0x5F)
 * and returns. Then tries func_800E06B8, func_800EE5F4,
 * func_800DF81C, func_800DFBE8, func_800E696C, func_800E04EC,
 * func_800E0354, func_800E043C in order, returning if any
 * returns 1. State 0x5D/0x5F returns; 0x145 calls
 * func_800ED978(0x5E) when word +0x18C < word +0x190 + 2. In
 * state 0x5E, if word +0x104 bit 0x10000 is set and
 * func_800F5500(floats +0x28, +0x170) exceeds D_801364A0,
 * calls func_800ED978(0x1D); if D_8020AD60 byte +0xA3 bit 0x40
 * is set, returns. Depending on D_8020AD64 byte +0x26 bit
 * 0x80, the 0x40/0x80 bits of D_8020AD60 byte +0x44 select
 * func_800ED978(0x5F), storing -1 at D_8020AD5C+8 (when word
 * +0x18C < word +0x190 + 2), or falling through to store
 * -0x7FA1 at s16 +0x188 unless word +8 is 4.
 */

#ifdef NON_MATCHING
extern s32 func_800E06B8(void);

void func_800E2930(void) {
    s32 state;
    u8 flags;

    if (*(s32 *)((char *)D_8020AD6C + 0x104) & 0x80000) {
        func_800F54F8();
    }
    if (*(s16 *)((char *)D_8020AD64 + 4) == 0x5E &&
        (u32)*(s32 *)((char *)D_8020AD5C + 0x16C) < 0x78) {
        func_800ED978(0x5F);
        return;
    }
    if (func_800E06B8() == 1 || func_800EE5F4() == 1 ||
        func_800DF81C() == 1 || func_800DFBE8() == 1 ||
        func_800E696C() == 1 || func_800E04EC() == 1 ||
        func_800E0354() == 1 || func_800E043C() == 1) {
        return;
    }
    state = *(s16 *)((char *)D_8020AD64 + 4);
    if (state == 0x5D || state == 0x5F) {
        return;
    }
    if (state == 0x145) {
        if (*(s32 *)((char *)D_8020AD5C + 0x18C) <
            *(s32 *)((char *)D_8020AD5C + 0x190) + 2) {
            func_800ED978(0x5E);
        }
        return;
    }
    if (state == 0x5E) {
        if (*(s32 *)((char *)D_8020AD5C + 0x104) & 0x10000) {
            if ((f64)func_800F5500(
                    *(f32 *)((char *)D_8020AD5C + 0x28),
                    *(f32 *)((char *)D_8020AD5C + 0x170)) >
                D_801364A0) {
                func_800ED978(0x1D);
                return;
            }
        }
        if (((char *)D_8020AD60)[0xA3] & 0x40) {
            return;
        }
        flags = ((char *)D_8020AD60)[0x44];
        if (((char *)D_8020AD64)[0x26] & 0x80) {
            if (flags & 0x40) {
                func_800ED978(0x5F);
                return;
            }
            if ((flags & 0x80) == 0) {
                goto tail;
            }
        } else {
            if (flags & 0x80) {
                func_800ED978(0x5F);
                return;
            }
            if ((flags & 0x40) == 0) {
                goto tail;
            }
        }
        if (*(s32 *)((char *)D_8020AD5C + 0x18C) <
            *(s32 *)((char *)D_8020AD5C + 0x190) + 2) {
            *(s32 *)((char *)D_8020AD5C + 8) = -1;
        }
        return;
    }
tail:
    if (*(s32 *)((char *)D_8020AD5C + 8) != 4) {
        *(s16 *)((char *)D_8020AD5C + 0x188) = -0x7FA1;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E2930.s")
#endif
