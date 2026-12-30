#include "common.h"

/* NON_MATCHING candidate (wave205 w2) -- NOT matched. Piece: src/f63590.c.
 * func_800F8990, 1812B. Prototype s32() unspecified in
 * prototypes.h; definition s32(s32) per its caller.
 * A = D_8020AD6C, B = D_8020AD74, C = D_8020AD64,
 * P = D_8020AD5C, R = D_8020AD60. This piece includes
 * only common.h, so all globals are local externs. Tables D_80130C08 (f32), D_80130DF4 and
 * D_80130E20 (u8) are absent from globals.h, local
 * externs. Jump table jtbl_80136B60 read from ROM: cases
 * 0..7 in order below. Returns 1 (blocked) when any gate
 * fails, else 0. Gates, in order: s32 A+4 == 0x12 with
 * arg0 in {0xD, 0xE, 4, 0x18, 0x1B, 0x1F}; byte C+0x15C
 * or byte B+0x15C has bits 0x3; kind = D_80130E20[arg0]
 * when D_8020FED4 != 0, else D_80130DF4[arg0] after
 * requiring D_80130C08[arg0] >= (f32)(u32)s32 P+0x16C.
 * Unless kind is 5, 6 or 7: s32 A+8 == -1; s32 A+0x19C
 * == 2; u16 A+0x152 != u16 A+0x150 with u16 A+0x150 <
 * s32 A+0x190 <= u16 A+0x152 + 1; byte B+0x29 & 0x80;
 * s32 B+0x148 != 0; byte A+0x2B9 == 0 with s16 B+4 in
 * {0x44, 0x45, 0x46, 0x4A, 0x4B}; s32 P+4 == 7, byte
 * C+0x38 == 0x26 and s16 B+4 != 0x43; u16 A+0x126 != 0
 * without (s32 A+0x104 bit 0x200000 set and bit
 * 0x4000000 clear); byte C+0x25 & 0x20; s16 B+4 in
 * [0xB9, 0xBE). Then angP = func_800F5500(f32 P+0x28,
 * f32 P+0x170), angA = func_800F5500(f32 A+0x28,
 * f32 A+0x170), byte B+0x25 bit 0x20 is cleared, and
 * kind selects the final test (kind > 7 returns 1).
 * Every case first requires angP <= 30.0. Cases 0, 1, 4,
 * 5, 6 also require angA <= 30.0; cases 2 and 7 require
 * angA >= 30.0; case 3 returns angA > 30.0. With
 * u = u16 A+0x124: case 0 returns 0 when u is 0 or 5
 * (also 1, unless D_8020FED4 == 0, s32 D_8020FE80+0x74
 * != 0 and byte R+0xA3 lacks 0x40), else s16 B+4 !=
 * 0x50; cases 1 and 4 return 0 when u == 1, else
 * s16 B+4 != 0x50; case 2 returns 0 when u is 0, 1 or
 * 5, else 1; case 5 returns 0 when u == 2 or the
 * A+0x150/A+0x152/A+0x190 frame condition above holds,
 * else 1; case 6 returns u != 3; case 7 returns u != 3
 * after the angA >= 30.0 test. Fields by offset.
 */

#ifdef NON_MATCHING
extern char *D_8020AD5C;
extern char *D_8020AD60;
extern char *D_8020AD64;
extern char *D_8020AD6C;
extern char *D_8020AD74;
extern char D_8020FE80[];
extern s32 D_8020FED4;
extern f32 func_800F5500(f32, f32);
extern f32 D_80130C08[];
extern u8 D_80130DF4[];
extern u8 D_80130E20[];

