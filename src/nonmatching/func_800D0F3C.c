/* NON_MATCHING candidate (wave204 w2) -- NOT matched. Piece: src/f3B9F0.c.
 * func_800D0F3C, 1700B. No prototype in prototypes.h;
 * definition s32(s32) (caller in src/f3A968.c declares
 * s32 func_800D0F3C(s32)). Q = D_8020AD64, A = D_8020AD5C.
 * Returns func_800D07A0() when 90.0 (f64 D_80135E88, read
 * from ROM) < (f64) func_800F5500(f32 A+0x28, f32 A+0x170),
 * when s32 Q+0x184 == 0, or when D_8020FED4 != 0 and
 * s32 Q+0x2F0 & 0x40. When D_8020FED4 != 0 it then returns
 * func_800D07B4(arg, 1, arg) in demo mode (D_8020FED8 == 1
 * and D_8020C104 == 0), else replaces arg with 0x1E.
 * Switches on arg (jump table jtbl_80135E90, read from
 * ROM; case 9 and arg > 30 return 0): most cases return
 * func_800D0DF0(func_800D07B4, code) (case 0 passes
 * func_800D0860, code 0x9B; case 30 passes
 * func_800D0BD0()'s result, returning 0 when that is 0),
 * func_800D07B4(code, 1, arg) directly (cases 2, 6, 11,
 * 16, 27, with s16 Q+0x30 range checks in 2/6/16 and a
 * func_800D5ED0() call in 16), or func_800D09DC(code)
 * (cases 3, 4, 7, 8, returning func_800D07A0() when
 * s32 Q+0x16C == 0, decrementing s16 Q+0x30 by 5 in 3/4
 * when the call returns 1). Demo mode short-circuits
 * cases 2, 3, 4, 6, 7, 8, 11 and 16 to the direct call.
 * Callees func_800D07A0/func_800D07B4 have unspecified
 * prototypes; D_80135E88 is absent from globals.h, local
 * extern. Fields by offset.
 */

#ifdef NON_MATCHING
extern f64 D_80135E88;

#define D0F3C_DEMO (D_8020FED8 == 1 && D_8020C104 == 0)

s32 func_800D0F3C(s32 arg) {
    char *q = (char *)D_8020AD64;
    char *a = (char *)D_8020AD5C;
    s16 hp;
    s32 code;

    if (D_80135E88 < (f64)func_800F5500(*(f32 *)(a + 0x28),
                                        *(f32 *)(a + 0x170))) {
        return func_800D07A0();
    }
    if (*(s32 *)(q + 0x184) == 0) {
        return func_800D07A0();
    }
    if (D_8020FED4 != 0 && (*(s32 *)(q + 0x2F0) & 0x40)) {
        return func_800D07A0();
    }
    if (D_8020FED4 != 0) {
        if (D0F3C_DEMO) {
            return func_800D07B4(arg, 1, arg);
        }
        arg = 0x1E;
    }
    switch (arg) {
    case 0:
        return func_800D0DF0(func_800D0860, 0x9B);
    case 1:
        return func_800D0DF0(func_800D07B4, 0x8C);
    case 2:
        if (D0F3C_DEMO) {
            return func_800D07B4(0x8F, 1, arg);
        }
        if (*(s16 *)(q + 0x30) >= 0x15) {
            return func_800D07B4(0x8F, 1, arg);
        }
        return 0;
    case 3:
        if (D0F3C_DEMO) {
            return func_800D09DC(0x93);
        }
        if (*(s32 *)(q + 0x16C) == 0) {
            return func_800D07A0();
        }
        hp = *(s16 *)(q + 0x30);
        if (hp < 0xC9 && hp >= 6) {
            if (func_800D09DC(0x93) == 1) {
                *(s16 *)(q + 0x30) -= 5;
            }
            return 1;
        }
        return 0;
    case 4:
        if (D0F3C_DEMO) {
            return func_800D09DC(0x90);
        }
        if (*(s32 *)(q + 0x16C) == 0) {
            return func_800D07A0();
        }
        hp = *(s16 *)(q + 0x30);
        if (hp < 0x33 && hp >= 6) {
            if (func_800D09DC(0x90) == 1) {
                *(s16 *)(q + 0x30) -= 5;
            }
            return 1;
        }
        return 0;
    case 5:
        return func_800D0DF0(func_800D07B4, 0x8D);
    case 6:
        if (D0F3C_DEMO) {
            return func_800D07B4(0x9B, 1, arg);
        }
        hp = *(s16 *)(q + 0x30);
        if (hp < 0x65 && hp >= 2) {
            return func_800D07B4(0x9B, 1, arg);
        }
        return 0;
    case 7:
        if (D0F3C_DEMO) {
            return func_800D09DC(0x8F);
        }
        if (*(s32 *)(q + 0x16C) == 0) {
            return func_800D07A0();
        }
        if (*(s16 *)(q + 0x30) < 0x33 && func_800D09DC(0x8F) == 1) {
            return 1;
        }
        return 0;
    case 8:
        if (D0F3C_DEMO) {
            return func_800D09DC(0x88);
        }
        if (*(s32 *)(q + 0x16C) == 0) {
            return func_800D07A0();
        }
        if (*(s16 *)(q + 0x30) < 0x33 && func_800D09DC(0x88) == 1) {
            return 1;
        }
        return 0;
    case 10:
        return func_800D0DF0(func_800D07B4, 0xB3);
    case 11:
        if (D0F3C_DEMO) {
            return func_800D07B4(0x92, 1, arg);
        }
        if (func_800D07B4(0x92, 1, arg) == 1) {
            return 1;
        }
        return 0;
    case 12:
        return func_800D0DF0(func_800D07B4, 0xA6);
    case 13:
        return func_800D0DF0(func_800D07B4, 0x9A);
    case 14:
        return func_800D0DF0(func_800D07B4, 0xB2);
    case 15:
        return func_800D0DF0(func_800D07B4, 0x9E);
    case 16:
        if (D0F3C_DEMO) {
            return func_800D07B4(0xA4, 1, arg);
        }
        if (*(s16 *)(q + 0x30) < 0x33 &&
            func_800D07B4(0xA4, 1, arg) == 1) {
            func_800D5ED0();
            return 1;
        }
        return 0;
    case 17:
        return func_800D0DF0(func_800D07B4, 0xA4);
    case 18:
        return func_800D0DF0(func_800D07B4, 0xB2);
    case 19:
        return func_800D0DF0(func_800D07B4, 0xA6);
    case 20:
        return func_800D0DF0(func_800D07B4, 0x9C);
    case 21:
        return func_800D0DF0(func_800D07B4, 0x9D);
    case 22:
        return func_800D0DF0(func_800D07B4, 0x9E);
    case 23:
        return func_800D0DF0(func_800D07B4, 0xA3);
    case 24:
        return func_800D0DF0(func_800D07B4, 0xB2);
    case 25:
        return func_800D0DF0(func_800D07B4, 0xA6);
    case 26:
        return func_800D0DF0(func_800D07B4, 0x99);
    case 27:
        return func_800D07B4(0xA3, 1, arg);
    case 28:
        return func_800D0DF0(func_800D07B4, 0xB2);
    case 29:
        return func_800D0DF0(func_800D07B4, 0xA8);
    case 30:
        code = func_800D0BD0();
        if (code == 0) {
            return 0;
        }
        return func_800D0DF0(func_800D07B4, code);
    default:
        return 0;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3B9F0/func_800D0F3C.s")
#endif
