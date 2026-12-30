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
