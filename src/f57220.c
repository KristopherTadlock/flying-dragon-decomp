#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 gamePlaySound_func_800EE5F4();
s32 func_800D04A8_func_800EE5F4(void);
void func_800D5ED0_func_800EE5F4(void);
void func_800DE5E0_func_800EE5F4(void);
void func_800DED20_func_800EE5F4();
s32 func_800ED978_func_800EE5F4();
s32 func_800EEE94_func_800EE5F4();
s32 func_800EF31C_func_800EE5F4();
s32 func_800F06C0_func_800EE5F4();
s32 func_800F0890_func_800EE5F4();
void func_800DE5E0_func_800EEC44(void);
void func_800DED20_func_800EEC44();
void gameStartColorOverlay_func_800EFC38(s32, s32, s32, s32, s32, s32);
s32 gamePlaySound_func_800EFC38();
void func_800DC480_func_800EFC38(void);
s32 func_800ED978_func_800EFC38();
s32 func_800F8990_func_800EFC38();
void func_800F9300_func_800EFC38();
void func_800F1B94_func_800F1178(s32, s32);
s32 func_800D6020_func_800F1178(void);
s32 func_800ED978_func_800F1178();
f32 func_800F5500_func_800F1178(f32, f32);
void func_800F1B94_func_800F12B0(s32, s32);
s32 func_800ED978_func_800F12B0();
f32 func_800F5500_func_800F12B0(f32, f32);
void func_800F1B94_func_800F13E8(s32, s32);
s32 func_800ED978_func_800F13E8();
f32 func_800F5500_func_800F13E8(f32, f32);
void func_800F1B94_func_800F1868(s32, s32);
s32 func_800ED978_func_800F1868();
f32 func_800F5500_func_800F1868(f32, f32);
s32 func_800ED978_func_800F1B94();
s32 func_800D04A8_func_800F1BDC(void);
s32 func_800ED978_func_800F1BDC();
s32 func_800D04A8_func_800F1DD8(void);
s32 func_800ED978_func_800F1DD8();

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800EC620(int a) { (D_8020AD64->unk4) = a; }

/* NON_MATCHING candidate (wave207 w2) -- NOT matched. Piece: src/f57220.c.
 * func_800EC630, 2620B. No prototype in prototypes.h; definition
 * void(void) (piece already declares it so below). D_8020AD68
 * unk124 absent from structs.h, offset cast. ROM f64 constants
 * at D_80136800/08/10/18 all verified 90.0.
 *
 * Direction/walk state for D_8020AD64. dir is
 * D_8020AD60->unk44 & 0xC0, inverted (xor 0xC0) when
 * unk7D & 0x7F and dir != 0. angle below is
 * func_800F5500(D_8020AD5C->unk28, D_8020AD5C->unk170).
 * dir != 0 and (unk4 in {0, 0x10, 0xB4, 0xB7} or unk14 ==
 * 0x16): when unk14 != 0x16, facing (unk26 & 0x80) maps dir
 * 0x80 to unk4 = 1 and dir 0x40 to func_800ED978(0x1D) when
 * angle > 90 else unk4 = 2; not facing swaps 0x80/0x40. Then
 * unk14 == 0x16 with unk4 outside {6, 4, 0, 3} sets unk4 = 6.
 * dir != 0, other unk4, unk79 & 0x40: a toggle step for a
 * direction bit sets unk4 to the other of {1, 2} and clears
 * unk7A bit 0x40 when that bit is set, else sets
 * D_8020AD5C->unk10 = 1 and unk7A |= 0x40 when
 * D_8020AD5C->unk190 == 0. Facing: dir 0x80 toggles from 2,
 * dir 0x40 fires func_800ED978(0x1D) when angle > 90 else
 * toggles from 1. Not facing: dir 0x80 fires 0x1D when angle
 * > 90 else toggles from 1, dir 0x40 toggles from 2. unk79
 * bit 0x40 is then cleared. Either dir != 0 path ends with
 * unk2 = (unk2 & 0xF) | dir, unk22 = 0xC, unk16 = 0.
 * dir == 0: unk4 in {1, 2} resets (D_8020AD5C->unk104 &=
 * 0x3FFFFFFF, unk4 = 0, unk79 &= 0xBF). unk4 == 3 with
 * unk7A & 0x40 and D_8020AD5C->unk190 < 2 fires
 * func_800ED978(0) and clears unk7A bit 0x40; unk190 == 0
 * (also when unk7A bit 0x40 is clear) sets D_8020AD5C->unk10
 * = 1 and unk7A |= 0x40. unk4 == 6 with unk7A & 0x40 fires
 * func_800ED978(6) and clears the bit (both unk190 < 2 and
 * >= 2 in the asm); without it D_8020AD5C->unk10 = 0 and the
 * bit clears. Other nonzero unk4 sets unk79 |= 0x40, resetting
 * as above when D_8020AD5C unk190 + 1 == unk18C.
 * Finally: facing with unk4 == 1, or not facing with unk4 ==
 * 2, without dir 0x80 resets; not facing with unk4 == 1, or
 * facing with unk4 == 2, without dir 0x40 resets. unk4 == 2
 * with unk7A & 0x40 becomes 1 when the facing direction bit
 * is held, else 0, clearing unk7A bit 0x40; unk4 == 1 with
 * unk7A & 0x40 becomes 2 when the opposite direction bit is
 * held, else 0, clearing the bit. unk14 is reloaded from the
 * s16 at D_8020AD68 unk124 + unk4, and unk4 == 0 zeroes
 * D_8020AD5C->unk100.
 * Fields by offset.
 */

#define TOGGLEEC630(from, to)                                          \
    do {                                                               \
        if (D_8020AD64->unk4 == (from)) {                              \
            if (D_8020AD64->unk7A & 0x40) {                            \
                D_8020AD64->unk4 = (to);                               \
                D_8020AD64->unk7A &= 0xBF;                             \
            } else if (D_8020AD5C->unk190 == 0) {                      \
                D_8020AD5C->unk10 = 1;                                 \
                D_8020AD64->unk7A |= 0x40;                             \
            }                                                          \
        } else if (D_8020AD64->unk7A & 0x40) {                         \
            D_8020AD64->unk4 = (from);                                 \
            D_8020AD64->unk7A &= 0xBF;                                 \
        } else if (D_8020AD5C->unk190 == 0) {                          \
            D_8020AD5C->unk10 = 1;                                     \
            D_8020AD64->unk7A |= 0x40;                                 \
        }                                                              \
    } while (0)
#define RESETEC630()                                                   \
    do {                                                               \
        D_8020AD5C->unk104 &= 0x3FFFFFFF;                              \
        D_8020AD64->unk4 = 0;                                          \
        D_8020AD64->unk79 &= 0xBF;                                     \
    } while (0)

