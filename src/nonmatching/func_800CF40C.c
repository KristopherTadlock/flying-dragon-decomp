/* NON_MATCHING candidate (wave199 w4) -- NOT matched. Piece: src/f39690.c.
 * func_800CF40C, 964B. Unspecified s32 prototype; asm
 * returns leftover state, clean C is void-returning s32 0.
 * Header struct pointers cast to char*; 90.0 double
 * D_80135DE0 written as a literal. Blocks keep asm order
 * so the jal sequence is unchanged.
 * Angle/state dispatch. far = 90.0 < func_800F5500(float
 * D_8020AD6C+0x28, float +0x170). far with s16
 * D_8020AD74+0x14 == 8, or far with s16 +4 == 1, sets
 * byte D_8020AD64+0x36 = 3 / 0x31, copies it to word
 * D_8020AD60+0x1A4, calls func_800CE624, sets word
 * +0x188 = 1, calls func_800D1CFC and returns. Otherwise
 * diff = word D_8020AD60+0x1B8 - s16 +0x1D4; |diff| < 10
 * zeroes s16 +0x1AA and takes the word +0x188 = 1 /
 * func_800D1CFC exit. Byte D_8020AD64+0x2C != 5 with word
 * D_8020AD70+0x188 == 3 jumps to the func_800D1D1C tail.
 * Word D_8020AD60+0x1D8 == 0 sets it to 0x80 (diff < 0)
 * or 1 and returns. Bit 0x80 clear: diff < 0 zeroes s16
 * +0x1AA and exits as above; |diff| < 0x65 calls
 * func_800CFD68(0x80); else byte D_8020AD64+0x4A &= 0xFD,
 * byte +0x36 = 6 (0x31 when |diff| < 0xC9 and s16
 * D_8020AD74+4 is 0xC/0xF/0x12), word +0x1A4 copy,
 * func_800CE624, word +0x188 = 1, func_800D1CFC. Bit 0x80
 * set: diff >= 0 zeroes s16 +0x1AA, sets word +0x188 = 1
 * and returns with no call; diff < 0 with D_8020FED8 == 1,
 * D_8020C104 == 0 and D_8020C080 < 2 zeroes s16 +0x1AA and
 * exits as above; |diff| >= 0x3E9 repeats the code-3
 * block, else func_800CFD68(0x40). Tail: word
 * D_8020AD60+0x1CC = 1, func_800D1D1C, word +0x1CC = 0;
 * unless byte D_8020AD64+0x28 has bits 0xC0 == 0xC0 or
 * 0xA0 == 0xA0, D_8020FED8 == 1, D_8020C104 == 0 and
 * D_8020C080 == 0 are also required. Then word +0x1A4 =
 * byte D_8020AD64+0x36, func_800CE624, word +0x188 = 1
 * unless already 9, func_800D1CFC.
 */

