/* NON_MATCHING candidate (wave200 w4) -- NOT matched. Piece: src/f4C228.c.
 * func_800E4380, 1160B. B = D_8020AD5C, P = D_8020AD6C,
 * A = D_8020AD64, Q = D_8020AD74 below. Returns unless
 * all of: u32 at B+0x16C in [0x3C, 0xC9); s32 at P+0x190
 * <= u16 at P+0x150 or u16 at P+0x152 + 1 < that s32;
 * Q byte +0x29 lacks bit 0x80; func_800F5500(f32 +0x28,
 * f32 +0x170) <= 30.0 for both B and P; u16 at P+0x124
 * is 0 or 5; s16 at Q+4 is neither 0x43 nor 0x49.
 * Parameters by s32 type at B+4: type 0xD gives sounds
 * 0x80/0xDA, byte 0x1A, window [0x14, 0x32]; else
 * 0x86/0x101, byte 0x41, window [0x28, 0x49] (the 0x86
 * is stored on both sides of an s16 A+4 == 0x85 test in
 * the asm). Returns if s32 at B+0x190 is outside the
 * window. If s32 at Q+0x2F0 has bit 0x80: clear it,
 * Q+0x398 = 0, gameStartLoadedSequence, P byte +0x2B9 =
 * 0. Type 0xD subtracts 0x14 from s16 at A+0x30. Then A
 * byte +0x38 = the parameter byte, D_801224A8 = 0, Q
 * byte +0x37 = D_8020AE9C, A byte +0x37 = D_8020AEA0, Q
 * byte +0x26 takes its low 7 bits with bit 0x80 from A
 * byte +0x26 inverted, Q byte +0x35 likewise takes bit
 * 0x80 from Q byte +0x26. D_8020FED8 == 1 with
 * D_8020C104 == 0 increments s32 at Q+0x98. For (B, A)
 * and (P, Q): v = (s32) f32 +0x28 stored to s32 +0x94
 * and s16 +0x88 of the A/Q side, f32 +0x258 = (f32)(s16)
 * v. A byte +0x35 |= 4, Q byte +0x35 |= 8, Q byte +0x7A
 * |= 0x10, s32s at B+0x104 and P+0x104 |= 0x40000, s32s
 * at P+0x13C/B+0x13C and P+0x138/B+0x138 zeroed (B
 * copies P after zeroing). func_800DC480, func_800DE5E0,
 * func_800DED20, func_800DC480. If D_8020FED4 != 0 and
 * (s32 at A+0x2F0 & 0x20 or s32 at Q+0x2F8 & 4):
 * gamePlaySound(0xC9), func_800ED978(0x140), return.
 * Else f32 at P+0x100 = f32 at B+0x100,
 * func_800ED978(sound1), func_800DC480,
 * func_800ED978(sound2), func_800DC480.
 */

#ifdef NON_MATCHING
void func_800E4380(void) {
    char *b = (char *)D_8020AD5C;
    char *p = (char *)D_8020AD6C;
    char *a = (char *)D_8020AD64;
    char *q = (char *)D_8020AD74;
    s32 sound1;
    s32 sound2;
    s32 byte;
    s32 lo;
    s32 hi;
    s32 v;

    if (*(u32 *)(b + 0x16C) < 0x3C || *(u32 *)(b + 0x16C) >= 0xC9) {
        return;
    }
    if (*(s32 *)(p + 0x190) > *(u16 *)(p + 0x150) &&
        *(u16 *)(p + 0x152) + 1 >= *(s32 *)(p + 0x190)) {
        return;
    }
    if ((q[0x29] & 0x80) != 0) {
        return;
    }
    if (30.0 < (f64)func_800F5500(*(f32 *)(b + 0x28), *(f32 *)(b + 0x170))) {
        return;
    }
    if (30.0 < (f64)func_800F5500(*(f32 *)(p + 0x28), *(f32 *)(p + 0x170))) {
        return;
    }
    if (*(u16 *)(p + 0x124) != 0 && *(u16 *)(p + 0x124) != 5) {
        return;
    }
    if (*(s16 *)(q + 4) == 0x43 || *(s16 *)(q + 4) == 0x49) {
        return;
    }
    if (*(s32 *)(b + 4) == 0xD) {
        sound1 = 0x80;
        sound2 = 0xDA;
        byte = 0x1A;
        lo = 0x14;
        hi = 0x32;
    } else {
        sound1 = 0x86;
        sound2 = 0x101;
        byte = 0x41;
        lo = 0x28;
        hi = 0x49;
    }
    if (*(s32 *)(b + 0x190) < lo || hi < *(s32 *)(b + 0x190)) {
        return;
    }
    if ((*(s32 *)(q + 0x2F0) & 0x80) != 0) {
        *(s32 *)(q + 0x2F0) &= ~0x80;
        *(s32 *)(q + 0x398) = 0;
        gameStartLoadedSequence();
        p[0x2B9] = 0;
    }
    if (*(s32 *)(b + 4) == 0xD) {
        *(s16 *)(a + 0x30) -= 0x14;
    }
    a[0x38] = byte;
    D_801224A8 = 0;
    q[0x37] = D_8020AE9C;
    a[0x37] = D_8020AEA0;
    q[0x26] = (q[0x26] & 0x7F) | ((a[0x26] ^ 0x80) & 0x80);
    q[0x35] = (q[0x35] & 0x7F) | (q[0x26] & 0x80);
    if (D_8020FED8 == 1 && D_8020C104 == 0) {
        *(s32 *)(q + 0x98) += 1;
    }
    v = (s32)*(f32 *)(b + 0x28);
    *(s32 *)(a + 0x94) = v;
    *(s16 *)(a + 0x88) = v;
    *(f32 *)(b + 0x258) = (f32)(s16)v;
    v = (s32)*(f32 *)(p + 0x28);
    *(s32 *)(q + 0x94) = v;
    *(s16 *)(q + 0x88) = v;
    *(f32 *)(p + 0x258) = (f32)(s16)v;
    a[0x35] |= 4;
    q[0x35] |= 8;
    q[0x7A] |= 0x10;
    *(s32 *)(b + 0x104) |= 0x40000;
    *(s32 *)(p + 0x104) |= 0x40000;
    *(s32 *)(p + 0x13C) = 0;
    *(s32 *)(b + 0x13C) = *(s32 *)(p + 0x13C);
    *(s32 *)(p + 0x138) = 0;
    *(s32 *)(b + 0x138) = *(s32 *)(p + 0x138);
    func_800DC480();
    func_800DE5E0();
    func_800DED20();
    func_800DC480();
    if (D_8020FED4 != 0 &&
        ((*(s32 *)(a + 0x2F0) & 0x20) != 0 ||
         (*(s32 *)(q + 0x2F8) & 4) != 0)) {
        gamePlaySound(0xC9);
        func_800ED978(0x140);
        return;
    }
    *(f32 *)(p + 0x100) = *(f32 *)(b + 0x100);
    func_800ED978(sound1);
    func_800DC480();
    func_800ED978(sound2);
    func_800DC480();
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E4380.s")
#endif