#ifdef NON_MATCHING
void func_800EC630(void) {
    s32 dir;
    f32 angle;

    dir = D_8020AD60->unk44 & 0xC0;
    if ((D_8020AD64->unk7D & 0x7F) && dir != 0) {
        dir ^= 0xC0;
    }
    if (dir != 0) {
        if (D_8020AD64->unk4 == 0 || D_8020AD64->unk4 == 0x10 ||
            D_8020AD64->unk4 == 0xB4 || D_8020AD64->unk4 == 0xB7 ||
            D_8020AD64->unk14 == 0x16) {
            if (D_8020AD64->unk14 != 0x16) {
                angle = func_800F5500(D_8020AD5C->unk28,
                                      D_8020AD5C->unk170);
                if (D_8020AD64->unk26 & 0x80) {
                    if (dir & 0x80) {
                        D_8020AD64->unk4 = 1;
                    }
                    if (dir & 0x40) {
                        if (90.0 < (f64)angle) {
                            func_800ED978(0x1D);
                        } else {
                            D_8020AD64->unk4 = 2;
                        }
                    }
                } else {
                    if (dir & 0x40) {
                        D_8020AD64->unk4 = 1;
                    }
                    if (dir & 0x80) {
                        if (90.0 < (f64)angle) {
                            func_800ED978(0x1D);
                        } else {
                            D_8020AD64->unk4 = 2;
                        }
                    }
                }
            }
            if (D_8020AD64->unk14 == 0x16 &&
                D_8020AD64->unk4 != 6 && D_8020AD64->unk4 != 4 &&
                D_8020AD64->unk4 != 0 && D_8020AD64->unk4 != 3) {
                D_8020AD64->unk4 = 6;
            }
        } else if (D_8020AD64->unk79 & 0x40) {
            angle = func_800F5500(D_8020AD5C->unk28,
                                  D_8020AD5C->unk170);
            if (D_8020AD64->unk26 & 0x80) {
                if (dir & 0x80) {
                    TOGGLEEC630(2, 1);
                }
                if (dir & 0x40) {
                    if (90.0 < (f64)angle) {
                        func_800ED978(0x1D);
                    } else {
                        TOGGLEEC630(1, 2);
                    }
                }
            } else {
                if (dir & 0x80) {
                    if (90.0 < (f64)angle) {
                        func_800ED978(0x1D);
                    } else {
                        TOGGLEEC630(1, 2);
                    }
                }
                if (dir & 0x40) {
                    TOGGLEEC630(2, 1);
                }
            }
            D_8020AD64->unk79 &= 0xBF;
        }
        D_8020AD64->unk2 = (D_8020AD64->unk2 & 0xF) | dir;
        *(s16 *)((char *)D_8020AD64 + 0x22) = 0xC;
        D_8020AD64->unk16 = 0;
    } else if (D_8020AD64->unk4 == 1 || D_8020AD64->unk4 == 2) {
        RESETEC630();
    } else if (D_8020AD64->unk4 == 3) {
        if ((D_8020AD64->unk7A & 0x40) &&
            D_8020AD5C->unk190 < 2) {
            func_800ED978(0);
            D_8020AD64->unk7A &= 0xBF;
        } else if (D_8020AD5C->unk190 == 0) {
            D_8020AD5C->unk10 = 1;
            D_8020AD64->unk7A |= 0x40;
        }
    } else if (D_8020AD64->unk4 == 6) {
        if (D_8020AD64->unk7A & 0x40) {
            if (D_8020AD5C->unk190 < 2) {
                func_800ED978(6);
                D_8020AD64->unk7A &= 0xBF;
            } else {
                func_800ED978(6);
                D_8020AD64->unk7A &= 0xBF;
            }
        } else {
            D_8020AD5C->unk10 = 0;
            D_8020AD64->unk7A &= 0xBF;
        }
    } else if (D_8020AD64->unk4 != 0) {
        D_8020AD64->unk79 |= 0x40;
        if (D_8020AD5C->unk190 + 1 == D_8020AD5C->unk18C) {
            RESETEC630();
        }
    }
    if ((((D_8020AD64->unk26 & 0x80) && D_8020AD64->unk4 == 1) ||
         (!(D_8020AD64->unk26 & 0x80) &&
          D_8020AD64->unk4 == 2)) &&
        !(dir & 0x80)) {
        RESETEC630();
    }
    if (((!(D_8020AD64->unk26 & 0x80) && D_8020AD64->unk4 == 1) ||
         ((D_8020AD64->unk26 & 0x80) &&
          D_8020AD64->unk4 == 2)) &&
        !(dir & 0x40)) {
        RESETEC630();
    }
    if (D_8020AD64->unk4 == 2 && (D_8020AD64->unk7A & 0x40)) {
        D_8020AD64->unk4 =
            ((D_8020AD64->unk26 & 0x80) ? (dir & 0x80)
                                        : (dir & 0x40))
                ? 1
                : 0;
        D_8020AD64->unk7A &= 0xBF;
    }
    if (D_8020AD64->unk4 == 1 && (D_8020AD64->unk7A & 0x40)) {
        D_8020AD64->unk4 =
            ((D_8020AD64->unk26 & 0x80) ? (dir & 0x80)
                                        : (dir & 0x40))
                ? 2
                : 0;
        D_8020AD64->unk7A &= 0xBF;
    }
    D_8020AD64->unk14 =
        *(*(s16 **)((char *)D_8020AD68 + 0x124) + D_8020AD64->unk4);
    if (D_8020AD64->unk4 == 0) {
        D_8020AD5C->unk100 = 0.0f;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f57220/func_800EC630.s")
#endif
#undef RESETEC630
#undef TOGGLEEC630

/* NON_MATCHING candidate (wave205 w2) -- NOT matched. Piece: src/f57220.c.
 * func_800ED06C, 1864B. No prototype in prototypes.h;
 * definition void(void) per its caller. P = D_8020AD5C,
 * R = D_8020AD60, Q = D_8020AD64, S = D_8020AD68
 * (header struct pointers, cast to char*).
 * func_800EC630 has no prototype, local extern (dirs is
 * left in a2 at the call). ROM f64 constants
 * D_80136820/28/30/38 are all 90.0. dirs = byte R+0x44
 * & 0xC0; when byte R+0x44 lacks 0x20: func_800EC630()
 * and return. When dirs != 0 and s16 Q+4 == 5: angle =
 * func_800F5500(f32 P+0x28, f32 P+0x170), and
 * func_800ED978(0x1E) when angle > 90.0 and (byte Q+0x26
 * & 0x80 with dirs & 0x40, or byte Q+0x26 without 0x80
 * with dirs & 0x80). When dirs != 0 and s16 Q+4 != 5:
 * (the asm's dirs == 0 sub-block here, clearing s32
 * P+0x104 bits 0xC0000000 and setting s16 Q+4 = 5 at
 * frame end unless dirs/state 8/9 combinations block
 * it, is unreachable since dirs != 0; kept for
 * fidelity) when byte Q+0x79 & 0x40: angle =
 * func_800F5500(f32 P+0x28, f32 P+0x170); the
 * state 8/9 toggle logic runs per facing byte Q+0x26
 * & 0x80: with facing set, dirs & 0x80 toggles state
 * 9 -> 8 when byte Q+0x7A & 0x40 (clearing it), sets
 * s32 P+0x10 = 1 and byte Q+0x7A |= 0x40 when state is
 * 9, byte Q+0x7A lacks 0x40 and s32 P+0x190 == 0, or
 * clears s32 P+0x10 and byte Q+0x7A bit 0x40 when
 * state is not 9 but the bit is set; dirs & 0x40 fires
 * func_800ED978(0x1E) when angle > 90.0, else toggles
 * state 8 -> 9 the same way. With facing clear the
 * roles of dirs & 0x80/0x40 and states 8/9 swap. Then
 * byte Q+0x79 &= 0xBF. After either dirs != 0 path:
 * byte Q+2 = (byte Q+2 & 0xF) | dirs, and when s16
 * Q+0x14 != 0x20: s16 Q+0x22 = 0xC, s16 Q+0x16 = 0.
 * When dirs == 0 and s16 Q+4 >= 8: byte Q+0x79 |= 0x40,
 * and at frame end (s32 P+0x190 + 1 == s32 P+0x18C)
 * s32 P+0x104 &= 0x3FFFFFFF, s16 Q+4 = 5, byte Q+0x79
 * &= 0xBF. Finally, when s16 Q+4 is 9 (then 8) with
 * byte Q+0x7A & 0x40, state flips to 8 (then 9) when
 * the facing-appropriate dirs bit is set, else to 5,
 * clearing byte Q+0x7A bit 0x40; s16 Q+0x14 = byte at
 * *(char **)(S + 0x124) + s16 Q+4, and f32 P+0x100 =
 * 0.0f when s16 Q+4 == 5. Fields by offset.
 */

extern void func_800EC630(void);

#ifdef NON_MATCHING
void func_800ED06C(void) {
    char *p = (char *)D_8020AD5C;
    char *r = (char *)D_8020AD60;
    char *q = (char *)D_8020AD64;
    char *s = (char *)D_8020AD68;
    s32 dirs = r[0x44] & 0xC0;
    f32 angle;
    s16 state;

    if (!(r[0x44] & 0x20)) {
        func_800EC630();
        return;
    }
    if (dirs != 0) {
        if (*(s16 *)(q + 4) == 5) {
            angle = func_800F5500(*(f32 *)(p + 0x28),
                                  *(f32 *)(p + 0x170));
            if ((q[0x26] & 0x80) && (dirs & 0x40) &&
                90.0 < (f64)angle) {
                func_800ED978(0x1E);
            } else if (!(q[0x26] & 0x80) && (dirs & 0x80) &&
                       90.0 < (f64)angle) {
                func_800ED978(0x1E);
            }
        } else {
            if (dirs == 0 &&
                *(s32 *)(p + 0x190) + 1 == *(s32 *)(p + 0x18C)) {
                *(s32 *)(p + 0x104) &= 0x3FFFFFFF;
                if (q[0x26] & 0x80) {
                    if ((!(dirs & 0x80) ||
                         *(s16 *)(q + 4) != 8) &&
                        (!(dirs & 0x40) ||
                         *(s16 *)(q + 4) != 9)) {
                        *(s16 *)(q + 4) = 5;
                    }
                } else if ((!(dirs & 0x80) ||
                            *(s16 *)(q + 4) != 9) &&
                           (!(dirs & 0x40) ||
                            *(s16 *)(q + 4) != 8)) {
                    *(s16 *)(q + 4) = 5;
                }
            }
            if (q[0x79] & 0x40) {
                angle = func_800F5500(*(f32 *)(p + 0x28),
                                      *(f32 *)(p + 0x170));
                if (q[0x26] & 0x80) {
                    if (dirs & 0x80) {
                        if (*(s16 *)(q + 4) == 9) {
                            if (q[0x7A] & 0x40) {
                                *(s16 *)(q + 4) = 8;
                                q[0x7A] = (char)(q[0x7A] & 0xBF);
                            } else if (*(s32 *)(p + 0x190) == 0) {
                                *(s32 *)(p + 0x10) = 1;
                                q[0x7A] = (char)(q[0x7A] | 0x40);
                            }
                        } else if (q[0x7A] & 0x40) {
                            *(s32 *)(p + 0x10) = 0;
                            q[0x7A] = (char)(q[0x7A] & 0xBF);
                        }
                    }
                    if (dirs & 0x40) {
                        if (90.0 < (f64)angle) {
                            func_800ED978(0x1E);
                        } else if (*(s16 *)(q + 4) == 8) {
                            if (q[0x7A] & 0x40) {
                                *(s16 *)(q + 4) = 9;
                                q[0x7A] = (char)(q[0x7A] & 0xBF);
                            } else if (*(s32 *)(p + 0x190) == 0) {
                                *(s32 *)(p + 0x10) = 1;
                                q[0x7A] = (char)(q[0x7A] | 0x40);
                            }
                        } else if (q[0x7A] & 0x40) {
                            *(s32 *)(p + 0x10) = 0;
                            q[0x7A] = (char)(q[0x7A] & 0xBF);
                        }
                    }
                } else {
                    if (dirs & 0x80) {
                        if (90.0 < (f64)angle) {
                            func_800ED978(0x1E);
                        } else if (*(s16 *)(q + 4) == 8) {
                            if (q[0x7A] & 0x40) {
                                *(s16 *)(q + 4) = 9;
                                q[0x7A] = (char)(q[0x7A] & 0xBF);
                            } else if (*(s32 *)(p + 0x190) == 0) {
                                *(s32 *)(p + 0x10) = 1;
                                q[0x7A] = (char)(q[0x7A] | 0x40);
                            }
                        } else if (q[0x7A] & 0x40) {
                            *(s32 *)(p + 0x10) = 0;
                            q[0x7A] = (char)(q[0x7A] & 0xBF);
                        }
                    }
                    if (dirs & 0x40) {
                        if (*(s16 *)(q + 4) == 9) {
                            if (q[0x7A] & 0x40) {
                                *(s16 *)(q + 4) = 8;
                                q[0x7A] = (char)(q[0x7A] & 0xBF);
                            } else if (*(s32 *)(p + 0x190) == 0) {
                                *(s32 *)(p + 0x10) = 1;
                                q[0x7A] = (char)(q[0x7A] | 0x40);
                            }
                        } else if (q[0x7A] & 0x40) {
                            *(s32 *)(p + 0x10) = 0;
                            q[0x7A] = (char)(q[0x7A] & 0xBF);
                        }
                    }
                }
            }
            q[0x79] = (char)(q[0x79] & 0xBF);
        }
        q[2] = (char)((q[2] & 0xF) | dirs);
        if (*(s16 *)(q + 0x14) != 0x20) {
            *(s16 *)(q + 0x22) = 0xC;
            *(s16 *)(q + 0x16) = 0;
        }
    } else if (*(s16 *)(q + 4) >= 8) {
        q[0x79] = (char)(q[0x79] | 0x40);
        if (*(s32 *)(p + 0x190) + 1 == *(s32 *)(p + 0x18C)) {
            *(s32 *)(p + 0x104) &= 0x3FFFFFFF;
            *(s16 *)(q + 4) = 5;
            q[0x79] = (char)(q[0x79] & 0xBF);
        }
    }
    state = *(s16 *)(q + 4);
    if (state == 9 && (q[0x7A] & 0x40)) {
        if ((q[0x26] & 0x80) ? (dirs & 0x80) : (dirs & 0x40)) {
            *(s16 *)(q + 4) = 8;
        } else {
            *(s16 *)(q + 4) = 5;
        }
        q[0x7A] = (char)(q[0x7A] & 0xBF);
        state = *(s16 *)(q + 4);
    }
    if (state == 8 && (q[0x7A] & 0x40)) {
        if ((q[0x26] & 0x80) ? (dirs & 0x80) : (dirs & 0x40)) {
            *(s16 *)(q + 4) = 9;
        } else {
            *(s16 *)(q + 4) = 5;
        }
        q[0x7A] = (char)(q[0x7A] & 0xBF);
        state = *(s16 *)(q + 4);
    }
    *(s16 *)(q + 0x14) = (u8)(*(char **)(s + 0x124))[state];
    if (*(s16 *)(q + 4) == 5) {
        *(f32 *)(p + 0x100) = 0.0f;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f57220/func_800ED06C.s")
#endif

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

int func_800ED7B4(int a) { return a; }

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

int func_800ED7BC(int a0) {
    if (a0 >= 0x13 && a0 < 0x18) {
        switch (*(short *)((*((char**)&D_8020AD64)) + 4)) {
        case 0x13:
            switch (a0) {
            case 0x14: a0 = 0x10E; break;
            case 0x15: a0 = 0x10F; break;
            case 0x16: break;
            case 0x17:
            case 0xAA: a0 = 0x111; break;
            default: break;
            }
            break;
        case 0x14:
            switch (a0) {
            case 0x13: a0 = 0x112; break;
            case 0x15: a0 = 0x113; break;
            case 0x16: break;
            case 0x17: a0 = 0xAA; break;
            default: break;
            }
            break;
        case 0x15:
            switch (a0) {
            case 0x13: a0 = 0x115; break;
            case 0x14: a0 = 0x116; break;
            case 0x16: break;
            case 0x17:
            case 0xAA: a0 = 0x118; break;
            default: break;
            }
            break;
        case 0x17:
        case 0xAB:
            switch (a0) {
            case 0x13: a0 = 0x11D; break;
            case 0x14: a0 = 0xAB; break;
            case 0x15: a0 = 0x11E; break;
            case 0x16: break;
            default: break;
            }
            break;
        default:
            break;
        }
    }
    if (a0 == 0xAA) {
        switch ((unsigned char)((char*)D_8020AD64)[0x4D]) {
        case 1: a0 = 0x111; break;
        case 3: a0 = 0x118; break;
        case 5: a0 = 0x11C; break;
        }
    }
    return a0;
}

/* NON_MATCHING candidate (wave207 w2) -- NOT matched. Piece: src/f57220.c.
 * func_800ED978, 2372B. Prototype s32() unspecified in
 * prototypes.h; K&R definition s32(arg0) (a prototyped definition
 * breaks an existing no-arg call in this piece). func_800EE2BC and globals
 * D_8020C300/D_8020FEF4 absent from shared headers, local
 * externs; D_8020AD68 fields unk70/108/10C/110/124/168/EC absent
 * from structs.h (unkEC is s32 there), as are unk8C/unk22/unk1E
 * and D_8020AD60 unk94; offset casts. Jump table
 * jtbl_80136840 (12 entries) read from ROM.
 *
 * Request action arg0 for D_8020AD64; returns 1 when queued or
 * committed, 0 when rejected. The D_8020AD68 s16 lists below are
 * 0xFF-terminated pairs scanned by first element.
 * unk15C & 1: queue only -- when D_8020AD5C->unk188 & 0x3FFF is
 * 0 or 4, unk188 = arg0 | 0x8000, D_8020AD60->unk6 |= 2,
 * return 1; else return 0.
 * unk15C & 2 (and not & 0x80, else return 0) with unk188 &
 * 0x3FFF in {0, 4}: acceptance is tested unless D_8020FED4 != 0
 * and unk2F0 & 0x40000000 (then accepted outright). With
 * D_8020FED4 != 0: arg0 in the unk10C list (when unk2F0 &
 * 0x30000 or byte 0x445 != 0) or in the unk110 list (when
 * unk2F0 & 0x20000) accepts. Otherwise, when arg0 != unk4,
 * D_8020FED4 == 0, D_8020FEF4 != 0 and !(D_8020AD60->unkA3 &
 * 0x40): arg0 in unk16C but unk4 not in unk16C accepts; arg0 in
 * unk164 with unk4 in unk160 sets D_8020AD60->unk25 |= 1 and
 * accepts; arg0 in unk168 with unk4 in unk164 sets unk25 |= 2
 * and accepts. Failing those, arg0 in the unk108 list accepts.
 * Rejected: unk15C &= ~0x80, unk15E = 0, return 0. Accepted:
 * when unk15C & 0x20 and (D_8020AD60->unk4C & 0x80 or
 * D_8020AD60->unk60 & 0x80), func_800DE5E0() and
 * func_800DED20() run and unk15C is reloaded; if unk15C & 0x20
 * is then clear, unk15C |= 0x80, unk15E = arg0, return 1.
 * Commit (also reached directly when unk15C has neither bit, or
 * unk188 & 0x3FFF is not 0/4): unk15C = 0; unk4 in {5, 8, 9}
 * remaps arg0 through func_800ED7B4; unk4 in {0x105, 0x130}
 * zeroes unk8C; unk4 in [0x10E, 0x120) with arg0 in [0x13,
 * 0x18) returns 0. action = func_800ED7BC(arg0); unk49 &= 0xCF,
 * D_8020AD60->unk94 = 0, a set unk79 bit 0x10 is cleared with
 * gamePlaySound(0x80), nonzero action clears unk3F bit 0x80;
 * D_8020AD60->unk7A &= 0xF7, unk7A &= 0xBF, unk4A &= 0xFB,
 * D_8020AD60 unk24/unk25/unk6 and D_8020C300 are zeroed,
 * unk40B = unk40C = 1, byte 0x2A = D_8020AD68->unk118[action]
 * & 1, unk14 = the s16 at D_8020AD68 unk124 + action, unk4 =
 * action, unk16 = unk22 = 0, unk29 &= 0xEF (unk1E = 0 when its
 * bit 0x80 is clear), D_8020AD5C->unk8 = -1 and its unk104 is
 * masked by 0xF00FFFFF (bit 0x4000000 set) or 0xF8CFFFFF.
 * D_8020AD5C->unk100: minus 20 when D_8020FED4 != 0, action ==
 * 0x72 and D_8020AD5C->unk4 != 0x11; else 0 when the byte at
 * D_8020AD68 unkEC + action lacks bit 0x10; then, when
 * D_8020FED4 == 0 and the previous unk4 was 0x134, -20 for
 * action 0x134 else 0. When unk58 is not 7/2/4, not (D_8020FED8
 * == 1, D_8020C104 == 0, D_8020C2E4 != 0) and action >= 0xC0:
 * unk54, D_8020AD5C unk13C/unk138 and unk58/unk5C are zeroed.
 * Unless that FED8 condition holds, or D_8020AD60->unkA3 & 0x40
 * with D_8020AD74 byte 0x145 set (cleared), action in [0x60,
 * 0xC0) with (u32)D_8020AD5C->unk16C < 0xFA and
 * D_8020AD6C->unk126 == 0 and func_800F2DB0(D_8020AD60) != 0
 * dispatches on the byte at D_8020AD68 unk70 + action - 0x60:
 * 1 -> func_800EE2BC(0), 2/12 -> func_800EE2BC(1), 3/11 ->
 * func_800EE2BC(2). Finally bit 0x40 of the unkEC byte sets
 * unk79 |= 8, action outside {0x138..0x13B, 0x15D, 0x15E} clears
 * D_8020AD5C->unk104 bit 0x100, func_800D7B60(0), return 1.
 * Fields by offset.
 */

extern void func_800EE2BC();
extern s32 D_8020C300;
extern s32 D_8020FEF4;

#define LIST68(off) (*(s16 **)((char *)D_8020AD68 + (off)))
#define CONTAINS68(off, value, found)                                  \
    do {                                                               \
        s16 *list = LIST68(off);                                       \
        (found) = 0;                                                   \
        while (*list != 0xFF) {                                        \
            if (*list == (value)) {                                    \
                (found) = 1;                                           \
                break;                                                 \
            }                                                          \
            list += 2;                                                 \
        }                                                              \
    } while (0)

#ifdef NON_MATCHING
s32 func_800ED978(arg0)
s32 arg0;
{
    s32 flags;
    s32 cur;
    s32 action;
    s32 found;
    s32 found2;
    u8 *tableByte;

    flags = D_8020AD64->unk15C;
    if (flags & 1) {
        cur = D_8020AD5C->unk188 & 0x3FFF;
        if (cur == 0 || cur == 4) {
            D_8020AD5C->unk188 = arg0 | 0x8000;
            D_8020AD60->unk6 |= 2;
            return 1;
        }
        return 0;
    }
    if (flags & 2) {
        s32 accepted = 0;

        if (flags & 0x80) {
            return 0;
        }
        cur = D_8020AD5C->unk188 & 0x3FFF;
        if (cur != 0 && cur != 4) {
            goto commit;
        }
        if (D_8020FED4 != 0 && (D_8020AD64->unk2F0 & 0x40000000)) {
            accepted = 1;
        } else {
            if (D_8020FED4 != 0) {
                if ((D_8020AD64->unk2F0 & 0x30000) ||
                    ((u8 *)D_8020AD64)[0x445] != 0) {
                    CONTAINS68(0x10C, arg0, found);
                    accepted = found;
                }
                if (!accepted && (D_8020AD64->unk2F0 & 0x20000)) {
                    CONTAINS68(0x110, arg0, found);
                    accepted = found;
                }
            }
            if (!accepted) {
                cur = D_8020AD64->unk4;
                if (arg0 != cur && D_8020FED4 == 0 &&
                    D_8020FEF4 != 0 &&
                    !(D_8020AD60->unkA3 & 0x40)) {
                    CONTAINS68(0x16C, arg0, found);
                    if (found) {
                        CONTAINS68(0x16C, cur, found2);
                        accepted = !found2;
                    }
                    if (!accepted) {
                        CONTAINS68(0x164, arg0, found);
                        if (found) {
                            CONTAINS68(0x160, cur, found2);
                            if (found2) {
                                D_8020AD60->unk25 |= 1;
                                accepted = 1;
                            }
                        }
                    }
                    if (!accepted) {
                        CONTAINS68(0x168, arg0, found);
                        if (found) {
                            CONTAINS68(0x164, cur, found2);
                            if (found2) {
                                D_8020AD60->unk25 |= 2;
                                accepted = 1;
                            }
                        }
                    }
                }
            }
            if (!accepted) {
                CONTAINS68(0x108, arg0, found);
                accepted = found;
            }
        }
        if (!accepted) {
            D_8020AD64->unk15C = flags & 0xFF7F;
            D_8020AD64->unk15E = 0;
            return 0;
        }
        if ((flags & 0x20) &&
            ((D_8020AD60->unk4C & 0x80) ||
             (D_8020AD60->unk60 & 0x80))) {
            func_800DE5E0();
            func_800DED20();
            flags = D_8020AD64->unk15C;
        }
        if (!(flags & 0x20)) {
            D_8020AD64->unk15C = flags | 0x80;
            D_8020AD64->unk15E = arg0;
            return 1;
        }
    }
commit:
    D_8020AD64->unk15C = 0;
    cur = D_8020AD64->unk4;
    if (cur == 5 || cur == 8 || cur == 9) {
        arg0 = func_800ED7B4(arg0);
        cur = D_8020AD64->unk4;
    }
    if (cur == 0x105 || cur == 0x130) {
        *(s16 *)((char *)D_8020AD64 + 0x8C) = 0;
        cur = D_8020AD64->unk4;
    }
    if (cur >= 0x10E && cur < 0x120 && arg0 >= 0x13 &&
        arg0 < 0x18) {
        return 0;
    }
    action = func_800ED7BC(arg0);
    D_8020AD64->unk49 &= 0xCF;
    *(s16 *)((char *)D_8020AD60 + 0x94) = 0;
    if (D_8020AD64->unk79 & 0x10) {
        D_8020AD64->unk79 &= 0xEF;
        gamePlaySound(0x80);
    }
    if (action != 0) {
        D_8020AD64->unk3F &= 0x7F;
    }
    D_8020AD60->unk7A &= 0xF7;
    D_8020AD64->unk7A &= 0xBF;
    D_8020AD64->unk4A &= 0xFB;
    D_8020AD60->unk24 = 0;
    D_8020AD60->unk25 = 0;
    D_8020AD60->unk6 = 0;
    D_8020C300 = 0;
    D_8020AD64->unk40B = 1;
    D_8020AD64->unk40C = 1;
    ((u8 *)D_8020AD64)[0x2A] = D_8020AD68->unk118[action] & 1;
    cur = D_8020AD64->unk4;
    D_8020AD64->unk4 = action;
    D_8020AD64->unk14 = *(LIST68(0x124) + action);
    D_8020AD64->unk16 = 0;
    *(s16 *)((char *)D_8020AD64 + 0x22) = 0;
    D_8020AD64->unk29 &= 0xEF;
    if (!(D_8020AD64->unk29 & 0x80)) {
        *(s16 *)((char *)D_8020AD64 + 0x1E) = 0;
    }
    D_8020AD5C->unk8 = -1;
    if (D_8020AD5C->unk104 & 0x04000000) {
        D_8020AD5C->unk104 &= 0xF00FFFFF;
    } else {
        D_8020AD5C->unk104 &= 0xF8CFFFFF;
    }
    if (D_8020FED4 != 0 && action == 0x72 &&
        D_8020AD5C->unk4 != 0x11) {
        D_8020AD5C->unk100 =
            (f32)((f64)D_8020AD5C->unk100 - 20.0);
    } else if (!((*(u8 **)((char *)D_8020AD68 + 0xEC))[action] &
                  0x10)) {
        D_8020AD5C->unk100 = 0.0f;
    }
    if (D_8020FED4 == 0 && cur == 0x134) {
        D_8020AD5C->unk100 = action == 0x134 ? -20.0f : 0.0f;
    }
    if (D_8020AD64->unk58 != 7 && D_8020AD64->unk58 != 2 &&
        D_8020AD64->unk58 != 4 &&
        (D_8020FED8 != 1 || D_8020C104 != 0 || D_8020C2E4 == 0) &&
        action >= 0xC0) {
        D_8020AD64->unk54 = 0;
        D_8020AD5C->unk13C = 0;
        D_8020AD64->unk58 = D_8020AD5C->unk13C;
        D_8020AD5C->unk138 = 0;
        D_8020AD64->unk5C = D_8020AD5C->unk138;
    }
    if (D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0) {
        /* fall through to the unkEC byte test */
    } else if ((D_8020AD60->unkA3 & 0x40) &&
               ((u8 *)D_8020AD74)[0x145] != 0) {
        ((u8 *)D_8020AD74)[0x145] = 0;
    } else if (action >= 0x60 && action < 0xC0 &&
               (u32)D_8020AD5C->unk16C < 0xFA &&
               D_8020AD6C->unk126 == 0 &&
               func_800F2DB0((Struct_800F2DB0S *)D_8020AD60) != 0) {
        switch ((*(u8 **)((char *)D_8020AD68 + 0x70))[action -
                                                       0x60]) {
        case 1:
            func_800EE2BC(0);
            break;
        case 2:
        case 12:
            func_800EE2BC(1);
            break;
        case 3:
        case 11:
            func_800EE2BC(2);
            break;
        }
    }
    tableByte = *(u8 **)((char *)D_8020AD68 + 0xEC) + action;
    if (*tableByte & 0x40) {
        D_8020AD64->unk79 |= 8;
    }
    if (action != 0x138 && action != 0x139 && action != 0x13A &&
        action != 0x13B && action != 0x15D && action != 0x15E) {
        D_8020AD5C->unk104 &= ~0x100;
    }
    func_800D7B60(0);
    return 1;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f57220/func_800ED978.s")
#endif
#undef CONTAINS68
#undef LIST68

/* NON_MATCHING candidate (wave196 w4) -- NOT matched. Piece: src/f57220.c.
 * No prototype in prototypes.h; D_8020AD6C/AD74/AD78
 * header struct pointers cast to char*. obj =
 * D_8020AD6C: when word obj+0x138 is nonzero and word
 * obj+0x13C is 0, 1, 2, 4 or 7, returns; also returns
 * when u16 obj+0x124 is neither below 2 nor 5. For
 * u16 obj+0x124 of 0 or 5, arg0 0/1/2 selects the
 * pointer at word D_8020AD78+0x60/+0x64/+0x68, stores it
 * at word obj+0x138 and word D_8020AD74+0x5C, and writes
 * a byte through it: 9/8, 4/3 or 0xE/0xF by bit 0x80 of
 * byte D_8020AD74+0x26. For u16 obj+0x124 of 1, arg0 0
 * zeroes word obj+0x138, copies it to word
 * D_8020AD74+0x5C and returns; arg0 1 and 2 behave as
 * the 0 and 2 cases above. Other arg0 values change no
 * pointer. Finally word D_8020AD74+0x54 = 0x80, word
 * obj+0x13C = 3, byte D_8020AD74+0x58 = 3 (both
 * D_8020FED4 branches in the asm store the same), and
 * word obj+0x104 clears bit 0x20000.
 */

#ifdef NON_MATCHING
void func_800EE2BC(s32 arg0) {
    char *obj = (char *)D_8020AD6C;
    char *ptr = NULL;
    s32 byte = 0;
    u16 kind;

    if (*(s32 *)(obj + 0x138) != 0) {
        s32 mode = *(s32 *)(obj + 0x13C);

        if (mode == 0 || mode == 1 || mode == 2 || mode == 4 ||
            mode == 7) {
            return;
        }
    }
    kind = *(u16 *)(obj + 0x124);
    if (kind >= 2 && kind != 5) {
        return;
    }
    if (kind == 1 && arg0 == 0) {
        *(s32 *)(obj + 0x138) = 0;
        *(s32 *)((char *)D_8020AD74 + 0x5C) =
            *(s32 *)(obj + 0x138);
        return;
    }
    if (kind == 1) {
        if (arg0 == 1) {
            ptr = *(char **)((char *)D_8020AD78 + 0x60);
            byte = ((char *)D_8020AD74)[0x26] & 0x80 ? 9 : 8;
        } else if (arg0 == 2) {
            ptr = *(char **)((char *)D_8020AD78 + 0x68);
            byte = ((char *)D_8020AD74)[0x26] & 0x80 ? 0xE : 0xF;
        }
    } else if (arg0 == 0) {
        ptr = *(char **)((char *)D_8020AD78 + 0x60);
        byte = ((char *)D_8020AD74)[0x26] & 0x80 ? 9 : 8;
    } else if (arg0 == 1) {
        ptr = *(char **)((char *)D_8020AD78 + 0x64);
        byte = ((char *)D_8020AD74)[0x26] & 0x80 ? 4 : 3;
    } else if (arg0 == 2) {
        ptr = *(char **)((char *)D_8020AD78 + 0x68);
        byte = ((char *)D_8020AD74)[0x26] & 0x80 ? 0xE : 0xF;
    }
    if (ptr != NULL) {
        *(char **)(obj + 0x138) = ptr;
        *(char **)((char *)D_8020AD74 + 0x5C) = ptr;
        *ptr = byte;
    }
    *(s32 *)((char *)D_8020AD74 + 0x54) = 0x80;
    *(s32 *)(obj + 0x13C) = 3;
    ((char *)D_8020AD74)[0x58] = 3;
    *(s32 *)(obj + 0x104) &= ~0x20000;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f57220/func_800EE2BC.s")
#endif

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

    
     s32 func_800F0DF0_func_800EE5F4();
   
   
s32 func_800EE5F4(void) {
    u32 var_a2;
    s32 var_a3;
    s16 *var_v1;
    s16 var_a1;
    s16 var_v0;
    s32 var_t3;
    s32 temp_a0;

    if ((D_8020AD64->unk19) & 0x20) {
        return 0;
    }
    if ((D_8020AD60->unk87) != 0) {
        return func_800D04A8_func_800EE5F4();
    }
    temp_a0 = (D_8020AD64->unk15C);
    if (temp_a0 & 0xC3) {
        var_t3 = (D_8020FE80.unk54);
        var_a3 = 0xC0;
        if ((var_t3 != 0) && ((D_8020AD64->unk2F0) & 0x40000000) && ((temp_a0 & 0xC0) == var_a3)) {
            (D_8020AD64->unk15C) = 0U;
            if ((D_8020AD60->unk24) & 0x10) {
                if ((D_8020FE80.unk54) != 0) {
                    (D_8020AD64->unk1A4) = (u8) ((D_8020AD64->unk1A4) - (D_8020AD64->unk2DF));
                } else {
                    func_800D5ED0_func_800EE5F4();
                }
            }
            func_800ED978_func_800EE5F4((D_8020AD64->unk15E));
            (D_8020AD64->unk15E) = 0;
            func_800DE5E0_func_800EE5F4();
            func_800DED20_func_800EE5F4();
            return 1;
        }
        var_a3 = 0xC0;
        if ((var_t3 != 0) && ((D_8020AD64->unk2F0) & 0x30000)) {
            var_a2 = 0xFF;
            var_v1 = (D_8020AD68->unk100);
            var_v0 = *var_v1;
            if (var_a2 != var_v0) {
                var_a1 = (D_8020AD64->unk4);
loop_17:
                if (var_a1 == var_v0) {
                    if ((temp_a0 & 0xC0) == var_a3) {
                        (D_8020AD64->unk15C) = 0U;
                        if ((D_8020AD60->unk24) & 0x10) {
                            if ((D_8020FE80.unk54) != 0) {
                                (D_8020AD64->unk1A4) = (u8) ((D_8020AD64->unk1A4) - (D_8020AD64->unk2DF));
                            } else {
                                func_800D5ED0_func_800EE5F4();
                            }
                        }
                        func_800ED978_func_800EE5F4((D_8020AD64->unk15E));
                        (D_8020AD64->unk15E) = 0;
                        func_800DE5E0_func_800EE5F4();
                        func_800DED20_func_800EE5F4();
                        return 1;
                    }
                    if (temp_a0 & 0x80) {
                        goto block_25;
                    }
                    goto block_62;
                }
block_25:
                var_v0 = var_v1[1];
                var_v1++;
                if (var_a2 != var_v0) {
                    goto loop_17;
                }
            }
        }
block_26:
        var_a2 = 0xFF;
        if ((var_t3 == 0) && ((D_8020FE80.unk74) != 0) && !((D_8020AD60->unkA3) & 0x40)) {
            var_v1 = (D_8020AD68->unk160);
            var_v0 = *var_v1;
            if (var_a2 != var_v0) {
                var_a1 = (D_8020AD64->unk4);
loop_31:
                if ((var_a1 == var_v0) && ((D_8020AD60->unk25) & 1)) {
                    if ((temp_a0 & 0xC0) == var_a3) {
                        (D_8020AD64->unk15C) = 0U;
                        if ((D_8020AD60->unk24) & 0x10) {
                            func_800D5ED0_func_800EE5F4();
                        }
                        func_800ED978_func_800EE5F4((D_8020AD64->unk15E));
                        (D_8020AD64->unk15E) = 0;
                        (D_8020AD60->unk25) = (u8) ((D_8020AD60->unk25) | 4);
                        func_800DE5E0_func_800EE5F4();
                        func_800DED20_func_800EE5F4();
                        return 1;
                    }
                    if (temp_a0 & 0x80) {
                        var_v0 = var_v1[1];
                        var_v1++;
                        if (var_a2 == var_v0) {
                            goto block_39;
                        }
                        goto loop_31;
                    }
                    goto block_62;
                }
                goto block_62;
            }
block_39:
            var_v1 = (D_8020AD68->unk164);
            var_v0 = *var_v1;
            if (var_a2 != var_v0) {
                var_a1 = (D_8020AD64->unk4);
loop_41:
                if ((var_a1 == var_v0) && ((D_8020AD60->unk25) & 2)) {
                    if ((temp_a0 & 0xC0) == var_a3) {
                        (D_8020AD64->unk15C) = 0U;
                        if ((D_8020AD60->unk24) & 0x10) {
                            func_800D5ED0_func_800EE5F4();
                        }
                        func_800ED978_func_800EE5F4((D_8020AD64->unk15E));
                        (D_8020AD64->unk15E) = 0;
                        func_800DE5E0_func_800EE5F4();
                        func_800DED20_func_800EE5F4();
                        return 1;
                    }
                    if (temp_a0 & 0x80) {
                        var_v0 = var_v1[1];
                        var_v1++;
                        if (var_a2 == var_v0) {
                            goto block_49;
                        }
                        goto loop_41;
                    }
                    goto block_62;
                }
                goto block_62;
            }
            goto block_49;
        }
block_49:
        var_v1 = (D_8020AD68->unk104);
        var_v0 = *var_v1;
        if (var_a2 != var_v0) {
            var_a1 = (D_8020AD64->unk4);
loop_51:
            if (var_a1 == var_v0) {
                if ((temp_a0 & 0xC0) == var_a3) {
                    (D_8020AD64->unk15C) = 0U;
                    if ((D_8020AD60->unk24) & 0x10) {
                        if ((D_8020FE80.unk54) != 0) {
                            (D_8020AD64->unk1A4) = (u8) ((D_8020AD64->unk1A4) - (D_8020AD64->unk2DF));
                        } else {
                            func_800D5ED0_func_800EE5F4();
                        }
                    }
                    func_800ED978_func_800EE5F4((D_8020AD64->unk15E));
                    (D_8020AD64->unk15E) = 0;
                    func_800DE5E0_func_800EE5F4();
                    func_800DED20_func_800EE5F4();
                    return 1;
                }
                if (temp_a0 & 0x80) {
                    goto block_59;
                }
                goto block_62;
            }
block_59:
            var_v0 = var_v1[1];
            var_v1++;
            if (var_a2 != var_v0) {
                goto loop_51;
            }
        }
block_60:
        return 0;
    }
    if (&D_8020FE80) {}
    var_t3 = D_8020FED4;
block_62:
    if (var_t3 != 0) {
        if ((((D_8020AD64->unk2F0) & 0x10) || ((D_8020AD74->unk2F8) & 4)) && ((D_8020AD60->unk42) & 0x100)) {
            gamePlaySound_func_800EE5F4(0xC9);
            func_800ED978_func_800EE5F4(0x5A);
            return 1;
        }
        if (((D_8020FE80.unk58) != 1) || (D_8020C104 != 0) || (D_8020C2E4 == 0)) {
            if (func_800EEE94_func_800EE5F4((*((s32*)((char*)(D_8020AD68)+0x74)))) == 1) return 1;
            if (func_800EF31C_func_800EE5F4((*((s32*)((char*)(D_8020AD68)+0x78))), 0) == 1) return 1;
        }
    }
    if ((D_8020FE80.unk54) != 0) {
        if (func_800F0890_func_800EE5F4((D_8020AD68->unk94)) == 1) return 1;
        if (func_800EEE94_func_800EE5F4((D_8020AD68->unk7C)) == 1) return 1;
        if (func_800F0890_func_800EE5F4((D_8020AD68->unk8C)) == 1) return 1;
        if (func_800EEE94_func_800EE5F4((D_8020AD68->unk80)) == 1) return 1;
        if (func_800F0890_func_800EE5F4((D_8020AD68->unk90)) == 1) return 1;
        if (func_800EEE94_func_800EE5F4((D_8020AD68->unk84)) == 1) return 1;
        goto block_93;
    }
    if (func_800EEE94_func_800EE5F4((D_8020AD68->unk7C)) == 1) return 1;
    if (func_800F06C0_func_800EE5F4((D_8020AD68->unk8C)) == 1) return 1;
    if (func_800EEE94_func_800EE5F4((D_8020AD68->unk80)) == 1) return 1;
block_93:
    return func_800F0DF0_func_800EE5F4();
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */





int func_800EEC44(void) {
    D_8020AD64->unk15C |= 0x40;
    if (func_800EE5F4() == 1) {
        D_8020AD64->unk15C &= 0xFFBF;
        func_800DE5E0_func_800EEC44();
        func_800DED20_func_800EEC44();
        return 1;
    }
    if (D_8020FE80.unk54 == 0 && D_8020FE80.unk74 != 0 && !(D_8020AD60->unkA3 & 0x40)) {
        if (func_800EEE94(D_8020AD68->unk7C) == 1) {
            D_8020AD64->unk15C &= 0xFFBF;
            func_800DE5E0_func_800EEC44();
            func_800DED20_func_800EEC44();
            return 1;
        }
        if (func_800EEE94(D_8020AD68->unk80) == 1) {
            D_8020AD64->unk15C &= 0xFFBF;
            func_800DE5E0_func_800EEC44();
            func_800DED20_func_800EEC44();
            return 1;
        }
    }
    D_8020AD64->unk15C &= 0xFFBF;
    return 0;
}

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



int func_800EED7C(unsigned short *arg0) {
    if (D_8020FED4 != 0 && (D_8020AD64->unk2F0 & 0x40000000) && func_800EEC44() == 1) {
        return 1;
    }
    for (; *arg0 != 0xFF; arg0++) {
        if (D_8020AD64->unk15E == *arg0 && func_800EEC44() == 1) {
            return 1;
        }
    }
    return 0;
}

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

int func_800EEE4C(unsigned short *p) {
    for (; *p != 0xFF; p++) {
        if (D_8020AD64->unk4 == *p) return 1;
    }
    return 0;
}

/* NON_MATCHING candidate (wave201 w2) -- NOT matched. Piece: src/f57220.c.
 * func_800EEE94, 1160B. Unspecified s32 prototype in
 * prototypes.h; definition s32(u16 *). D_801301D0 and
 * f64 D_80136870 absent from globals.h and
 * func_800DA53C/func_800EFE44 absent from prototypes.h,
 * local externs; func_800F2AB4 is defined later in
 * this piece with four parameters (its extra IPA
 * arguments are leftover registers here), so the
 * two-argument call uses an unspecified declaration. Returns 0 when
 * func_800D6020() != 0, when D_80136870 <
 * (f64)func_800F5500(f32 at D_8020AD5C+0x28, f32 at
 * +0x170), or when the button mask (s16 at
 * D_8020AD60+0x42, ORed with s16 +0x4A when the byte at
 * D_8020AD64+0x15C is nonzero) has none of 0x7A0.
 * Otherwise scans 12-byte entries (six u16) from arg0
 * until an entry whose first u16 is 0xFF (return 0).
 * Entry kind 0..6 is gated respectively on mask bits
 * 0x80/0x200/0x100, byte D_8020AD60+0x43 & 0x20, and
 * s16 D_8020AD60+0x44 containing all of
 * 0xA0/0x220/0x120; a failed gate moves to the next
 * entry. A passed gate examines entry[1]: kind bits
 * entry[1]&0xC0 select func_800F286C(x, x) (0),
 * func_800F2AB4(x, x) (0x40) or func_800F2990() (0x80)
 * with x = entry[1]&0x3F, and a result of 1 moves to
 * the next entry; 0xC0 calls nothing. Kinds 7 and
 * 0x80..0x84 require s16 D_8020AD60+0x42 & 0x400 and
 * ((s32 D_8020FE80+0x58 == 1 && D_8020C104 == 0) ||
 * (bytes D_8020AD64+0x184 and +0x1A4 both nonzero));
 * then byte D_8020AD64+0x2DC is set to 0xFF,
 * func_800DA53C(entry) runs, and a resulting 0xFF moves
 * on. Unless the FE80/C104 condition holds,
 * func_800D8AB0(byte +0x2DC, byte +0x2DD) must not
 * exceed byte +0x1A4. A byte +0x2DC below 0x21
 * replaces the entry with D_801301D0; otherwise it must
 * equal D_801305F4[s32 at D_8020AD5C+4] and byte +0x2DD
 * must equal entry[0]&0x7F. Other kinds move on. An
 * accepted entry clears byte D_8020AD64+0x459; when
 * s32 D_8020FE80+0x54 != 0, (s32 D_8020AD64+0x2F0 &
 * 0x40 or s32 D_8020AD74+0x2F8 & 4) and entry[0] is
 * 7/0x80..0x84, it plays gamePlaySound(0xC9, entry[3],
 * entry[4], entry[5]), calls func_800ED978(0xF9) and
 * returns 1. Otherwise func_800EFE44(entry[2], entry[3],
 * entry[4], entry[5]) == 1 returns 1 (calling
 * func_800F3414() first for entry[0] 7/0x80..0x84);
 * any other result moves to the next entry.
 */

#ifdef NON_MATCHING
extern u16 *D_801301D0;
extern f64 D_80136870;
extern void func_800DA53C(u16 *);
extern s32 func_800EFE44(u16, u16, u16, u16);
extern s32 func_800F2AB4();

s32 func_800EEE94(u16 *arg0) {
    char *ad60 = (char *)D_8020AD60;
    char *ad64 = (char *)D_8020AD64;
    char *fe80 = (char *)&D_8020FE80;
    u16 *entry = arg0;
    s16 mask;

    if (func_800D6020() != 0) {
        return 0;
    }
    if (D_80136870 <
        (f64)func_800F5500(*(f32 *)((char *)D_8020AD5C + 0x28),
                           *(f32 *)((char *)D_8020AD5C + 0x170))) {
        return 0;
    }
    mask = *(s16 *)(ad60 + 0x42);
    if (ad64[0x15C] != 0) {
        mask |= *(s16 *)(ad60 + 0x4A);
    }
    if (!(mask & 0x7A0)) {
        return 0;
    }
    for (;;) {
        u16 kind = entry[0];
        s32 accepted = 0;

        if (kind == 0xFF) {
            return 0;
        }
        switch (kind) {
        case 0:
            accepted = (mask & 0x80) != 0;
            break;
        case 1:
            accepted = (mask & 0x200) != 0;
            break;
        case 2:
            accepted = (mask & 0x100) != 0;
            break;
        case 3:
            accepted = (ad60[0x43] & 0x20) != 0;
            break;
        case 4:
            accepted = (*(s16 *)(ad60 + 0x44) & 0xA0) == 0xA0;
            break;
        case 5:
            accepted = (*(s16 *)(ad60 + 0x44) & 0x220) == 0x220;
            break;
        case 6:
            accepted = (*(s16 *)(ad60 + 0x44) & 0x120) == 0x120;
            break;
        case 7:
        case 0x80:
        case 0x81:
        case 0x82:
        case 0x83:
        case 0x84: {
            u8 code;

            if (!(*(s16 *)(ad60 + 0x42) & 0x400)) {
                break;
            }
            if (!((*(s32 *)(fe80 + 0x58) == 1 && D_8020C104 == 0) ||
                  (ad64[0x184] != 0 && ad64[0x1A4] != 0))) {
                break;
            }
            ad64[0x2DC] = 0xFF;
            func_800DA53C(entry);
            ad64 = (char *)D_8020AD64;
            code = ad64[0x2DC];
            if (code == 0xFF) {
                break;
            }
            if (!(*(s32 *)(fe80 + 0x58) == 1 && D_8020C104 == 0)) {
                s32 limit = func_800D8AB0(code, ad64[0x2DD]);

                ad64 = (char *)D_8020AD64;
                if ((u8)ad64[0x1A4] < limit) {
                    break;
                }
                code = ad64[0x2DC];
            }
            if (code < 0x21) {
                entry = D_801301D0;
                accepted = 2;
            } else if (code == D_801305F4[*(s32 *)((char *)D_8020AD5C + 4)] &&
                       (u8)ad64[0x2DD] == (entry[0] & 0x7F)) {
                accepted = 2;
            }
            break;
        }
        }
        if (accepted == 1) {
            s32 x = entry[1] & 0x3F;

            switch (entry[1] & 0xC0) {
            case 0:
                if (func_800F286C(x, x) == 1) {
                    accepted = 0;
                }
                break;
            case 0x40:
                if (func_800F2AB4(x, x) == 1) {
                    accepted = 0;
                }
                break;
            case 0x80:
                if (func_800F2990() == 1) {
                    accepted = 0;
                }
                break;
            }
            if (accepted != 0) {
                accepted = 2;
            }
        }
        if (accepted == 2) {
            ad64[0x459] = 0;
            if (*(s32 *)(fe80 + 0x54) != 0 &&
                ((*(s32 *)(ad64 + 0x2F0) & 0x40) ||
                 (*(s32 *)((char *)D_8020AD74 + 0x2F8) & 4)) &&
                (entry[0] == 7 || (entry[0] >= 0x80 && entry[0] <= 0x84))) {
                gamePlaySound(0xC9, entry[3], entry[4], entry[5]);
                func_800ED978(0xF9);
                return 1;
            }
            if (func_800EFE44(entry[2], entry[3], entry[4], entry[5]) == 1) {
                if (entry[0] == 7 || (entry[0] >= 0x80 && entry[0] <= 0x84)) {
                    func_800F3414();
                }
                return 1;
            }
        }
        entry = (u16 *)((char *)entry + 0xC);
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f57220/func_800EEE94.s")
#endif

/* NON_MATCHING candidate (wave206 w2) -- NOT matched. Piece: src/f57220.c.
 * func_800EF31C, 2120B. Prototype in prototypes.h is
 * unspecified s32(); definition s32(u16 *, s32). Jump
 * tables read from ROM: jtbl_801368AC (8 entries, item
 * kind = table index >> 1) and jtbl_801368CC (5 entries,
 * D_8020AD64->unk2DE). func_800DA7B4/func_800DA9F4 and
 * globals D_801301D0/D4/D8/DC/E0, D_8013060C are absent
 * from prototypes.h/globals.h, local externs.
 *
 * Item/command list processor. Returns 0 unless
 * D_8020AD60->unk4A & 0xC and D_8020AD64->unk4 is not
 * 0x157/0x135/0x16E/0x16F; side = (unk4A & 4) ? 0 : 1.
 * Walks 0x18-byte u16 entries from arg0 (entry[0] == 0xFF
 * ends, entry[6] == 0xFF after a failed entry ends):
 * an entry is tried when (D_8020FED8 == 1 &&
 * D_8020C104 == 0) or (D_8020AD64->unk184 != 0 &&
 * unk1A4 >= entry[3] & 0xF). Trying sets unk2DC = 0xFF,
 * calls func_800DA9F4(entry) for side 0 or
 * func_800DA7B4(entry) for side 1, and matches when
 * unk2DC == entry[0] (not 0xFF) and unk2DD == entry[2].
 * On a match the byte-pair table at D_8013060C (0xFF
 * terminated) is searched for (unk2DC, unk2DD); found at
 * pair index kind, unk2EF = side and the kind switch
 * runs: 0 clears unk54/unk58/unk5C and
 * D_8020AD5C->unk13C/unk138, D_8020C26C = 0xA,
 * func_800F2D08() (side 1) or func_800F2D5C(); 1 sets
 * unk424 = 0x5A and, per unk2E4 6/0xA, unk264/unk2A4 =
 * 0x5A with unk268/unk2A8 = 1; 2 func_800EACC0(unk64
 * record, 0x800, 0xB, -1) and unk268/unk2A8 = 1 per
 * unk2E4; 3/4 unk1A4 += 1/2 capped at unk1A5; 5
 * func_800D69C0(...) side-dependent record fields +
 * gameUpdateStateChecksum(&D_8020FE80), restores unk30,
 * unk32 += unk30 capped at unk170, gamePlaySound(0xBA);
 * 6 unk1A4 = unk1A5, gamePlaySound(0xBA, unk2DD, unk2DC);
 * 7 byte +0x1E6 |= 0x22, byte +0x1EA = 0, unk2F0/unk2F4
 * |= 0x200000, unk264/unk2A4 = -1 with unk268/unk2A8 = 1
 * per unk2E4, gamePlaySound(0xBA, unk2DD, unk2DC). Kinds
 * 1-7 set D_8020C26C = 0xA (kind 0 too). Then
 * func_800EAD8C() when kind >= 2, unk1A4 -= unk2DF when
 * affordable outside (D_8020FED8 == 1 && D_8020C104 == 0),
 * func_800F3414(), gamePlaySound(unk2E8) when nonzero,
 * return 1.
 * Not in the pair table: unk2EF = side, entry is replaced
 * by D_801301D0/D4/D8/DC/E0 per unk2DE 0-4 (case 2
 * returns 0 when unk158 != 0; other values keep entry).
 * When arg1 != 0 only unk2DE == 1 proceeds, and not when
 * (unk35 & 0xC), D_8020AD5C->unk126 != 0, or
 * (unk4, unk8) of D_8020AD5C is (9, 0x95), (0xB, 0x87)
 * or (0xC, 0x9A). func_800EFE44(entry[2], entry[3],
 * entry[4], entry[5]) == 1 then runs func_800EAD8C()
 * when unk2DC is 0x33/0x34, else func_800F2D08() /
 * func_800F2D5C() by unk2EF, gamePlaySound(unk2E8) when
 * nonzero, func_800F3414() when entry[0] is 7 or
 * 0x80-0x83, and returns 1; otherwise the walk continues
 * with the next entry.
 * Fields by offset.
 */

extern void func_800DA7B4(u16 *);
extern void func_800DA9F4(u16 *);
extern u16 *D_801301D0;
extern u16 *D_801301D4;
extern u16 *D_801301D8;
extern u16 *D_801301DC;
extern u16 *D_801301E0;
extern u8 D_8013060C[];

#ifdef NON_MATCHING
s32 func_800EF31C(u16 *arg0, s32 arg1) {
    u16 *entry = arg0;
    s32 side;
    s32 kind;
    s32 i;
    u8 code;
    u8 sub;
    u8 sound;

    if (!(D_8020AD60->unk4A & 0xC)) {
        return 0;
    }
    if (D_8020AD64->unk4 == 0x157 || D_8020AD64->unk4 == 0x135 ||
        D_8020AD64->unk4 == 0x16E || D_8020AD64->unk4 == 0x16F) {
        return 0;
    }
    side = (D_8020AD60->unk4A & 4) ? 0 : 1;
    if (entry[0] == 0xFF) {
        return 0;
    }
    for (;;) {
        if ((D_8020FED8 == 1 && D_8020C104 == 0) ||
            (D_8020AD64->unk184 != 0 &&
             D_8020AD64->unk1A4 >= (entry[3] & 0xF))) {
            D_8020AD64->unk2DC = 0xFF;
            if (side == 1) {
                func_800DA7B4(entry);
            } else {
                func_800DA9F4(entry);
            }
            code = D_8020AD64->unk2DC;
            sub = D_8020AD64->unk2DD;
            if (code != 0xFF && code == entry[0] && sub == entry[2]) {
                for (i = 0; D_8013060C[i] != 0xFF; i += 2) {
                    if (code == D_8013060C[i] &&
                        sub == D_8013060C[i + 1]) {
                        kind = i >> 1;
                        D_8020AD64->unk2EF = (u8)side;
                        switch (kind) {
                        case 0:
                            D_8020AD64->unk54 = 0;
                            D_8020AD5C->unk13C = 0;
                            D_8020AD64->unk58 =
                                (s8)D_8020AD5C->unk13C;
                            D_8020AD5C->unk138 = 0;
                            D_8020AD64->unk5C = D_8020AD5C->unk138;
                            D_8020C26C = 0xA;
                            if (D_8020AD64->unk2EF == 1) {
                                func_800F2D08();
                            } else {
                                func_800F2D5C();
                            }
                            break;
                        case 1:
                            D_8020C26C = 0xA;
                            D_8020AD64->unk424 = 0x5A;
                            if (D_8020AD64->unk2E4 == 6) {
                                D_8020AD64->unk264 = 0x5A;
                                D_8020AD64->unk268 = 1;
                            }
                            if (D_8020AD64->unk2E4 == 0xA) {
                                D_8020AD64->unk2A4 = 0x5A;
                                D_8020AD64->unk2A8 = 1;
                            }
                            break;
                        case 2:
                            func_800EACC0((char *)D_8020AD64, 0x800,
                                          0xB, -1);
                            if (D_8020AD64->unk2E4 == 6) {
                                D_8020AD64->unk268 = 1;
                            }
                            if (D_8020AD64->unk2E4 == 0xA) {
                                D_8020AD64->unk2A8 = 1;
                            }
                            D_8020C26C = 0xA;
                            break;
                        case 3:
                            D_8020AD64->unk1A4 += 1;
                            if (D_8020AD64->unk1A5 <
                                D_8020AD64->unk1A4) {
                                D_8020AD64->unk1A4 =
                                    D_8020AD64->unk1A5;
                            }
                            D_8020C26C = 0xA;
                            break;
                        case 4:
                            D_8020AD64->unk1A4 += 2;
                            if (D_8020AD64->unk1A5 <
                                D_8020AD64->unk1A4) {
                                D_8020AD64->unk1A4 =
                                    D_8020AD64->unk1A5;
                            }
                            D_8020C26C = 0xA;
                            break;
                        case 7:
                            ((u8 *)D_8020AD64)[0x1E6] |= 0x22;
                            ((u8 *)D_8020AD64)[0x1EA] = 0;
                            D_8020AD64->unk2F0 |= 0x200000;
                            D_8020AD64->unk2F4 |= 0x200000;
                            if (D_8020AD64->unk2E4 == 6) {
                                D_8020AD64->unk264 = -1;
                                D_8020AD64->unk268 = 1;
                            }
                            if (D_8020AD64->unk2E4 == 0xA) {
                                D_8020AD64->unk2A4 = -1;
                                D_8020AD64->unk2A8 = 1;
                            }
                            D_8020C26C = 0xA;
                            gamePlaySound(0xBA, sub, code);
                            break;
                        case 5: {
                            s16 saved = D_8020AD64->unk30;

                            if (side == 1) {
                                func_800D69C0(
                                    D_8020AD64,
                                    D_8020AD64->unk1FC,
                                    D_8020AD64->unk1FF,
                                    (char *)D_8020AD64 + 0x1F8,
                                    (char *)&D_8020FE80 +
                                        D_8020AE9C * 0x58 +
                                        D_8020AD5C->unk4 * 8 + 0x40A6,
                                    D_8020C150, &D_8020AD64->unk25C,
                                    D_8020C170, D_8020AD60);
                                gameUpdateStateChecksum(&D_8020FE80);
                            } else {
                                func_800D69C0(
                                    D_8020AD64,
                                    D_8020AD64->unk206,
                                    D_8020AD64->unk209,
                                    (char *)D_8020AD64 + 0x202,
                                    (char *)&D_8020FE80 +
                                        D_8020AE9C * 0x58 +
                                        D_8020AD5C->unk4 * 8 + 0x4156,
                                    D_8020C158, &D_8020AD64->unk29C,
                                    D_8020C178, D_8020AD60);
                                gameUpdateStateChecksum(&D_8020FE80);
                            }
                            D_8020AD64->unk30 = saved;
                            D_8020AD64->unk32 += saved;
                            if (D_8020AD64->unk170 <
                                D_8020AD64->unk32) {
                                D_8020AD64->unk32 =
                                    (s16)D_8020AD64->unk170;
                            }
                            gamePlaySound(0xBA);
                            D_8020C26C = 0xA;
                            break;
                        }
                        case 6:
                            D_8020AD64->unk1A4 = D_8020AD64->unk1A5;
                            gamePlaySound(0xBA, sub, code);
                            D_8020C26C = 0xA;
                            break;
                        default:
                            break;
                        }
                        if (kind >= 2) {
                            func_800EAD8C();
                        }
                        if (D_8020AD64->unk1A4 >=
                                D_8020AD64->unk2DF &&
                            (D_8020FED8 != 1 || D_8020C104 != 0)) {
                            D_8020AD64->unk1A4 -= D_8020AD64->unk2DF;
                        }
                        func_800F3414();
                        sound = D_8020AD64->unk2E8;
                        if (sound != 0) {
                            gamePlaySound(sound);
                        }
                        return 1;
                    }
                }
                D_8020AD64->unk2EF = (u8)side;
                switch (((u8 *)D_8020AD64)[0x2DE]) {
                case 0:
                    entry = D_801301D0;
                    break;
                case 1:
                    entry = D_801301D4;
                    break;
                case 2:
                    if (D_8020AD64->unk158 != 0) {
                        return 0;
                    }
                    entry = D_801301D8;
                    break;
                case 3:
                    entry = D_801301DC;
                    break;
                case 4:
                    entry = D_801301E0;
                    break;
                default:
                    break;
                }
                if (arg1 != 0) {
                    if (((u8 *)D_8020AD64)[0x2DE] != 1) {
                        return 0;
                    }
                    if ((D_8020AD64->unk35 & 0xC) ||
                        D_8020AD5C->unk126 != 0) {
                        return 0;
                    }
                    if ((D_8020AD5C->unk4 == 9 &&
                         D_8020AD5C->unk8 == 0x95) ||
                        (D_8020AD5C->unk4 == 0xB &&
                         D_8020AD5C->unk8 == 0x87) ||
                        (D_8020AD5C->unk4 == 0xC &&
                         D_8020AD5C->unk8 == 0x9A)) {
                        return 0;
                    }
                }
                if (func_800EFE44(entry[2], entry[3], entry[4],
                                  entry[5]) == 1) {
                    if (D_8020AD64->unk2DC == 0x33 ||
                        D_8020AD64->unk2DC == 0x34) {
                        func_800EAD8C();
                    } else if (D_8020AD64->unk2EF == 1) {
                        func_800F2D08();
                    } else {
                        func_800F2D5C();
                    }
                    sound = D_8020AD64->unk2E8;
                    if (sound != 0) {
                        gamePlaySound(sound);
                    }
                    if (entry[0] == 7 || entry[0] == 0x80 ||
                        entry[0] == 0x81 || entry[0] == 0x82 ||
                        entry[0] == 0x83) {
                        func_800F3414();
                    }
                    return 1;
                }
            }
        }
        if (entry[6] == 0xFF) {
            return 0;
        }
        entry += 0xC;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f57220/func_800EF31C.s")
#endif

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



s32 func_800EFB64(s32 a, u16 b, s32 c1, s32 d) {
    if (func_800ED978(b) == 0) {
        return 0;
    }
    D_8020AD64->unk49 |= 0x20;
    return 1;
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_800EFBB8(short arg0, unsigned short arg1, short arg2, short arg3) {
    if (func_800ED978(arg1) == 0) {
        return 0;
    }
    D_8020AD64->unk29 |= 0x80;
    D_8020AD5C->unk104 |= 0x40000;
    D_8020AD64->unk49 |= 0x20;
    return 1;
}

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


  
 
int func_800EFC38(int arg0, unsigned short arg1, unsigned short arg2, unsigned short arg3) {
    D_8020AD64->unk38 = (unsigned char)arg3;
    if (func_800F8990_func_800EFC38((unsigned short)arg3) == 1) return 0;
    if (D_8020FED4 != 0) {
        if ((D_8020AD64->unk2F0 & 0x20) || (D_8020AD74->unk2F8 & 4)) {
            gamePlaySound_func_800EFC38(0xC9);
            func_800ED978_func_800EFC38(0x140);
            return 1;
        } else if (D_8020AD74->unk2F0 & 4) {
            gameStartColorOverlay_func_800EFC38(4, 0, 1, 0xFA, 0xFA, 0xFA);
            gamePlaySound_func_800EFC38(0xC9);
            func_800ED978_func_800EFC38(0x140);
            func_800DC480_func_800EFC38();
            func_800ED978_func_800EFC38(0x140);
            func_800DC480_func_800EFC38();
            return 1;
        }
    }
    func_800F9300_func_800EFC38();
    func_800ED978_func_800EFC38(arg1);
    func_800DC480_func_800EFC38();
    func_800ED978_func_800EFC38(arg2);
    func_800DC480_func_800EFC38();
    return 1;
}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_800EFD68(int arg0, unsigned short arg1, int arg2, int arg3) {
    if (func_800ED978(arg1) == 0) {
        return 0;
    }
    D_8020AD64->unk49 |= 0x20;
    return 1;
}

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


s32 func_800EFDBC(s32 arg0, u16 arg1, u16 arg2, s32 arg3) {
    if (D_8020AD64->unk0 != 0) {
        return 0;
    }
    if (func_800ED978(arg1) == 0) {
        return 0;
    }
    D_8020AD60->unk7 = arg2;
    D_8020AD64->unk49 |= 0x20;
    return 1;
}

/* NON_MATCHING candidate (wave206 w2) -- NOT matched. Piece: src/f57220.c.
 * func_800EFE44, 2172B. No prototype in prototypes.h; local
 * extern s32(u16, u16, u16, u16) already declared in this
 * piece (func_800EF31C candidate caller). Jump tables read
 * from ROM: jtbl_801368E0 (32 entries, group = (code &
 * 0xF8) >> 3) and jtbl_80136960 (7 entries, sub = code & 7).
 * ROM f64 constants D_80136980/88/90/98 all verified 90.0.
 *
 * Move/command gate and dispatcher. code = arg0; when
 * D_8020FE80.unk58 == 1 and D_8020C104 == 0, code group
 * 0xA8 returns 0 when D_8020AD5C->unk27C != 0, group 0xC8
 * sets D_8020AD64->unk7A |= 8, and code is reduced to
 * code & 7. A nonzero group returns 0 when
 * D_8020AD64->unk184 == 0. The group switch sets the
 * charged flag and may return 0: groups 1/2/7/24 require
 * func_800F5500(unk28, unk170) <= 90.0 on D_8020AD5C
 * (group 1) or D_8020AD6C (others), groups 1/2 also
 * D_8020AD60->unkC == 0x190, group 7 also
 * 2 <= D_8020AD64->unk30 < 0x65, group 24 also
 * (D_8020AD64->unk78 & 7) and D_8020AD74->unk30 < 0x65;
 * group 3 needs unk30 >= 0x15, group 4 6 <= unk30 < 0xC9,
 * group 5 6 <= unk30 < 0x33, groups 8/9 unk30 < 0x33;
 * groups 6, 10-23 (except 12/15/22, same test), 26-30
 * need D_8020AD60->unkC == 0x190 and
 * D_8020AD5C->unk27C == 0; group 25 sets unk7A |= 8;
 * group 31 (unreachable after the & 7 reduction above)
 * checks D_8020AD64->unk1A4 >= unk2DF unless
 * unk58 == 1 and D_8020C104 == 0, and sets
 * D_8020AD70->unk1F0 |= 1 when unkA3 & 0x40.
 * Dispatch on sub: 0 func_800EFB64, 1 func_800EFBB8,
 * 2 func_800EFC38, 3 func_800EFD68, 4 func_800EFDBC,
 * 5/6 func_800D6020() gate then func_800EFB64 /
 * func_800EFBB8 (result 0 when the gate returns nonzero),
 * all with (code, arg1, arg2, arg3); default result 0.
 * Post: when D_8020FE80.unk54 != 0, a charged result of 1
 * (outside unk58 == 1 with D_8020C104 == 0) spends
 * D_8020AD64->unk1A4 against unk2DF: insufficient with
 * D_8020AD60->unk6 & 2 sets unk6 = (unk6 | 4) & 0xFD,
 * clears D_8020AD5C->unk188 and returns 0; sufficient
 * sets D_8020AD60->unk24 |= 0x10 when unk15C & 2, else
 * unk1A4 -= unk2DF; other insufficient returns 0. When
 * unk54 == 0, a charged result of 1 sets unk24 |= 0x10
 * when unk15C & 2, else calls func_800D5ED0(). Returns
 * the dispatch result.
 * Fields by offset.
 */

#ifdef NON_MATCHING
s32 func_800EFE44(u16 arg0, u16 arg1, u16 arg2, u16 arg3) {
    s32 code = arg0;
    s32 charged = 0;
    s32 result;
    u8 have;
    u8 cost;
    u8 flags;

    if (D_8020FE80.unk58 == 1 && D_8020C104 == 0) {
        if ((code & 0xF8) == 0xA8 && D_8020AD5C->unk27C != 0) {
            return 0;
        }
        if ((code & 0xF8) == 0xC8) {
            D_8020AD64->unk7A |= 8;
        }
        code &= 7;
    }
    if ((code & 0xF8) != 0 && D_8020AD64->unk184 == 0) {
        return 0;
    }
    switch ((code & 0xF8) >> 3) {
    case 0:
        charged = 0;
        break;
    case 1:
        charged = 1;
        if (90.0 < (f64)func_800F5500(D_8020AD5C->unk28,
                                      D_8020AD5C->unk170)) {
            return 0;
        }
        if (D_8020AD60->unkC != 0x190) {
            return 0;
        }
        break;
    case 2:
        charged = 1;
        if (90.0 < (f64)func_800F5500(D_8020AD6C->unk28,
                                      D_8020AD6C->unk170)) {
            return 0;
        }
        if (D_8020AD60->unkC != 0x190) {
            return 0;
        }
        break;
    case 3:
        charged = 0;
        if (D_8020AD64->unk30 < 0x15) {
            return 0;
        }
        break;
    case 4:
        charged = 0;
        if (D_8020AD64->unk30 >= 0xC9 || D_8020AD64->unk30 < 6) {
            return 0;
        }
        break;
    case 5:
        charged = 0;
        if (D_8020AD64->unk30 >= 0x33 || D_8020AD64->unk30 < 6) {
            return 0;
        }
        break;
    case 6:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 26:
    case 27:
    case 28:
    case 29:
    case 30:
        charged = 1;
        if (D_8020AD60->unkC != 0x190 || D_8020AD5C->unk27C != 0) {
            return 0;
        }
        break;
    case 7:
        charged = 0;
        if (90.0 < (f64)func_800F5500(D_8020AD6C->unk28,
                                      D_8020AD6C->unk170)) {
            return 0;
        }
        if (D_8020AD64->unk30 >= 0x65 || D_8020AD64->unk30 < 2) {
            return 0;
        }
        break;
    case 8:
    case 9:
        charged = 0;
        if (D_8020AD64->unk30 >= 0x33) {
            return 0;
        }
        break;
    case 24:
        charged = 0;
        if (90.0 < (f64)func_800F5500(D_8020AD6C->unk28,
                                      D_8020AD6C->unk170)) {
            return 0;
        }
        if (!(D_8020AD64->unk78 & 7) ||
            D_8020AD74->unk30 >= 0x65) {
            return 0;
        }
        break;
    case 25:
        charged = 0;
        D_8020AD64->unk7A |= 8;
        break;
    case 31:
        if (D_8020FE80.unk58 != 1 || D_8020C104 != 0) {
            charged = 1;
            if (D_8020AD64->unk1A4 < D_8020AD64->unk2DF) {
                return 0;
            }
        }
        if (D_8020AD70->unkA3 & 0x40) {
            *(s32 *)((char *)D_8020AD70 + 0x1F0) |= 1;
        }
        break;
    default:
        return 0;
    }
    switch (code & 7) {
    case 0:
        result = func_800EFB64(code, arg1, arg2, arg3);
        break;
    case 1:
        result = func_800EFBB8((s16)code, arg1, (s16)arg2,
                               (s16)arg3);
        break;
    case 2:
        result = func_800EFC38(code, arg1, arg2, arg3);
        break;
    case 3:
        result = func_800EFD68(code, arg1, arg2, arg3);
        break;
    case 4:
        result = func_800EFDBC(code, arg1, arg2, arg3);
        break;
    case 5:
        if (func_800D6020() != 0) {
            result = 0;
        } else {
            result = func_800EFB64(code, arg1, arg2, arg3);
        }
        break;
    case 6:
        if (func_800D6020() != 0) {
            result = 0;
        } else {
            result = func_800EFBB8((s16)code, arg1, (s16)arg2,
                                   (s16)arg3);
        }
        break;
    default:
        result = 0;
        break;
    }
    if (D_8020FE80.unk54 != 0) {
        if (result == 1 && charged != 0 &&
            (D_8020FE80.unk58 != 1 || D_8020C104 != 0)) {
            flags = D_8020AD60->unk6;
            have = D_8020AD64->unk1A4;
            cost = D_8020AD64->unk2DF;
            if ((flags & 2) && have < cost) {
                D_8020AD60->unk6 = flags | 4;
                D_8020AD60->unk6 &= 0xFD;
                D_8020AD5C->unk188 = 0;
                return 0;
            }
            if (have >= cost) {
                if (D_8020AD64->unk15C & 2) {
                    D_8020AD60->unk24 |= 0x10;
                } else {
                    D_8020AD64->unk1A4 = have - cost;
                }
            } else {
                return 0;
            }
        }
    } else if (result == 1 && charged != 0) {
        if (D_8020AD64->unk15C & 2) {
            D_8020AD60->unk24 |= 0x10;
        } else {
            func_800D5ED0();
        }
    }
    return result;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f57220/func_800EFE44.s")
#endif

/* NON_MATCHING candidate (wave191 w4) -- NOT matched. Piece: src/f57220.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 func_800F06C0(char *p) -- prototypes.h has it
 * unspecified (s32 func_800F06C0();), definition flagged.
 * D_8020AD60/D_8020AD64 are header struct pointers, cast to
 * char* at the use sites; no global is redeclared.
 *
 * Scans 6-byte entries at p, terminated by a 0xFF first byte
 * (return 0). Returns 0 at once unless the s16 at
 * D_8020AD60+0x42 has any of 0x380 set. Entry type p[0]:
 * 0 requires D_8020AD60[0x43] & 0x80, 1 requires
 * D_8020AD60[0x42] & 2, 2 requires the s16 at +0x42 &
 * 0x100; other types are skipped. For a passing entry,
 * builds a key from D_8020AD60[0x44]: low bits
 * (byte >> 4) & 3, plus 4 or 8 when byte & 0xC0, choosing
 * by D_8020AD64[0x26] & 0x80 and byte & 0x80/0x40. If the
 * key equals p[1], stores p[2] to D_8020AD64[0x38] and
 * calls func_800F8990(p[2]); unless that returns 1, calls
 * func_800F9300(), func_800ED978(p[4]), func_800DC480(),
 * func_800ED978(p[5]), func_800DC480() and returns 1.
 * Otherwise advances to the next entry.
 */

#ifdef NON_MATCHING
s32 func_800F06C0(char *p) {
    char *self = (char *)D_8020AD60;
    u8 type;

    if ((*(s16 *)(self + 0x42) & 0x380) == 0) {
        return 0;
    }
    type = p[0];
    while (type != 0xFF) {
        s32 pass = 0;

        if (type == 0) {
            pass = (self[0x43] & 0x80) != 0;
        } else if (type == 1) {
            pass = (self[0x42] & 2) != 0;
        } else if (type == 2) {
            pass = (*(s16 *)(self + 0x42) & 0x100) != 0;
        }
        if (pass) {
            u8 byte = ((u8 *)self)[0x44];
            s32 key = 0;

            if (byte & 0xC0) {
                char *other = (char *)D_8020AD64;
                if (other[0x26] & 0x80) {
                    key = (byte & 0x80) ? 4 : 8;
                } else {
                    key = (byte & 0x40) ? 4 : 8;
                }
            }
            key = (key | ((byte >> 4) & 3)) & 0xFF;
            if (key == p[1]) {
                ((char *)D_8020AD64)[0x38] = p[2];
                if (func_800F8990(p[2]) != 1) {
                    func_800F9300();
                    func_800ED978(p[4]);
                    func_800DC480();
                    func_800ED978(p[5]);
                    func_800DC480();
                    return 1;
                }
            }
        }
        type = p[6];
        p += 6;
    }
    return 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f57220/func_800F06C0.s")
#endif

/* NON_MATCHING candidate (wave202 w2) -- NOT matched. Piece: src/f57220.c.
 * func_800F0890, 1376B. Unspecified s32 prototype in
 * prototypes.h; definition s32(u8 *). f64 D_801369A0
 * absent from globals.h, local extern. Returns 0 when
 * s16 D_8020AD60+0x42 lacks all of 0x780, or u16
 * D_8020AD6C+0x124 == 2, or u16 +0x152 != u16 +0x150
 * with s32 +0x190 >= u16 +0x150 and u16 +0x152 >= s32
 * +0x190. Otherwise scans 6-byte entries from arg0
 * until entry[0] == 0xFF (return 0). An entry[0] with
 * bit 0x80 is skipped unless D_8020FED8 == 1 and
 * D_8020C104 == 0, in which case kind = entry[0] & 0x7F.
 * Kind 0/1/2 is gated on s16 D_8020AD60+0x42 bits
 * 0x80/2/0x100; kind 7 on bit 0x400 plus (the FED8/C104
 * condition, or byte D_8020AD64+0x1A4 nonzero, which
 * also sets a spend flag); other kinds move on. A
 * passed gate examines entry[1]: 0xC0 calls nothing,
 * 0x80 moves on when func_800F2990() == 1, anything
 * else moves on when func_800F286C(entry[1] & 0x3F) ==
 * 1. Then (u32)s32 D_8020AD5C+0x16C must be below
 * entry[2]; distA = func_800F5500(f32 AD5C+0x28, f32
 * +0x170), distB likewise for D_8020AD6C, limit =
 * D_801369A0. entry[4] selects acceptance: 0 needs
 * func_800D6020() == 0, u16 AD6C+0x124 == 0 and both
 * distances below limit; 1 needs s32 D_8020AD64+0x150
 * == 0, s16 D_8020AD74+4 == 0x43, u16 AD6C+0x124 == 3;
 * 2 as 1 but s16 +4 is 0x43 or 0x44 and distA < limit <
 * distB; 3 as 2 without the ordering, needing distA or
 * distB below limit; 4/5/6 set byte D_8020AD64+0x3F low
 * bits to 4/5/6, byte +0x4D = 2, byte +0x52 = 0 and
 * accept unconditionally; other values move on.
 * Acceptance calls func_800ED978(entry[3]); with the
 * spend flag, byte D_8020AD64+0x1A4 -= byte +0x2DF when
 * it is at least that; entry[5] nonzero sets byte
 * D_8020AD64+0x29 bit 0x80 and s32 D_8020AD5C+0x104 bit
 * 0x40000; s16 D_8020AD70+0x84 is saved, set to 1,
 * func_800DACC0(D_8020AD74, D_8020AD70) runs, the saved
 * value is restored, and 1 is returned.
 */

#ifdef NON_MATCHING
extern f64 D_801369A0;

s32 func_800F0890(u8 *arg0) {
    char *ad5c = (char *)D_8020AD5C;
    char *ad60 = (char *)D_8020AD60;
    char *ad64 = (char *)D_8020AD64;
    char *ad6c = (char *)D_8020AD6C;
    char *ad70 = (char *)D_8020AD70;
    char *ad74 = (char *)D_8020AD74;
    u8 *entry = arg0;

    if (!(*(s16 *)(ad60 + 0x42) & 0x780)) {
        return 0;
    }
    if (*(u16 *)(ad6c + 0x124) == 2 ||
        (*(u16 *)(ad6c + 0x152) != *(u16 *)(ad6c + 0x150) &&
         *(s32 *)(ad6c + 0x190) >= *(u16 *)(ad6c + 0x150) &&
         *(u16 *)(ad6c + 0x152) >= *(s32 *)(ad6c + 0x190))) {
        return 0;
    }
    for (;;) {
        u8 kind = entry[0];
        s32 spend = 0;
        s32 accepted = 0;
        f32 distA;
        f32 distB;

        if (kind == 0xFF) {
            return 0;
        }
        if (kind & 0x80) {
            if (D_8020FED8 == 1 && D_8020C104 == 0) {
                kind &= 0x7F;
            } else {
                entry += 6;
                continue;
            }
        }
        switch (kind) {
        case 0:
            accepted = (*(s16 *)(ad60 + 0x42) & 0x80) != 0;
            break;
        case 1:
            accepted = (*(s16 *)(ad60 + 0x42) & 2) != 0;
            break;
        case 2:
            accepted = (*(s16 *)(ad60 + 0x42) & 0x100) != 0;
            break;
        case 7:
            if (*(s16 *)(ad60 + 0x42) & 0x400) {
                if (D_8020FED8 == 1 && D_8020C104 == 0) {
                    accepted = 1;
                } else if (ad64[0x1A4] != 0) {
                    spend = 1;
                    accepted = 1;
                }
            }
            break;
        default:
            break;
        }
        if (!accepted) {
            entry += 6;
            continue;
        }
        if (entry[1] == 0x80) {
            if (func_800F2990() == 1) {
                entry += 6;
                continue;
            }
        } else if (entry[1] != 0xC0) {
            if (func_800F286C(entry[1] & 0x3F) == 1) {
                entry += 6;
                continue;
            }
        }
        if ((u32)*(s32 *)(ad5c + 0x16C) >= entry[2]) {
            entry += 6;
            continue;
        }
        distA = func_800F5500(*(f32 *)(ad5c + 0x28),
                              *(f32 *)(ad5c + 0x170));
        distB = func_800F5500(*(f32 *)(ad6c + 0x28),
                              *(f32 *)(ad6c + 0x170));
        accepted = 0;
        switch (entry[4]) {
        case 0:
            accepted = func_800D6020() == 0 &&
                       *(u16 *)(ad6c + 0x124) == 0 &&
                       (f64)distA < D_801369A0 &&
                       (f64)distB < D_801369A0;
            break;
        case 1:
            accepted = *(s32 *)(ad64 + 0x150) == 0 &&
                       *(s16 *)(ad74 + 4) == 0x43 &&
                       *(u16 *)(ad6c + 0x124) == 3;
            break;
        case 2:
            accepted = *(s32 *)(ad64 + 0x150) == 0 &&
                       (*(s16 *)(ad74 + 4) == 0x43 ||
                        *(s16 *)(ad74 + 4) == 0x44) &&
                       *(u16 *)(ad6c + 0x124) == 3 &&
                       (f64)distA < D_801369A0 &&
                       D_801369A0 < (f64)distB;
            break;
        case 3:
            accepted = *(s32 *)(ad64 + 0x150) == 0 &&
                       (*(s16 *)(ad74 + 4) == 0x43 ||
                        *(s16 *)(ad74 + 4) == 0x44) &&
                       *(u16 *)(ad6c + 0x124) == 3 &&
                       ((f64)distA < D_801369A0 ||
                        (f64)distB < D_801369A0);
            break;
        case 4:
        case 5:
        case 6:
            ad64[0x3F] = (ad64[0x3F] & 0xF8) | entry[4];
            ad64[0x4D] = 2;
            ad64[0x52] = 0;
            accepted = 1;
            break;
        default:
            break;
        }
        if (!accepted) {
            entry += 6;
            continue;
        }
        func_800ED978(entry[3]);
        if (spend && (u8)ad64[0x1A4] >= (u8)ad64[0x2DF]) {
            ad64[0x1A4] -= ad64[0x2DF];
        }
        if (entry[5] != 0) {
            ad64[0x29] |= 0x80;
            *(s32 *)(ad5c + 0x104) |= 0x40000;
        }
        {
            s16 saved = *(s16 *)(ad70 + 0x84);

            *(s16 *)(ad70 + 0x84) = 1;
            func_800DACC0(ad74, ad70);
            *(s16 *)(ad70 + 0x84) = saved;
        }
        return 1;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f57220/func_800F0890.s")
#endif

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

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */





s32 func_800F1178(void) {
    Struct_D_8012C3C4 s;
    if (func_800D6020_func_800F1178() != 0) return 0;
    if ((*((s16*)((char*)(D_8020AD60)+0x42))) & 0x100) { ((u8*)((char*)(&(s))+0x4))[1] = 0;
} else if (*(u8 *)&(*((s16*)((char*)(D_8020AD60)+0x42))) & 2) { ((u8*)((char*)(&(s))+0x4))[1] = 2;
} else { ((u8*)((char*)(&(s))+0x4))[1] = 1;
}
    (*((f32*)((char*)(&(s))+0x8))) = func_800F5500_func_800F1178((*((f32*)((char*)(D_8020AD5C)+0x28))), (*((f32*)((char*)(D_8020AD5C)+0x170))));
    ((u8*)((char*)(&(s))+0x4))[0] = (*((f32*)((char*)(&(s))+0x8))) > D_801369D0 ? 1 : 0;
    (*((u8**)((char*)(&(s))))) = &((u8 (*)[2])(*((u8**)((char*)(D_8020AD68)+0x9C))))[((u8*)((char*)(&(s))+0x4))[1]][((u8*)((char*)(&(s))+0x4))[0]];
    ((u8*)((char*)(&(s))+0x4))[2] = *(*((u8**)((char*)(&(s)))));
    if (((u8*)((char*)(&(s))+0x4))[2] == 0xFF) return 0;
    if (D_8020FED4 != 0 && ((u8*)((char*)(&(s))+0x4))[0] != 0) { func_800F1B94_func_800F1178(((u8*)((char*)(&(s))+0x4))[2], 1);
return 1;
}
    func_800ED978_func_800F1178(((u8*)((char*)(&(s))+0x4))[2]);
    (*((u8*)((char*)(D_8020AD60)+0x6))) &= 0xFFFD;
    return 1;
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */





s32 func_800F12B0(void) {
    Struct_D_8012C3C4 s;
    if (func_800D6020() != 0) {
        return 0;
    }
    if ((*((s16*)((char*)(D_8020AD60)+0x42))) & 0x100) {
        ((u8*)((char*)(&(s))+0x4))[1] = 0;
    } else if (*(u8 *)&(*((s16*)((char*)(D_8020AD60)+0x42))) & 2) {
        ((u8*)((char*)(&(s))+0x4))[1] = 2;
    } else {
        ((u8*)((char*)(&(s))+0x4))[1] = 1;
    }
    (*((f32*)((char*)(&(s))+0x8))) = func_800F5500_func_800F12B0((*((f32*)((char*)(D_8020AD5C)+0x28))), (*((f32*)((char*)(D_8020AD5C)+0x170))));
    ((u8*)((char*)(&(s))+0x4))[0] = (*((f32*)((char*)(&(s))+0x8))) > D_801369D8 ? 1 : 0;
    (*((u8**)((char*)(&(s))))) = &((u8 (*)[2])(*((u8**)((char*)(D_8020AD68)+0xA0))))[((u8*)((char*)(&(s))+0x4))[1]][((u8*)((char*)(&(s))+0x4))[0]];
    ((u8*)((char*)(&(s))+0x4))[2] = *(*((u8**)((char*)(&(s)))));
    if (((u8*)((char*)(&(s))+0x4))[2] == 0xFF) {
        return 0;
    }
    if (D_8020FED4 != 0 && ((u8*)((char*)(&(s))+0x4))[0] != 0) {
        func_800F1B94_func_800F12B0(((u8*)((char*)(&(s))+0x4))[2], 1);
        return 1;
    }
    func_800ED978_func_800F12B0(((u8*)((char*)(&(s))+0x4))[2]);
    (*((u8*)((char*)(D_8020AD60)+0x6))) &= 0xFFFD;
    return 1;
}

/* Converted wave183 w1: typed reconstruction; canon struct/global
   types and field accesses, local layouts in
   proposals/structs-additions.diff, externs via shared headers.
   Local prototypes kept. */




s32 func_800F13E8(void) {
    Struct_800F13E8S s;
    Struct_800F13E8S *q;
    u8 c;
    q = &s;
    if (func_800D6020() != 0) {
        return 0;
    }
    if (D_8020AD60->unk42 & 0x100) {
        q->b = 0;
    } else if (*(u8*)&D_8020AD60->unk42 & 2) {
        q->b = 2;
    } else {
        q->b = 1;
    }
    q->d = func_800F5500_func_800F13E8(D_8020AD5C->unk28, D_8020AD5C->unk170);
    if (D_801369E0 < q->d) {
        q->a = 1;
    } else {
        q->a = 0;
    }
    q->p = D_8020AD68->unkA4 + q->b * 2 + q->a;
    q->c = *q->p;
    c = q->c;
    if (c == 0xFF) {
        return 0;
    }
    if (D_8020FED4 != 0 && q->a != 0) {
        func_800F1B94_func_800F13E8(c, 0);
        return 1;
    }
    func_800ED978_func_800F13E8(c);
    D_8020AD60->unk6 &= 0xFFFD;
    return 1;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


int func_800F1520(void) {
    short a;
    short v;
    a = (D_8020AD60->unk42);
    if (!(a & 0x380)) {
        return 0;
    }
    {
        v = (D_8020AD64->unk14);
        if (v == 0x17 || v == 0x10 || v == 0x12) {
            if ((D_8020AD64->unk26) & 0x80) {
                if ((D_8020AD60->unk44) & 0x60) {
                    goto check;
                }
            } else if ((D_8020AD60->unk44) & 0xa0) {
            check:
                if ((a & 0x100) && func_800F15E4(D_8020AD60, a) == 1) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

/* NON_MATCHING candidate (wave194 w4) -- NOT matched. Piece: src/f57220.c.
 * Best known diff: none recorded.
 * Prototype in prototypes.h is unspecified; definition
 * follows asm (returns s32). D_8020AD5C/AD60/AD64/AD68/AD74
 * header struct pointers cast to char*; the f64 constant
 * D_801369E8 and D_8020C0C4 are absent from globals.h,
 * local externs.
 * Returns 0 unless AD64 s16+0x14 is 0x17 or 0x10 and
 * func_800D6020() returns 0. Derives a mode from AD60
 * byte+0x44 & 0xF0: 0x20 gives mode 0; otherwise the code
 * (XORed with 0xC0 unless AD64 byte+0x26 bit 0x80 is set)
 * must be 0x40 (mode 2) or 0x60 (mode 1). Returns 0 when
 * func_800F5500(AD5C f32+0x28, AD5C f32+0x170) exceeds
 * D_801369E8. Clears AD64 byte+0x50 bits 0x38 and sets bit
 * 3/4/5 by mode, then takes idx = *(AD68+0x98 table)[mode],
 * returning 0 when idx == 0xFF. When D_8020FED4 is set,
 * (AD64+0x2F0 bit 0x10 or AD74+0x2F8 bit 4) and AD60
 * s16+0x42 bit 0x100, plays sound 0xC9 and calls
 * func_800ED978(0x5A); else calls func_800ED978(idx),
 * clears AD60 byte+6 bit 1, calls func_800E8744, zeroes
 * AD64 byte+0x52, sets AD64 byte+0x49 bit 0x10 and
 * increments D_8020C0C4. Returns 1 on either path.
 */

#ifdef NON_MATCHING
extern f64 D_801369E8;
extern s32 D_8020C0C4;

s32 func_800F15E4(void) {
    char *obj64 = (char *)D_8020AD64;
    char *obj60;
    char *obj5C;
    s32 mode = 0;
    s32 code;
    s32 idx;

    if (*(s16 *)(obj64 + 0x14) != 0x17 && *(s16 *)(obj64 + 0x14) != 0x10) {
        return 0;
    }
    if (func_800D6020() != 0) {
        return 0;
    }
    obj60 = (char *)D_8020AD60;
    code = *(u8 *)(obj60 + 0x44) & 0xF0;
    if (code != 0x20) {
        obj64 = (char *)D_8020AD64;
        if ((*(u8 *)(obj64 + 0x26) & 0x80) == 0) {
            code = (code ^ 0xC0) & 0xFF;
        }
        if (code == 0x40) {
            mode = 2;
        } else if (code == 0x60) {
            mode = 1;
        } else {
            return 0;
        }
    }
    obj5C = (char *)D_8020AD5C;
    if ((f64)func_800F5500(*(f32 *)(obj5C + 0x28),
                           *(f32 *)(obj5C + 0x170)) > D_801369E8) {
        return 0;
    }
    obj64 = (char *)D_8020AD64;
    *(u8 *)(obj64 + 0x50) &= 0xC7;
    *(u8 *)(obj64 + 0x50) |= mode == 0 ? 8 : mode == 1 ? 0x10 : 0x20;
    idx = (*(u8 **)((char *)D_8020AD68 + 0x98))[mode];
    if (idx == 0xFF) {
        return 0;
    }
    obj64 = (char *)D_8020AD64;
    if (D_8020FED4 != 0 &&
        ((*(s32 *)(obj64 + 0x2F0) & 0x10) != 0 ||
         (*(s32 *)((char *)D_8020AD74 + 0x2F8) & 4) != 0) &&
        (*(s16 *)((char *)D_8020AD60 + 0x42) & 0x100) != 0) {
        gamePlaySound(0xC9);
        func_800ED978(0x5A);
        return 1;
    }
    func_800ED978(idx);
    obj60 = (char *)D_8020AD60;
    *(u8 *)(obj60 + 6) &= ~2;
    func_800E8744();
    obj64 = (char *)D_8020AD64;
    *(u8 *)(obj64 + 0x52) = 0;
    *(u8 *)(obj64 + 0x49) |= 0x10;
    D_8020C0C4++;
    return 1;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f57220/func_800F15E4.s")
#endif

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */




s32 func_800F1868(void) {
    Struct_D_801224CC s;
    if ((*((s16*)((char*)(D_8020AD60)+0x42))) & 0x100) { ((u8*)((char*)(&(s))+0x4))[1] = 0;
} else if (*(u8 *)&(*((s16*)((char*)(D_8020AD60)+0x42))) & 2) { ((u8*)((char*)(&(s))+0x4))[1] = 2;
} else { ((u8*)((char*)(&(s))+0x4))[1] = 1;
}
    (*((f32*)((char*)(&(s))+0xC))) = func_800F5500_func_800F1868((*((f32*)((char*)(D_8020AD5C)+0x28))), (*((f32*)((char*)(D_8020AD5C)+0x170))));
    ((u8*)((char*)(&(s))+0x4))[0] = (*((f32*)((char*)(&(s))+0xC))) > D_801369F0 ? 1 : 0;
    (*((u8**)((char*)(&(s))))) = &((u8 (*)[2])(*((u8**)((char*)(D_8020AD68)+0xA8))))[((u8*)((char*)(&(s))+0x4))[1]][((u8*)((char*)(&(s))+0x4))[0]];
    ((u8*)((char*)(&(s))+0x4))[2] = *(*((u8**)((char*)(&(s)))));
    if (((u8*)((char*)(&(s))+0x4))[2] == 0xFF) return 0;
    if (D_8020FED4 != 0 && ((u8*)((char*)(&(s))+0x4))[0] != 0) { func_800F1B94_func_800F1868(((u8*)((char*)(&(s))+0x4))[2], 1);
return 1;
}
    func_800ED978_func_800F1868(((u8*)((char*)(&(s))+0x4))[2]);
    (*((u8*)((char*)(D_8020AD60)+0x6))) &= 0xFFFD;
    (*((u8*)((char*)(D_8020AD64)+0x52))) = 0;
    if ((*((u8*)((char*)(D_8020AD64)+0x40A))) < 0xA) (*((u8*)((char*)(D_8020AD64)+0x40A)))++;
    return 1;
}

/* NON_MATCHING candidate (wave186 w4) -- NOT matched. Piece: src/f57220.c.
 * Best known diff: 20 (docs/near-misses.md wave 120/121).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 func_800F19B4(void)  (no prototype in include/prototypes.h)
 *
 * Returns 0 unless D_8020AD64.s16[2] is 6 or 7 or
 * func_800D6020() returns 0. Computes a clamped distance
 * between D_8020AD64.s16[6] and D_8020AD74.s16[6] in the
 * direction selected by D_8020AD64[0x26] & 0x80 (the result
 * byte is dead in the asm, as is the table byte below except
 * for its 0xFF test), a flag for
 * func_800F5500(D_8020AD5C.f32[0xA], D_8020AD5C.f32[0x5C])
 * exceeding 90.0, and a mode from D_8020AD60+0x42 (0 if the
 * 0x100 bit is set, else 1 if bit 1 is clear, else 2). Looks
 * up byte table *(D_8020AD68+0xB0) + mode*2 + flag; 0xFF
 * returns 0. If D_8020FED4 and flag are both nonzero it calls
 * func_800F1B94(mode, 0); otherwise func_800ED978() and
 * clears bit 1 of D_8020AD60[6]. Returns 1.
 */

#ifdef NON_MATCHING
s32 func_800F19B4(void) {
    s16 state = *(s16 *)((char *)D_8020AD64 + 4);
    s16 dist = 0xFF;
    u8 distByte;
    u8 overFlag;
    u8 mode;
    u8 entry;
    if (state != 6 && state != 7 && func_800D6020() != 0) {
        return 0;
    }
    if (((u8 *)D_8020AD64)[0x26] & 0x80) {
        if (*(s16 *)((char *)D_8020AD64 + 0xC) <
            *(s16 *)((char *)D_8020AD74 + 0xC)) {
            dist = *(s16 *)((char *)D_8020AD74 + 0xC) -
                   *(s16 *)((char *)D_8020AD64 + 0xC);
        }
    } else {
        if (*(s16 *)((char *)D_8020AD74 + 0xC) <
            *(s16 *)((char *)D_8020AD64 + 0xC)) {
            dist = *(s16 *)((char *)D_8020AD64 + 0xC) -
                   *(s16 *)((char *)D_8020AD74 + 0xC);
        }
    }
    distByte = (dist < 0x100) ? (u8)dist : 0xFF;
    (void)distByte;
    overFlag = (90.0 < (f64)func_800F5500(
        *(f32 *)((char *)D_8020AD5C + 0x28),
        *(f32 *)((char *)D_8020AD5C + 0x170))) ? 1 : 0;
    if (*(s16 *)((char *)D_8020AD60 + 0x42) & 0x100) {
        mode = 0;
    } else if ((((u8 *)D_8020AD60)[0x42] & 2) == 0) {
        mode = 1;
    } else {
        mode = 2;
    }
    entry = *(u8 *)(*(char **)((char *)D_8020AD68 + 0xB0) +
                    mode * 2 + overFlag);
    if (entry == 0xFF) {
        return 0;
    }
    if (D_8020FED4 != 0 && overFlag != 0) {
        func_800F1B94(mode, 0);
        return 1;
    }
    func_800ED978();
    ((u8 *)D_8020AD60)[6] &= ~2;
    return 1;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f57220/func_800F19B4.s")
#endif

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void func_800F1B94(int a, int b) {
    if (b) {
        func_800ED978_func_800F1B94(30);
    } else {
        func_800ED978_func_800F1B94(29);
    }
    (D_8020AD64->unk90) = a;
}




int func_800F1BDC(void) {
    int a;
    int x;
    int v;
    if (D_8020AD5C->unk190 < 5) {
        v = D_8020AD60->s_unk43.unk43;
        if (v & 0x100) {
            D_8020AD64->unk458 = 3;
            return 0;
        }
        if (v & 0x80) {
            D_8020AD64->unk458 = 1;
            return 0;
        }
        if (((unsigned char *)&D_8020AD60->unk42)[0] & 2) {
            D_8020AD64->unk458 = 2;
        }
        return 0;
    }
    if (D_8020AD60->unk87 != 0) {
        return func_800D04A8_func_800F1BDC();
    }
    if (D_8020AD64->unk458 != 0) {
        v = D_8020AD64->unk458;
        if (v == 3) {
            if (D_8020AD64->unk4 == 0xD) a = 0x70;
            if (D_8020AD64->unk4 == 0xE) a = 0x6E;
            if (D_8020AD64->unk4 == 0xF) a = 0x6E;
        } else if (v == 1) {
            a = 0x6D;
        } else if (v == 2) {
            if (D_8020AD64->unk4 == 0xD) a = 0x70;
            else a = 0x6E;
        } else {
            goto tail;
        }
    } else {
    tail:
        if (!(D_8020AD60->unk42 & 0x380)) return 0;
        if (D_8020AD60->unk42 & 0x100) {
            if (D_8020AD64->unk4 == 0xD) a = 0x70;
            else a = 0x6E;
        } else if (D_8020AD60->s_unk43.unk43 & 0x80) {
            a = 0x6D;
        } else {
            if (D_8020AD64->unk4 == 0xD) a = 0x70;
            else a = 0x6E;
        }
    }
    func_800ED978_func_800F1BDC(a);
    D_8020AD5C->unk104 |= 0x40000;
    return 1;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



s32 func_800F1DD8(void) {
    s32 id;
    f32 dist;
    if ((*((u8*)((char*)(D_8020AD60)+0x87))) != 0) {
        return func_800D04A8_func_800F1DD8();
    }
    if (!((*((s16*)((char*)(D_8020AD60)+0x42))) & 0x380)) {
        return 0;
    }
    if ((*((s16*)((char*)(D_8020AD60)+0x42))) & 0x100) {
        if ((*((s32*)((char*)(D_8020AD5C)+0x4))) == 0xD && (*((u32*)((char*)(D_8020AD5C)+0x16C))) < 0xC8U) {
            if ((*((f32*)((char*)(D_8020AD6C)+0x100))) < (*((f32*)((char*)(D_8020AD5C)+0x100)))) {
                dist = (*((f32*)((char*)(D_8020AD5C)+0x100))) - (*((f32*)((char*)(D_8020AD6C)+0x100)));
            } else {
                dist = -((*((f32*)((char*)(D_8020AD5C)+0x100))) - (*((f32*)((char*)(D_8020AD6C)+0x100))));
            }
            if (dist < 100.0f) {
                id = 0x7B;
                goto call;
            }
        }
        if (0xD == (D_8020AD64->unk4)) {
            id = 0x68;
        }
        id = (D_8020AD64->unk4) == 0xE ? 0x6B : id;
        id = (D_8020AD64->unk4) == 0xF ? 0x6E : id;
    } else if (((u8 *)(*((char**)&D_8020AD60)))[0x43] & 0x80) {
        if (0xD == (D_8020AD64->unk4)) {
            id = 0x67;
        }
        id = (D_8020AD64->unk4) == 0xE ? 0x6A : id;
        id = (D_8020AD64->unk4) == 0xF ? 0x6D : id;
    } else {
        if (0xD == (D_8020AD64->unk4)) {
            id = 0x68;
        }
        id = (D_8020AD64->unk4) == 0xE ? 0x6B : id;
        id = (D_8020AD64->unk4) == 0xF ? 0x6E : id;
    }
call:
    func_800ED978_func_800F1DD8(id);
    (*((s32*)((char*)(D_8020AD5C)+0x104))) |= 0x40000;
    return 1;
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

s32 func_800F1F90(void) {
    s32 threshold;
    u32 flags;
    u8 table;
    f32 limit;
    if (D_8020AD5C->unk2C0 != 0 || D_8020AD5C->unk8 == -1) {
        return 0;
    }
    threshold = 8;
    if (D_8020FED4 != 0) {
        if (D_8020AD64->unk4 == 0xC2) threshold = 0x18;
        if (D_8020AD64->unk4 == 0x72) threshold = 0x18;
        if (D_8020AD5C->unk4 == 0x13 && D_8020AD64->unk4 == 0x72) threshold = 0x14;
    } else {
        if (D_8020AD64->unk4 == 0xC4) threshold = 0x18;
    }
    if (D_8020AD5C->unk190 < threshold) {
        return 0;
    }
    flags = D_8020AD5C->unk104;
    if ((flags >> 0x1E) == 0 && !(D_8020AD64->unk25 & 0x20)) {
        if (D_8020FED4 != 0) {
            limit = 20.0f;
            if (D_8020AD68->unk118[D_8020AD64->unk4] & 8) limit = 80.0f;
            if (D_8020AD68->unk118[D_8020AD64->unk4] & 0x80) limit = 120.0f;
            if ((D_8020AD68->unk118[D_8020AD64->unk4] & 0x88) == 0x88) limit = 20.0f;
            if (D_8020AD64->unk4 == 0x2E) {
                if (D_8020AD5C->unk4 == 0x12) limit = 100.0f; else limit = 120.0f;
            }
            if (D_8020AD64->unk4 == 0x31) limit = 60.0f;
            if (D_8020AD5C->unk4 == 0x10 && D_8020AD64->unk4 == 0x136) limit = 50.0f;
            if (D_8020AD64->unk4 == 0x72 || D_8020AD64->unk4 == 0x135) limit = 0.0f;
            if (D_8020AD64->unk4 == 0x72 && D_8020AD5C->unk4 == 0xE) limit = -20.0f;
            if (D_8020AD64->unk4 == 0x72 && D_8020AD5C->unk4 == 0x13) limit = -20.0f;
        } else {
            limit = 0.0f;
            if (D_8020AD5C->unk4 == 3 || D_8020AD5C->unk4 == 7) limit = -10.0f;
            if (D_8020AD5C->unk4 == 0x14) limit = -20.0f;
            if (D_8020AD68->unk118[D_8020AD64->unk4] & 8) limit = 90.0f;
            if (D_8020AD68->unk118[D_8020AD64->unk4] & 0x80) limit = 110.0f;
            if ((D_8020AD68->unk118[D_8020AD64->unk4] & 0x88) == 0x88) {
                if (D_8020AD5C->unk4 == 5) limit = 130.0f; else limit = 130.0f;
            }
        }
        if ((flags & 0x1000) || D_8020AD64->unk4 == 0x155 || D_8020AD64->unk4 == 0x134 ||
            (D_8020FED4 != 0 && ((D_8020AD5C->unk4 == 0x10 && D_8020AD64->unk4 == 0x136) || D_8020AD64->unk4 == 0xD || D_8020AD64->unk4 == 0xE ||
             D_8020AD64->unk4 == 0xF || D_8020AD64->unk4 == 0x2E || D_8020AD64->unk4 == 0x72 || D_8020AD64->unk4 == 0x67 || D_8020AD64->unk4 == 0x6A ||
             D_8020AD64->unk4 == 0x6D || D_8020AD64->unk4 == 0x68 || D_8020AD64->unk4 == 0x6B || D_8020AD64->unk4 == 0x6E)) ||
            (D_8020AD5C->unk4 == 0x13 && D_8020AD64->unk4 == 0x72)) {
            if (D_8020FED4 != 0) {
                if (D_8020AD5C->unk100 - D_8020AD5C->unk1C * 2 < limit) {
                    return 0;
                }
            } else {
                if (D_8020AD5C->unk100 - D_8020AD5C->unk1C * 2 < limit) {
                    return 0;
                }
            }
            D_8020AD5C->unk100 = 0.0f;
        } else {
            return 0;
        }
    }
    D_8020AD64->unk8 = 0;
    if (D_8020AD64->unk4 != 0xE7) {
        D_8020AD64->unk29 &= 0x77;
        D_8020AD5C->unk104 &= 0xFFFBFFFF;
    }
    return 1;
}

/* NON_MATCHING candidate (wave200 w4) -- NOT matched. Piece: src/f57220.c.
 * func_800F2390, 1124B, no calls, no prototype in
 * prototypes.h. Returns at once if D_801224A4 has bit
 * 0x40000000. A = D_8020AD64, B = D_8020AD5C, C =
 * D_8020AD60; state = s16 A+4, prev = s16 A+0x8A, type =
 * s32 B+4. Two input nibbles are zeroed when state is
 * 0x53, or state 0 with prev 0x53 and (s32 at B+0x104)
 * >> 30 nonzero, or type 4 with state/prev 0x9E (prev
 * only when state is 0), or type 0xC with state/prev
 * 0x99 likewise; the type-4/state-0/prev-0x9E case also
 * zeroes prev. Otherwise buttons = s16 C+0x44 | s16
 * C+0x48 drives three counters at C+0x2F0/0x2F4/0x2F8
 * for bits 0x400/8/4: increment while the bit is set and
 * the counter is below 100, else zero. Input1 = (s16
 * C+0x44 >> 6) & 0xF, input2 = (byte C+0x44 >> 4) & 0xF.
 * If A byte +0x26 lacks bit 0x80, input2 bits 2 and 3
 * are swapped. Each input gets edge bytes in C: input1
 * at +0x25C (current), +0x25D = newly set bits, +0x25E =
 * newly cleared bits; input2 at +0x25F/+0x260/+0x261.
 * History ring at C+0x27B: if input2 differs from the
 * byte at C+0x27C+index, index = (index + 2) & 0x1E is
 * stored, that slot gets input2 and its duration byte
 * (slot +1) 0; the duration then increments while below
 * 0xFE. Finally 4 records of 3 bytes at C+0x25C+6,
 * stride 3, one per input1 bit (pressed/released/held
 * shifted per record): pressed bit increments record[2]
 * while below 15 and zeroes record[0]; released bit
 * zeroes record[1]; held bit increments record[0] while
 * the result is below 0xFF, else record[1] likewise;
 * record[0] + record[1] >= 0x14 zeroes record[2].
 */

#ifdef NON_MATCHING
void func_800F2390(void) {
    char *a = (char *)D_8020AD64;
    char *b = (char *)D_8020AD5C;
    char *c = (char *)D_8020AD60;
    s16 state;
    s16 prev;
    s32 input1;
    s32 input2;
    s32 pressed;
    s32 released;
    s32 held;
    s32 i;

    if ((D_801224A4 & 0x40000000) != 0) {
        return;
    }
    state = *(s16 *)(a + 4);
    prev = *(s16 *)(a + 0x8A);
    if (state == 0x53 ||
        (state == 0 && prev == 0x53 &&
         (*(s32 *)(b + 0x104) >> 30) != 0) ||
        (*(s32 *)(b + 4) == 4 && (state == 0x9E ||
                                  (state == 0 && prev == 0x9E))) ||
        (*(s32 *)(b + 4) == 0xC && (state == 0x99 ||
                                    (state == 0 && prev == 0x99)))) {
        if (*(s32 *)(b + 4) == 4 && state == 0 && prev == 0x9E) {
            *(s16 *)(a + 0x8A) = 0;
        }
        input1 = 0;
        input2 = 0;
    } else {
        s32 buttons = *(s16 *)(c + 0x44) | *(s16 *)(c + 0x48);

        if ((buttons & 0x400) != 0) {
            if (*(s32 *)(c + 0x2F0) < 100) {
                *(s32 *)(c + 0x2F0) += 1;
            }
        } else {
            *(s32 *)(c + 0x2F0) = 0;
        }
        if ((buttons & 8) != 0) {
            if (*(s32 *)(c + 0x2F4) < 100) {
                *(s32 *)(c + 0x2F4) += 1;
            }
        } else {
            *(s32 *)(c + 0x2F4) = 0;
        }
        if ((buttons & 4) != 0) {
            if (*(s32 *)(c + 0x2F8) < 100) {
                *(s32 *)(c + 0x2F8) += 1;
            }
        } else {
            *(s32 *)(c + 0x2F8) = 0;
        }
        input1 = (*(s16 *)(c + 0x44) >> 6) & 0xF;
        input2 = ((u8)c[0x44] >> 4) & 0xF;
    }
    if ((a[0x26] & 0x80) == 0) {
        input2 = (input2 & 3) | ((input2 >> 1) & 4) | ((input2 << 1) & 8);
    }
    c[0x25D] = ((u8)c[0x25C] ^ input1) & input1;
    c[0x25E] = (u8)c[0x25C] & ((u8)c[0x25C] ^ input1);
    c[0x25C] = input1;
    c[0x260] = ((u8)c[0x25F] ^ input2) & input2;
    c[0x261] = (u8)c[0x25F] & ((u8)c[0x25F] ^ input2);
    c[0x25F] = input2;
    {
        s32 index = (u8)c[0x27B];

        if (input2 != (u8)c[0x27C + index]) {
            index = (index + 2) & 0x1E;
            c[0x27B] = index;
            c[0x27C + index] = input2;
            c[0x27D + index] = 0;
        }
        if ((u8)c[0x27D + index] < 0xFE) {
            c[0x27D + index]++;
        }
    }
    held = (u8)c[0x25C];
    pressed = (u8)c[0x25D];
    released = (u8)c[0x25E];
    for (i = 0; i < 4; i++) {
        char *record = c + 0x25C + 6 + i * 3;

        if ((pressed & 1) != 0) {
            if ((u8)record[2] < 15) {
                record[2]++;
            }
            record[0] = 0;
        }
        pressed >>= 1;
        if ((released & 1) != 0) {
            record[1] = 0;
        }
        released >>= 1;
        if ((held & 1) != 0) {
            if ((u8)record[0] + 1 < 0xFF) {
                record[0]++;
            }
        } else if ((u8)record[1] + 1 < 0xFF) {
            record[1]++;
        }
        held >>= 1;
        if ((u8)record[0] + (u8)record[1] >= 0x14) {
            record[2] = 0;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f57220/func_800F2390.s")
#endif

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_800F27F4(int a0, int *a1) {
    int i; int v;
    *a1 = ((u8*)((char*)(D_8020AD60)+0x264))[a0 * 3];
    v = (D_8020AD60->unk25D);
    while (a0 != 0) { v >>= 1; a0--; }
    return v & 1;
}

/* Converted wave182 w1 tranche 12: typed reconstruction; local
   struct layouts moved to proposals/structs-additions.diff,
   externs via shared headers. Local prototypes kept. */
s32 func_800F286C(s32 arg0) {
    Struct_800F286CS s;
    Struct_800F286CS *q;
    q = &s;
    if (D_8020FED4 != 0) {
        q->limit = 8;
    } else {
        q->limit = 8;
    }
    q->p = D_80130ADC[arg0];
    q->head = ((Struct_800F286CP *)D_8020AD60)->head;
    q->i = 0;
    while (1) {
        q->sum = 0;
        while (1) {
            q->idx = (q->head - q->i) & 0x1E;
            q->code = ((Struct_800F286CP *)D_8020AD60)->e[q->idx] & 0xF;
            q->sum = q->sum + ((Struct_800F286CP *)D_8020AD60)->e[q->idx + 1];
            q->i += 2;
            if (q->code != *q->p) {
                if (q->sum >= q->limit) {
                    return 1;
                }
                if (q->i >= 0x1F) {
                    return 1;
                }
                continue;
            }
            q->p++;
            if (*q->p == 0xFF) {
                return 0;
            }
            if (q->sum >= q->limit) {
                return 1;
            }
            break;
        }
    }
}

/* Converted wave182 w1 tranche 12: typed reconstruction; local
   struct layouts moved to proposals/structs-additions.diff,
   externs via shared headers. Local prototypes kept. */
int func_800F2990(void) {
    Struct_800F2990S s;
    Struct_800F2990S *p;
    p = &s;
    p->mask = 0;
    p->i = 0;
    p->head = ((Struct_800F2990P *)D_8020AD60)->head;
    while (1) {
        p->sum = 0;
        while (1) {
            p->idx = (p->head - p->i) & 0x1e;
            p->code = ((Struct_800F2990P *)D_8020AD60)->e[p->idx];
            p->sum += ((Struct_800F2990P *)D_8020AD60)->e[p->idx + 1];
            p->i += 2;
            if (p->i >= 0x20) {
                return 1;
            }
            if ((p->code == 1 || p->code == 2 || p->code == 4 || p->code == 8) && !(p->code & p->mask)) {
                p->mask |= p->code;
                if (p->mask == 0xf) {
                    return 0;
                }
                if (p->sum >= 0x14) {
                    return 1;
                }
                continue;
            }
            if (p->sum >= 0x14) {
                return 1;
            }
            break;
        }
    }
}

/* NON_MATCHING candidate (wave190 w4) -- NOT matched. Piece: src/f57220.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 func_800F2AB4(s32 idx, s32 cursor, s32 acc, s32 end)
 * ABI CAVEAT: no prototype in include/prototypes.h and no C
 * caller; the asm reads three frame slots (cursor/acc/end)
 * before writing them, so they are presumed IPA stack
 * arguments -- the clean prototype makes them explicit
 * parameters, source-level semantics only. D_80130BB0 and
 * D_80130BC8 are not in include/globals.h, local externs
 * below; D_8020AD60 is a header struct pointer, cast to
 * char*. func_800F286C has an unspecified prototype.)
 *
 * limit is 0x5A if D_8020FED4 is nonzero, else 0xB4. Returns
 * 1 if func_800F286C(idx) is 1 or acc is already at least
 * limit. mask is D_80130BB0[idx]. First scan: while the byte
 * at D_8020AD60+0x27C+((end-cursor)&0x1E) does not contain
 * all mask bits, acc grows by the byte at +0x27D of the same
 * slot (returning 1 if acc reaches limit) and cursor steps
 * by 2 (returning 1 once cursor reaches 0x20). Then acc
 * resets to 0 and a second scan from the same cursor sums
 * the +0x27D bytes of consecutive mask-matching slots,
 * returning 0 as soon as the sum exceeds D_80130BC8[idx].
 * Returns 0 if the final sum exceeds that threshold, else 1.
 */

extern u8 D_80130BB0[];
extern u8 D_80130BC8[];

#ifdef NON_MATCHING
s32 func_800F2AB4(s32 idx, s32 cursor, s32 acc, s32 end) {
    s32 limit = D_8020FED4 != 0 ? 0x5A : 0xB4;
    s32 mask;
    s32 thresh;

    if (func_800F286C(idx) == 1) {
        return 1;
    }
    if (acc >= limit) {
        return 1;
    }
    mask = D_80130BB0[idx];
    for (;;) {
        s32 off = (end - cursor) & 0x1E;
        char *base = (char *)D_8020AD60;
        if ((((u8 *)base)[off + 0x27C] & mask) == mask) {
            break;
        }
        acc += ((u8 *)base)[off + 0x27D];
        if (acc >= limit) {
            return 1;
        }
        cursor += 2;
        if (cursor >= 0x20) {
            return 1;
        }
    }
    thresh = D_80130BC8[idx];
    acc = 0;
    while (cursor < 0x20) {
        s32 off = (end - cursor) & 0x1E;
        char *base = (char *)D_8020AD60;
        if ((((u8 *)base)[off + 0x27C] & mask) != mask) {
            break;
        }
        acc += ((u8 *)base)[off + 0x27D];
        if (thresh < acc) {
            return 0;
        }
        cursor += 2;
    }
    return thresh < acc ? 0 : 1;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f57220/func_800F2AB4.s")
#endif

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

int func_800F2C78(int a0,int a1){
 switch(a0){
 case 0: if(D_8020AD60->unk2F0>=a1) goto zero; return 1;
 case 1: if(D_8020AD60->unk2F4>=a1) goto zero; return 1;
 case 2: if(D_8020AD60->unk2F8>=a1) goto zero; return 1;
 default: return 1;
 }
 zero: return 0;
}

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800F2D08(void){if(D_8020AE9C){if(D_8020C264<100)D_8020C264++;}else{if(D_8020C262<100)D_8020C262++;}}

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800F2D5C(void) {
    if (D_8020AE9C != 0) {
        if (D_8020C265 < 100) {
            D_8020C265++;
        }
    } else {
        if (D_8020C263 < 100) {
            D_8020C263++;
        }
    }
}

/* Converted wave182 w1 tranche 12: typed reconstruction; local
   struct layouts moved to proposals/structs-additions.diff,
   externs via shared headers. Local prototypes kept. */
int func_800F2DB0(Struct_800F2DB0S *arg0) {
    int var;
    if (gameChancePercent(D_801301E4[arg0->fE4 * 8 + (arg0->fE8 & 7)]) != 0) {
        var = 0;
    } else {
        var = 1;
    }
    return var;
}
