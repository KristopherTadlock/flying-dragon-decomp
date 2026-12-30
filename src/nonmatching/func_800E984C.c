/* NON_MATCHING candidate (wave202 w2) -- NOT matched. Piece: src/f4C228.c.
 * func_800E984C, 1320B. Prototype void(void) in
 * prototypes.h matches; all globals/callees declared in
 * the shared headers. Sets byte D_8020AD64+0x35 bit 8,
 * s32 D_8020AD5C+0x104 bit 0x40000, clears byte +0x19
 * bit 0x20 and byte +0x25 bits 0x18, zeroes s16
 * D_8020AD60+0x3E, calls func_800DC350(D_8020AE9C, byte
 * D_8020AD64+0x37, D_8020AD64) and copies byte
 * D_8020AD74+0x38 to D_8020AD64+0x38. When s32
 * D_8020AD5C+0x104 has bit 0x100000: func_800DC480(),
 * func_800F83C4(0) when s16 D_8020AD64+0x14 is 0x1A or
 * 0x24, func_800DC480(), clears bit 0x100000, and unless
 * D_8020C050 & 0x80 runs func_800DC480(), func_800D5F2C(
 * s16 D_8020AD60+0x84 * 3) unless byte D_8020AD74+0x79
 * & 8, func_800DC480(), func_800DACC0(AD64, AD60),
 * func_800DB350(AD64, s16 AD60+0x84, AD74, AD60),
 * func_800D6B40(0), func_800D673C for each of AD64/AD74
 * whose s16 +0x30 is 0 (with AD5C/AD6C), then when s16
 * AD64+0x30 is still 0 sets D_8020C2C0 = 1 and plays
 * sound 0x45. If then s16 +0x30/+0x32 are 0 and byte
 * AD74+0x79 & 8 and D_8020C2CC == 0: gameLoadPalette-
 * CycleLayer() plus s32 AD6C+0x138 = AD5C+0x138 = 0
 * when D_8020FED4 nonzero, else gameStartFadeToColor(5,
 * 0x1E, s32 AD6C+4); D_8020C2CC = 1, D_8020C2D0 = 0x1E,
 * D_8020C2D4 = D_8020AEA0, D_8020C2D8 = s32 AD6C+4,
 * func_800CD438(D_8020AE9C ^ 1), s32 AD5C+0x13C = 0
 * copied as a byte to AD64+0x58, s32 AD5C+0x138 = 0
 * copied to s32 AD64+0x5C. Otherwise, when s16 AD64+0x30
 * is 0 and byte AD74+0x79 lacks bit 8, func_800F330C(
 * D_8020AE9C ^ 1). Bit 0x100000 is cleared again. Then,
 * when s32 AD5C+0x18C == s32 +0x190 and byte AD64+0x4A
 * & 4: f32 AD5C+0x28 = f32 +0x258 + 180.0f, wrapped by
 * -360.0f at >= 360.0f; byte AD64+0x26 ^= 0x80;
 * func_800E1628(); byte +0x4A &= ~4; when byte +0x7D &
 * 0x80, byte +0x26 ^= 0x80 again, f32 AD5C+0x28 +=
 * 180.0f with the same wrap, byte +0x7D &= ~0x80;
 * bytes AD64/AD74+0x35 &= ~0xC, bytes +0x4A &= ~8, s32
 * AD5C/AD6C+0x104 &= ~0x40000. Otherwise s16 AD64+0x8A =
 * s16 +4 and s32 AD64+0x94 = (s32)f32 AD5C+0x28.
 */

