/* NON_MATCHING candidate (wave198 w4) -- NOT matched. Piece: src/f57220.c.
 * func_800F0DF0, 904B. No prototype in prototypes.h;
 * func_800F19B4 also absent, local extern.
 * D_8020ADxx header struct pointers cast to char*;
 * 90.0 double D_801369C8 written as a literal.
 * Input/state dispatch returning 0 or 1. Zero
 * s16 D_8020AD60+0x42 bits 0x380 returns 0. Move
 * s16 D_8020AD64+4 in [0x13,0x1D), 0xAA, 0xAB,
 * [0xB5,0xB7), 0xB8 or [0x10E,0x120) is special:
 * with facing byte D_8020AD64+0x26 bit 0x80 set,
 * byte D_8020AD60+0x44 bits 0x60, or clear, bits
 * 0xA0, plus input bit 0x100, calls func_800F15E4
 * and returns 1 when it does. Then facing with pad
 * bit 0x80, or not facing with pad bit 0x40, takes
 * the second dispatch; facing with pad bits 0x60, or
 * not facing with bits 0xA0, first calls
 * func_800DFBE8 (1 returns 1) and, when input bit
 * 0x100 is set, func_800F15E4 (1 returns 1). First
 * dispatch: move 5/8/9, or s16 D_8020AD64+0x14 ==
 * 0x10 with u16 D_8020AD5C+0x124 == 1, returns
 * func_800F1868() == 1; else pad bit 0x20 returns
 * func_800F1178() == 1 and clear returns
 * func_800F19B4() == 1. Second dispatch: same
 * move/state gate to func_800F1868, pad bit 0x20
 * returns func_800F12B0() == 1, else word
 * D_8020AD5C+4 == 0xFF with
 * func_800F5500(float D_8020AD5C+0x28, float
 * D_8020AD5C+0x170) over 90.0 and func_800DFBE8()
 * == 1 returns 1, and finally func_800F13E8() == 1
 * decides. Blocks keep asm order so the jal
 * sequence is unchanged.
 */

#ifdef NON_MATCHING
extern s32 func_800F19B4(void);

s32 func_800F0DF0(void) {
    s32 input = *(s16 *)((char *)D_8020AD60 + 0x42);
    s32 move;
    s32 facing;
    s32 pad;

    if ((input & 0x380) == 0) {
        return 0;
    }
    move = *(s16 *)((char *)D_8020AD64 + 4);
    if ((move >= 0x13 && move < 0x1D) || move == 0xAA ||
        move == 0xAB || (move >= 0xB5 && move < 0xB7) ||
        move == 0xB8 || (move >= 0x10E && move < 0x120)) {
        facing = (u8)((char *)D_8020AD64)[0x26] & 0x80;
        pad = (u8)((char *)D_8020AD60)[0x44];
        if ((facing != 0 ? (pad & 0x60) : (pad & 0xA0)) != 0 &&
            (input & 0x100) != 0) {
            if (func_800F15E4() == 1) {
                return 1;
            }
            facing = (u8)((char *)D_8020AD64)[0x26] & 0x80;
            pad = (u8)((char *)D_8020AD60)[0x44];
        }
    } else {
        facing = (u8)((char *)D_8020AD64)[0x26] & 0x80;
        pad = (u8)((char *)D_8020AD60)[0x44];
    }
    if ((facing != 0 ? (pad & 0x80) : (pad & 0x40)) != 0) {
        goto second;
    }
    if ((facing != 0 ? (pad & 0x60) : (pad & 0xA0)) != 0) {
        if (func_800DFBE8() == 1) {
            return 1;
        }
        if ((*(s16 *)((char *)D_8020AD60 + 0x42) & 0x100) != 0 &&
            func_800F15E4() == 1) {
            return 1;
        }
    }
    move = *(s16 *)((char *)D_8020AD64 + 4);
    if (move == 5 || move == 8 || move == 9 ||
        (*(s16 *)((char *)D_8020AD64 + 0x14) == 0x10 &&
         *(u16 *)((char *)D_8020AD5C + 0x124) == 1)) {
        goto shared;
    }
    if (((u8)((char *)D_8020AD60)[0x44] & 0x20) != 0) {
        return func_800F1178() == 1;
    }
    goto fallback;
shared:
    return func_800F1868() == 1;
fallback:
    return func_800F19B4() == 1;
second:
    move = *(s16 *)((char *)D_8020AD64 + 4);
    if (move == 5 || move == 8 || move == 9 ||
        (*(s16 *)((char *)D_8020AD64 + 0x14) == 0x10 &&
         *(u16 *)((char *)D_8020AD5C + 0x124) == 1)) {
        goto shared;
    }
    if ((pad & 0x20) != 0) {
        return func_800F12B0() == 1;
    }
    if (*(s32 *)((char *)D_8020AD5C + 4) == 0xFF &&
        90.0 < (f64)func_800F5500(
                   *(f32 *)((char *)D_8020AD5C + 0x28),
                   *(f32 *)((char *)D_8020AD5C + 0x170)) &&
        func_800DFBE8() == 1) {
        return 1;
    }
    return func_800F13E8() == 1;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f57220/func_800F0DF0.s")
#endif
