/* NON_MATCHING candidate (wave200 w4) -- NOT matched. Piece: src/f4C228.c.
 * func_800E7B64, 1084B. Double constants D_80136608 (0.2),
 * D_80136610 (0.1) and D_80136618 (135.0) written as
 * literals. A = D_8020AD64, B = D_8020AD5C, C = D_8020AD60
 * below. Sets A byte +0x29 |= 0x80. If A byte +0x4A lacks
 * bit 4, the s32 at B+8 is nonzero and the s16 state at
 * A+4 is 0x53, copies the f32 at B+0x28 to B+0x258 and
 * sets A byte +0x4A |= 4. State 0x54 with the s32 at
 * B+0x190 + 3 >= the s32 at B+0x18C calls func_800E11A4
 * and returns outright if it returns 1. State 0x57, unless
 * D_801224A4 has bit 0x40000000, B byte +0x2B9 is nonzero
 * or the s32 at B+0x104 has bit 0x20000000, and unless
 * the u32 at B+0x16C is >= 0x32 while C byte +0x24 lacks
 * bit 8: sets C byte +0x24 |= 8 and adds 0.2 (D_8020FED4
 * nonzero) or 0.1 to the f32s at C+0x10 and C+0x18, in
 * double. Then, unless the s32 at B+0x18C equals the s32
 * at B+0x190 + 1 (in which case only the tail stores
 * below run): A byte +0x29 &= 0x77, s16s at A+0x20 and
 * A+8 zeroed, f32 at B+0x100 zeroed, and by the previous
 * state s16 at A+0x8A: 0x53 sets the f32 at B+0x28 to
 * B+0x258 + 180 (minus 360 if >= 360), toggles A byte
 * +0x26 bit 0x80, calls func_800E1628, clears A byte
 * +0x4A bit 4, and if A byte +0x7D has bit 0x80 toggles
 * +0x26 again, adds another 180 to B+0x28 (minus 360 if
 * >= 360) and clears +0x7D bit 0x80; 0x57/0x54 calls
 * func_800F558C and, if func_800F5500(B+0x28, B+0x170)
 * exceeds 135.0, func_800ED978(0x1D) and returns with no
 * tail stores; anything else restores B+0x28 from the
 * s32 at A+0x94 as f32. Finally state 0x57 stores 7 to
 * the s32 at A+0x154, A byte +0x2A is zeroed around
 * func_800F54F8 and restored before func_800ED978(0),
 * then func_800D2574. Tail stores: s16 at A+0x8A = state
 * at A+4, s32 at A+0x94 = (s32) f32 at B+0x28.
 */

#ifdef NON_MATCHING
void func_800E7B64(void) {
    char *a = (char *)D_8020AD64;
    char *b = (char *)D_8020AD5C;
    char *c = (char *)D_8020AD60;
    s16 prev;

    a[0x29] |= 0x80;
    if ((a[0x4A] & 4) == 0 && *(s32 *)(b + 8) != 0 &&
        *(s16 *)(a + 4) == 0x53) {
        *(f32 *)(b + 0x258) = *(f32 *)(b + 0x28);
        a[0x4A] |= 4;
    }
    if (*(s16 *)(a + 4) == 0x54 &&
        *(s32 *)(b + 0x190) + 3 >= *(s32 *)(b + 0x18C)) {
        if (func_800E11A4() == 1) {
            return;
        }
    }
    if (*(s16 *)(a + 4) == 0x57 &&
        (D_801224A4 & 0x40000000) == 0 && b[0x2B9] == 0 &&
        (*(s32 *)(b + 0x104) & 0x20000000) == 0 &&
        (*(u32 *)(b + 0x16C) < 0x32 || (c[0x24] & 8) != 0)) {
        f64 delta = D_8020FED4 != 0 ? 0.2 : 0.1;

        c[0x24] |= 8;
        *(f32 *)(c + 0x10) = (f32)((f64)*(f32 *)(c + 0x10) + delta);
        *(f32 *)(c + 0x18) = (f32)((f64)*(f32 *)(c + 0x18) + delta);
    }
    if (*(s32 *)(b + 0x18C) != *(s32 *)(b + 0x190) + 1) {
        goto tail;
    }
    a[0x29] &= 0x77;
    *(s16 *)(a + 0x20) = 0;
    *(s16 *)(a + 8) = *(s16 *)(a + 0x20);
    *(f32 *)(b + 0x100) = 0.0f;
    prev = *(s16 *)(a + 0x8A);
    if (prev == 0x53) {
        f32 angle = *(f32 *)(b + 0x258) + 180.0f;

        *(f32 *)(b + 0x28) = angle;
        if (angle >= 360.0f) {
            *(f32 *)(b + 0x28) = angle - 360.0f;
        }
        a[0x26] ^= 0x80;
        func_800E1628();
        a[0x4A] &= ~4;
        if ((a[0x7D] & 0x80) != 0) {
            a[0x26] ^= 0x80;
            *(f32 *)(b + 0x28) += 180.0f;
            if (*(f32 *)(b + 0x28) >= 360.0f) {
                *(f32 *)(b + 0x28) -= 360.0f;
            }
            a[0x7D] &= 0x7F;
        }
    } else if (prev == 0x57 || prev == 0x54) {
        func_800F558C();
        if (135.0 < (f64)func_800F5500(*(f32 *)(b + 0x28),
                                       *(f32 *)(b + 0x170))) {
            func_800ED978(0x1D);
            return;
        }
    } else {
        *(f32 *)(b + 0x28) = (f32)*(s32 *)(a + 0x94);
    }
    if (*(s16 *)(a + 4) == 0x57) {
        *(s32 *)(a + 0x154) = 7;
    }
    {
        u8 saved = a[0x2A];

        a[0x2A] = 0;
        func_800F54F8();
        a[0x2A] = saved;
        func_800ED978(0);
        func_800D2574();
    }
tail:
    *(s16 *)(a + 0x8A) = *(s16 *)(a + 4);
    *(s32 *)(a + 0x94) = (s32)*(f32 *)(b + 0x28);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E7B64.s")
#endif