s32 func_800F8990(s32 arg0) {
    char *a = (char *)D_8020AD6C;
    char *b = (char *)D_8020AD74;
    char *c = (char *)D_8020AD64;
    char *p = (char *)D_8020AD5C;
    char *r = (char *)D_8020AD60;
    s32 kind;
    f32 angP;
    f32 angA;
    u16 u;

    if (*(s32 *)(a + 4) == 0x12 &&
        (arg0 == 0xD || arg0 == 0xE || arg0 == 4 ||
         arg0 == 0x18 || arg0 == 0x1B || arg0 == 0x1F)) {
        return 1;
    }
    if ((c[0x15C] & 3) || (b[0x15C] & 3)) {
        return 1;
    }
    if (D_8020FED4 != 0) {
        kind = D_80130E20[arg0];
    } else {
        if (D_80130C08[arg0] <
            (f32)(u32) * (s32 *)(p + 0x16C)) {
            return 1;
        }
        kind = D_80130DF4[arg0];
    }
    if (kind != 5 && kind != 6 && kind != 7) {
        if (*(s32 *)(a + 8) == -1 || *(s32 *)(a + 0x19C) == 2) {
            return 1;
        }
        if (*(u16 *)(a + 0x152) != *(u16 *)(a + 0x150) &&
            *(u16 *)(a + 0x150) < *(s32 *)(a + 0x190) &&
            *(u16 *)(a + 0x152) + 1 >= *(s32 *)(a + 0x190)) {
            return 1;
        }
        if ((b[0x29] & 0x80) || *(s32 *)(b + 0x148) != 0) {
            return 1;
        }
        if (a[0x2B9] == 0 &&
            (*(s16 *)(b + 4) == 0x44 || *(s16 *)(b + 4) == 0x45 ||
             *(s16 *)(b + 4) == 0x46 || *(s16 *)(b + 4) == 0x4A ||
             *(s16 *)(b + 4) == 0x4B)) {
            return 1;
        }
        if (*(s32 *)(p + 4) == 7 && (u8)c[0x38] == 0x26 &&
            *(s16 *)(b + 4) != 0x43) {
            return 1;
        }
        if (*(u16 *)(a + 0x126) != 0 &&
            !((*(s32 *)(a + 0x104) & 0x200000) &&
              !(*(s32 *)(a + 0x104) & 0x4000000))) {
            return 1;
        }
        if (c[0x25] & 0x20) {
            return 1;
        }
        if (*(s16 *)(b + 4) >= 0xB9 && *(s16 *)(b + 4) < 0xBE) {
            return 1;
        }
    }
    angP = func_800F5500(*(f32 *)(p + 0x28), *(f32 *)(p + 0x170));
    angA = func_800F5500(*(f32 *)(a + 0x28), *(f32 *)(a + 0x170));
    b[0x25] = (char)(b[0x25] & 0xDF);
    if (kind < 0 || kind > 7) {
        return 1;
    }
    if (30.0 < (f64)angP) {
        return 1;
    }
    u = *(u16 *)(a + 0x124);
    switch (kind) {
    case 0:
        if (30.0 < (f64)angA) {
            return 1;
        }
        if (u == 0 || u == 5) {
            return 0;
        }
        if (u == 1 &&
            (D_8020FED4 != 0 ||
             *(s32 *)(D_8020FE80 + 0x74) == 0 ||
             (r[0xA3] & 0x40))) {
            return 0;
        }
        return *(s16 *)(b + 4) != 0x50;
    case 1:
    case 4:
        if (30.0 < (f64)angA) {
            return 1;
        }
        if (u == 1) {
            return 0;
        }
        return *(s16 *)(b + 4) != 0x50;
    case 2:
        if ((f64)angA < 30.0) {
            return 1;
        }
        return !(u == 0 || u == 1 || u == 5);
    case 3:
        return 30.0 < (f64)angA;
    case 5:
        if (30.0 < (f64)angA) {
            return 1;
        }
        if (u == 2) {
            return 0;
        }
        return !(*(u16 *)(a + 0x152) != *(u16 *)(a + 0x150) &&
                 *(u16 *)(a + 0x150) < *(s32 *)(a + 0x190) &&
                 *(u16 *)(a + 0x152) + 1 >=
                     *(s32 *)(a + 0x190));
    case 6:
        if (30.0 < (f64)angA) {
            return 1;
        }
        return u != 3;
    default: /* case 7 */
        if ((f64)angA < 30.0) {
            return 1;
        }
        return u != 3;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f63590/func_800F8990.s")
#endif