#ifdef NON_MATCHING
void func_800E984C(void) {
    char *ad5c = (char *)D_8020AD5C;
    char *ad60 = (char *)D_8020AD60;
    char *ad64 = (char *)D_8020AD64;
    char *ad6c = (char *)D_8020AD6C;
    char *ad74 = (char *)D_8020AD74;

    ad64[0x35] |= 8;
    *(s32 *)(ad5c + 0x104) |= 0x40000;
    ad64[0x19] &= 0xDF;
    ad64[0x25] &= 0xE7;
    *(s16 *)(ad60 + 0x3E) = 0;
    func_800DC350(D_8020AE9C, (u8)ad64[0x37], ad64);
    ad64[0x38] = ad74[0x38];
    if (*(s32 *)(ad5c + 0x104) & 0x100000) {
        s16 hp;

        func_800DC480();
        if (*(s16 *)(ad64 + 0x14) == 0x1A ||
            *(s16 *)(ad64 + 0x14) == 0x24) {
            func_800F83C4(0);
        }
        func_800DC480();
        *(s32 *)(ad5c + 0x104) &= 0xFFEFFFFF;
        if (!(D_8020C050 & 0x80)) {
            func_800DC480();
            if (!(ad74[0x79] & 8)) {
                func_800D5F2C(*(s16 *)(ad60 + 0x84) * 3);
            }
            func_800DC480();
            func_800DACC0(ad64, ad60);
            func_800DB350(ad64, *(s16 *)(ad60 + 0x84), ad74, ad60);
            func_800D6B40(0);
            if (*(s16 *)(ad64 + 0x30) == 0) {
                func_800D673C((Struct_800D673CA *)ad64,
                              (Struct_800D673CB *)ad5c);
            }
            if (*(s16 *)(ad74 + 0x30) == 0) {
                func_800D673C((Struct_800D673CA *)ad74,
                              (Struct_800D673CB *)ad6c);
            }
            hp = *(s16 *)(ad64 + 0x30);
            if (hp == 0) {
                D_8020C2C0 = 1;
                gamePlaySound(0x45);
                hp = *(s16 *)(ad64 + 0x30);
            }
            if (hp == 0 && *(s16 *)(ad64 + 0x32) == 0 &&
                (ad74[0x79] & 8)) {
                if (D_8020C2CC == 0) {
                    if (D_8020FED4 != 0) {
                        gameLoadPaletteCycleLayer();
                        *(s32 *)(ad6c + 0x138) = 0;
                        *(s32 *)(ad5c + 0x138) =
                            *(s32 *)(ad6c + 0x138);
                    } else {
                        gameStartFadeToColor(5, 0x1E,
                                             *(s32 *)(ad6c + 4));
                    }
                    D_8020C2CC = 1;
                    D_8020C2D0 = 0x1E;
                    D_8020C2D4 = D_8020AEA0;
                    D_8020C2D8 = *(s32 *)(ad6c + 4);
                    func_800CD438(D_8020AE9C ^ 1);
                    *(s32 *)(ad5c + 0x13C) = 0;
                    ad64[0x58] = (char)*(s32 *)(ad5c + 0x13C);
                    *(s32 *)(ad5c + 0x138) = 0;
                    *(s32 *)(ad64 + 0x5C) = *(s32 *)(ad5c + 0x138);
                }
            } else if (hp == 0 && !(ad74[0x79] & 8)) {
                func_800F330C(D_8020AE9C ^ 1);
            }
        }
        *(s32 *)(ad5c + 0x104) &= 0xFFEFFFFF;
    }
    if (*(s32 *)(ad5c + 0x18C) == *(s32 *)(ad5c + 0x190) &&
        (ad64[0x4A] & 4)) {
        *(f32 *)(ad5c + 0x28) = *(f32 *)(ad5c + 0x258) + 180.0f;
        if (*(f32 *)(ad5c + 0x28) >= 360.0f) {
            *(f32 *)(ad5c + 0x28) -= 360.0f;
        }
        ad64[0x26] ^= 0x80;
        func_800E1628();
        ad64[0x4A] &= 0xFB;
        if (ad64[0x7D] & 0x80) {
            ad64[0x26] ^= 0x80;
            *(f32 *)(ad5c + 0x28) += 180.0f;
            if (*(f32 *)(ad5c + 0x28) >= 360.0f) {
                *(f32 *)(ad5c + 0x28) -= 360.0f;
            }
            ad64[0x7D] &= 0x7F;
        }
        ad64[0x35] &= 0xF3;
        ad74[0x35] &= 0xF3;
        ad64[0x4A] &= 0xF7;
        ad74[0x4A] &= 0xF7;
        *(s32 *)(ad5c + 0x104) &= 0xFFFBFFFF;
        *(s32 *)(ad6c + 0x104) &= 0xFFFBFFFF;
    } else {
        *(s16 *)(ad64 + 0x8A) = *(s16 *)(ad64 + 4);
        *(s32 *)(ad64 + 0x94) = (s32)*(f32 *)(ad5c + 0x28);
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E984C.s")
#endif