#ifdef NON_MATCHING
s32 func_800CF40C(void) {
    s32 far = 90.0 < (f64)func_800F5500(
                          *(f32 *)((char *)D_8020AD6C + 0x28),
                          *(f32 *)((char *)D_8020AD6C + 0x170));
    s32 a2;
    s32 a3;
    s32 diff;
    s32 adiff;
    s32 v0;

    if (far && *(s16 *)((char *)D_8020AD74 + 0x14) == 8) {
        ((char *)D_8020AD64)[0x36] = 3;
        *(s32 *)((char *)D_8020AD60 + 0x1A4) =
            (u8)((char *)D_8020AD64)[0x36];
        func_800CE624();
        *(s32 *)((char *)D_8020AD60 + 0x188) = 1;
        func_800D1CFC();
        return 0;
    }
    if (far && *(s16 *)((char *)D_8020AD74 + 4) == 1) {
        ((char *)D_8020AD64)[0x36] = 0x31;
        *(s32 *)((char *)D_8020AD60 + 0x1A4) =
            (u8)((char *)D_8020AD64)[0x36];
        func_800CE624();
        *(s32 *)((char *)D_8020AD60 + 0x188) = 1;
        func_800D1CFC();
        return 0;
    }
    a2 = *(s32 *)((char *)D_8020AD60 + 0x1B8);
    a3 = *(s16 *)((char *)D_8020AD60 + 0x1D4);
    diff = a2 - a3;
    adiff = diff >= 0 ? diff : -diff;
    if (adiff < 10) {
        *(s16 *)((char *)D_8020AD60 + 0x1AA) = 0;
        goto exit188;
    }
    if (((u8)((char *)D_8020AD64)[0x2C]) != 5 &&
        *(s32 *)((char *)D_8020AD70 + 0x188) == 3) {
        goto tail;
    }
    v0 = *(s32 *)((char *)D_8020AD60 + 0x1D8);
    if (v0 == 0) {
        *(s32 *)((char *)D_8020AD60 + 0x1D8) = a2 < a3 ? 0x80 : v0 + 1;
        return 0;
    }
    if ((v0 & 0x80) == 0) {
        if (a2 < a3) {
            *(s16 *)((char *)D_8020AD60 + 0x1AA) = 0;
            goto exit188;
        }
        if (adiff < 0x65) {
            goto cfd80;
        }
        goto block5d4;
    }
    if (a2 >= a3) {
        *(s16 *)((char *)D_8020AD60 + 0x1AA) = 0;
        *(s32 *)((char *)D_8020AD60 + 0x188) = 1;
        return 0;
    }
    if (D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C080 < 2) {
        *(s16 *)((char *)D_8020AD60 + 0x1AA) = 0;
        goto exit188;
    }
    if (adiff >= 0x3E9) {
        goto block6cc;
    }
    goto cfd40;
exit188:
    *(s32 *)((char *)D_8020AD60 + 0x188) = 1;
    func_800D1CFC();
    return 0;
block5d4:
    ((char *)D_8020AD64)[0x4A] &= 0xFD;
    ((char *)D_8020AD64)[0x36] = 6;
    *(s32 *)((char *)D_8020AD60 + 0x1A4) =
        (u8)((char *)D_8020AD64)[0x36];
    if (adiff < 0xC9 &&
        (*(s16 *)((char *)D_8020AD74 + 4) == 0xC ||
         *(s16 *)((char *)D_8020AD74 + 4) == 0xF ||
         *(s16 *)((char *)D_8020AD74 + 4) == 0x12)) {
        ((char *)D_8020AD64)[0x36] = 0x31;
        *(s32 *)((char *)D_8020AD60 + 0x1A4) =
            (u8)((char *)D_8020AD64)[0x36];
    }
    func_800CE624();
    *(s32 *)((char *)D_8020AD60 + 0x188) = 1;
    func_800D1CFC();
    goto tail;
cfd80:
    func_800CFD68(0x80);
    goto tail;
block6cc:
    ((char *)D_8020AD64)[0x36] = 3;
    *(s32 *)((char *)D_8020AD60 + 0x1A4) =
        (u8)((char *)D_8020AD64)[0x36];
    func_800CE624();
    *(s32 *)((char *)D_8020AD60 + 0x188) = 1;
    func_800D1CFC();
    goto tail;
cfd40:
    func_800CFD68(0x40);
tail:
    *(s32 *)((char *)D_8020AD60 + 0x1CC) = 1;
    func_800D1D1C();
    *(s32 *)((char *)D_8020AD60 + 0x1CC) = 0;
    if ((((u8)((char *)D_8020AD64)[0x28]) & 0xC0) != 0xC0 &&
        (((u8)((char *)D_8020AD64)[0x28]) & 0xA0) != 0xA0 &&
        !(D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C080 == 0)) {
        return 0;
    }
    *(s32 *)((char *)D_8020AD60 + 0x1A4) = (u8)((char *)D_8020AD64)[0x36];
    func_800CE624();
    if (*(s32 *)((char *)D_8020AD60 + 0x188) != 9) {
        *(s32 *)((char *)D_8020AD60 + 0x188) = 1;
    }
    func_800D1CFC();
    return 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f39690/func_800CF40C.s")
#endif
