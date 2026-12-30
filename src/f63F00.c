#include "common.h"

/* NON_MATCHING candidate (wave202 w2) -- NOT matched. Piece: src/f63F00.c.
 * func_800F9300, 1332B. Unspecified void prototype in
 * prototypes.h; definition void(void). This piece
 * includes only common.h, so the D_8020ADxx/D_8020AE9C/
 * D_8020AEA0/D_8020FED4 globals and callees are local
 * externs, as are byte tables D_80130E73/D_80130F1F
 * (absent from globals.h). Stores (u8)D_8020AE9C to byte D_8020AD74+0x37
 * and (u8)D_8020AEA0 to byte D_8020AD64+0x37, zeroes s16
 * D_8020AD74+0x16 when D_8020AEA0 < 2, and reads mode =
 * table[(u8)D_8020AD64+0x38 * 4] from D_80130F1F when
 * D_8020FED4 nonzero, else D_80130E73. Headings are f32
 * +0x28 of D_8020AD5C/D_8020AD6C, wraps subtract 360.0f
 * at >= 360.0f, facing bits are byte +0x26/+0x35 bit
 * 0x80 of D_8020AD64/D_8020AD74. Mode 0: AD6C heading =
 * AD5C heading + 180.0f wrapped, AD74 facing = inverse
 * of AD64. Mode 1: AD6C heading = AD5C heading, AD74
 * facing = AD64 facing. Mode 2: AD5C heading += 180.0f
 * wrapped and copied to AD6C, AD64 facing bits toggle,
 * AD74 facing follows AD64. Mode 3: AD5C heading +=
 * 180.0f wrapped, AD6C heading = that + 180.0f wrapped,
 * AD64 facing bits toggle, AD74 facing = inverse of
 * AD64. Other modes change no heading/facing. Then s32
 * AD64+0x94 and s16 +0x88 get (s32)AD5C heading, s32
 * AD74+0x94 and s16 +0x88 get (s32)AD6C heading; byte
 * AD64+0x35 |= 4, byte AD74+0x35 |= 8, bytes +0x4A &= ~8
 * on both, byte AD74+0x7A |= 0x10, s32 AD5C/AD6C+0x104
 * |= 0x40000; func_800DE5E0(), func_800DED20(),
 * func_800DC480() run twice; s32 AD6C+0x13C/+0x138 are
 * zeroed and copied to AD5C, f32 +0x1A0/+0x1A4/+0x1A8/
 * +0x1AC are zeroed on both; finally func_800F90A4(
 * -v[0], v[1], v[2]) where v is the f32 triple pointed
 * to by ((f32 **)s32 D_8020AD78+0x114)[byte AD64+0x38].
 */

#ifdef NON_MATCHING
extern char D_80130E73;
extern char D_80130F1F;
extern char *D_8020AD5C;
extern char *D_8020AD64;
extern char *D_8020AD6C;
extern char *D_8020AD74;
extern char *D_8020AD78;
extern s32 D_8020AE9C;
extern s32 D_8020AEA0;
extern s32 D_8020FED4;
extern void func_800DE5E0(void);
extern void func_800DED20();
extern void func_800DC480(void);
extern void func_800F90A4(f32, f32, f32);

void func_800F9300(void) {
    char *ad5c = (char *)D_8020AD5C;
    char *ad64 = (char *)D_8020AD64;
    char *ad6c = (char *)D_8020AD6C;
    char *ad74 = (char *)D_8020AD74;
    char *ad78 = (char *)D_8020AD78;
    u8 mode;
    f32 *vec;

    ad74[0x37] = (char)D_8020AE9C;
    ad64[0x37] = (char)D_8020AEA0;
    if (D_8020AEA0 < 2) {
        *(s16 *)(ad74 + 0x16) = 0;
    }
    if (D_8020FED4 != 0) {
        mode = (u8)(&D_80130F1F)[(u8)ad64[0x38] * 4];
    } else {
        mode = (u8)(&D_80130E73)[(u8)ad64[0x38] * 4];
    }
    switch (mode) {
    case 0:
        *(f32 *)(ad6c + 0x28) = *(f32 *)(ad5c + 0x28) + 180.0f;
        if (*(f32 *)(ad6c + 0x28) >= 360.0f) {
            *(f32 *)(ad6c + 0x28) -= 360.0f;
        }
        ad74[0x26] = (ad74[0x26] & 0x7F) | ((ad64[0x26] ^ 0x80) & 0x80);
        ad74[0x35] = (ad74[0x35] & 0x7F) | (ad74[0x26] & 0x80);
        break;
    case 1:
        *(f32 *)(ad6c + 0x28) = *(f32 *)(ad5c + 0x28);
        ad74[0x26] = (ad74[0x26] & 0x7F) | (ad64[0x26] & 0x80);
        ad74[0x35] = (ad74[0x35] & 0x7F) | (ad74[0x26] & 0x80);
        break;
    case 2:
        *(f32 *)(ad5c + 0x28) += 180.0f;
        if (*(f32 *)(ad5c + 0x28) >= 360.0f) {
            *(f32 *)(ad5c + 0x28) -= 360.0f;
        }
        *(f32 *)(ad6c + 0x28) = *(f32 *)(ad5c + 0x28);
        ad64[0x26] ^= 0x80;
        ad64[0x35] ^= 0x80;
        ad74[0x26] = (ad74[0x26] & 0x7F) | (ad64[0x26] & 0x80);
        ad74[0x35] = (ad74[0x35] & 0x7F) | (ad74[0x26] & 0x80);
        break;
    case 3:
        *(f32 *)(ad5c + 0x28) += 180.0f;
        if (*(f32 *)(ad5c + 0x28) >= 360.0f) {
            *(f32 *)(ad5c + 0x28) -= 360.0f;
        }
        *(f32 *)(ad6c + 0x28) = *(f32 *)(ad5c + 0x28) + 180.0f;
        if (*(f32 *)(ad6c + 0x28) >= 360.0f) {
            *(f32 *)(ad6c + 0x28) -= 360.0f;
        }
        ad64[0x26] ^= 0x80;
        ad64[0x35] ^= 0x80;
        ad74[0x26] = (ad74[0x26] & 0x7F) | ((ad64[0x26] ^ 0x80) & 0x80);
        ad74[0x35] = (ad74[0x35] & 0x7F) | (ad74[0x26] & 0x80);
        break;
    default:
        break;
    }
    *(s32 *)(ad64 + 0x94) = (s32)*(f32 *)(ad5c + 0x28);
    *(s16 *)(ad64 + 0x88) = (s16)*(s32 *)(ad64 + 0x94);
    *(s32 *)(ad74 + 0x94) = (s32)*(f32 *)(ad6c + 0x28);
    *(s16 *)(ad74 + 0x88) = (s16)*(s32 *)(ad74 + 0x94);
    ad64[0x35] |= 4;
    ad74[0x35] |= 8;
    ad64[0x4A] &= 0xF7;
    ad74[0x4A] &= 0xF7;
    ad74[0x7A] |= 0x10;
    *(s32 *)(ad5c + 0x104) |= 0x40000;
    *(s32 *)(ad6c + 0x104) |= 0x40000;
    func_800DE5E0();
    func_800DED20();
    func_800DC480();
    func_800DE5E0();
    func_800DED20();
    func_800DC480();
    *(s32 *)(ad6c + 0x13C) = 0;
    *(s32 *)(ad5c + 0x13C) = *(s32 *)(ad6c + 0x13C);
    *(s32 *)(ad6c + 0x138) = 0;
    *(s32 *)(ad5c + 0x138) = *(s32 *)(ad6c + 0x138);
    *(f32 *)(ad6c + 0x1AC) = 0.0f;
    *(f32 *)(ad6c + 0x1A8) = *(f32 *)(ad6c + 0x1AC);
    *(f32 *)(ad6c + 0x1A4) = *(f32 *)(ad6c + 0x1AC);
    *(f32 *)(ad6c + 0x1A0) = *(f32 *)(ad6c + 0x1AC);
    *(f32 *)(ad5c + 0x1AC) = *(f32 *)(ad6c + 0x1AC);
    *(f32 *)(ad5c + 0x1A8) = *(f32 *)(ad6c + 0x1AC);
    *(f32 *)(ad5c + 0x1A4) = *(f32 *)(ad6c + 0x1AC);
    *(f32 *)(ad5c + 0x1A0) = *(f32 *)(ad6c + 0x1AC);
    vec = ((f32 **)*(s32 *)(ad78 + 0x114))[(u8)ad64[0x38]];
    func_800F90A4(-vec[0], vec[1], vec[2]);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f63F00/func_800F9300.s")
#endif
