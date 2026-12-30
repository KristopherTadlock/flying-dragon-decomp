/* NON_MATCHING candidate (wave205 w2) -- NOT matched. Piece: src/f436B0.c.
 * func_800E06B8, 1904B. No prototype in prototypes.h;
 * definition s32(void) per its callers. P = D_8020AD5C,
 * R = D_8020AD60, Q = D_8020AD64, S = D_8020AD68,
 * B = D_8020AD74 (header struct pointers, cast to
 * char*). ROM f64 constants D_80136448/D_80136450 are
 * 45.0. Returns 0 unless s32 Q+0x180 != 0 and s32
 * Q+0x150 == 0. Two flags (flagB, flagA) start clear.
 * When D_8020FED4 == 0: s32 P+4 == 8 returns 0. For
 * s32 P+4 in {3, 0xFF, 5, 6, 7, 0x14}: flagB is set
 * when s32 P+4 == 3 and s16 R+0x42 & 0x100; else when
 * (s16 R+0x42 & 0x280) == 0x200, func_800F286C(0x18)
 * == 1 returns 0 and otherwise control passes to the
 * func_800EEE94 checks below; else byte R+0x43 & 0x80
 * is required (also required for other s32 P+4).
 * func_800F286C(0x15) != 1 sets flagA and passes to
 * the common tail; == 1 with s32 P+4 in {3, 0xFF, 5,
 * 7, 0x14} returns 0, and with s32 P+4 == 6 requires
 * func_800F286C(0x18) != 1, s16 B+4 in [0x39, 0x44),
 * [0x47, 0x4A), [0x4C, 0x4E) or {0x51, 0x52, 0x56}, and
 * func_800F5500(f32 P+0x28, f32 P+0x170) <= 45.0, then
 * fires func_800F54F8(), func_800ED978(0xB3), s32
 * Q+0x150 = 0x96, return 1 when flagB is clear and
 * (u32)s32 P+0x16C < 0xB4. The func_800EEE94 checks
 * (also reached directly above) require
 * func_800F286C(0x18) != 1 and, for s32 P+4 in {0xFF,
 * 7}, fire s32 Q+0x150 = 0x96, return 1 when any of
 * func_800EEE94(s32 S+0x7C/+0x80/+0x84) == 1.
 * When D_8020FED4 != 0, s16 R+0x42 & 0x100 is required.
 * Common tail: s16 B+4 in the ranges above or {0x13D,
 * 0x13E} and angle <= 45.0 are required; for s32 P+4 in
 * {0xB, 0xE, 0x10} with byte R+0x44 & 0x20, return 1
 * when any of func_800F0890(s32 S+0x94/+0x8C/+0x90)
 * == 1. Then, each firing func_800F54F8() and s32
 * Q+0x150 = 0x96 and returning 1: (a) D_8020FED4 != 0
 * or both flags clear with (u32)s32 P+0x16C < 0xB4:
 * func_800ED978(D_8020FED4 != 0 ? 0x71 : 0x7A);
 * (b) flagA clear, s32 P+4 == 8, (u32)s32 P+0x16C <
 * 0x1F4: func_800ED978(0x97); (c) flagA set, flagB
 * clear, (u32)s32 P+0x16C < 0x1F4: func_800ED978(0x97)
 * when s32 P+4 == 8, else func_800ED978(D_8020FED4
 * != 0 ? 0x71 : 0x78) with byte Q+0x29 |= 0x80 and
 * s32 P+0x104 |= 0x40000; (d) both flags set and
 * s32 P+4 == 7: func_800ED978(0xB3) with the byte/
 * s32 P+0x104 updates; (e) both flags set and
 * (u32)s32 P+0x16C < 0x1F4: func_800ED978(0x93) with
 * the updates. Otherwise return 0. Fields by offset.
 */

#ifdef NON_MATCHING
#define E06B8_STATE_OK(v)                                              \
    (((v) >= 0x39 && (v) < 0x44) || ((v) >= 0x47 && (v) < 0x4A) ||    \
     ((v) >= 0x4C && (v) < 0x4E) || (v) == 0x51 || (v) == 0x52 ||     \
     (v) == 0x56)

s32 func_800E06B8(void) {
    char *p = (char *)D_8020AD5C;
    char *r = (char *)D_8020AD60;
    char *q = (char *)D_8020AD64;
    char *s = (char *)D_8020AD68;
    char *b = (char *)D_8020AD74;
    s32 flagA = 0;
    s32 flagB = 0;
    s32 id;

    if (*(s32 *)(q + 0x180) == 0 || *(s32 *)(q + 0x150) != 0) {
        return 0;
    }
    if (D_8020FED4 == 0) {
        id = *(s32 *)(p + 4);
        if (id == 8) {
            return 0;
        }
        if (id == 3 || id == 0xFF || id == 5 || id == 6 ||
            id == 7 || id == 0x14) {
            if (id == 3 && (*(s16 *)(r + 0x42) & 0x100)) {
                flagB = 1;
                goto check15;
            }
            if ((*(s16 *)(r + 0x42) & 0x280) == 0x200) {
                if (func_800F286C(0x18) == 1) {
                    return 0;
                }
                goto eee94;
            }
        }
        if (!(r[0x43] & 0x80)) {
            return 0;
        }
    check15:
        if (func_800F286C(0x15) != 1) {
            flagA = 1;
            goto tail;
        }
        id = *(s32 *)(p + 4);
        if (id == 3 || id == 0xFF || id == 5 || id == 7 ||
            id == 0x14) {
            return 0;
        }
        if (id == 6) {
            if (func_800F286C(0x18) == 1) {
                return 0;
            }
            if (!E06B8_STATE_OK(*(s16 *)(b + 4))) {
                return 0;
            }
            if (45.0 < (f64)func_800F5500(*(f32 *)(p + 0x28),
                                          *(f32 *)(p + 0x170))) {
                return 0;
            }
            if (flagB == 0 &&
                (u32) * (s32 *)(p + 0x16C) < 0xB4) {
                func_800F54F8();
                func_800ED978(0xB3);
                *(s32 *)(q + 0x150) = 0x96;
                return 1;
            }
        }
    eee94:
        if (func_800F286C(0x18) == 1) {
            return 0;
        }
        if (*(s32 *)(p + 4) == 0xFF || *(s32 *)(p + 4) == 7) {
            if (func_800EEE94(*(s32 *)(s + 0x7C)) == 1) {
                *(s32 *)(q + 0x150) = 0x96;
                return 1;
            }
            if (func_800EEE94(*(s32 *)(s + 0x80)) == 1) {
                *(s32 *)(q + 0x150) = 0x96;
                return 1;
            }
            if (func_800EEE94(*(s32 *)(s + 0x84)) == 1) {
                *(s32 *)(q + 0x150) = 0x96;
                return 1;
            }
        }
    } else if (!(*(s16 *)(r + 0x42) & 0x100)) {
        return 0;
    }
tail:
    if (!E06B8_STATE_OK(*(s16 *)(b + 4)) &&
        *(s16 *)(b + 4) != 0x13D && *(s16 *)(b + 4) != 0x13E) {
        return 0;
    }
    if (45.0 < (f64)func_800F5500(*(f32 *)(p + 0x28),
                                  *(f32 *)(p + 0x170))) {
        return 0;
    }
    id = *(s32 *)(p + 4);
    if ((id == 0xB || id == 0xE || id == 0x10) &&
        (r[0x44] & 0x20)) {
        if (func_800F0890(*(s32 *)(s + 0x94)) == 1) {
            return 1;
        }
        if (func_800F0890(*(s32 *)(s + 0x8C)) == 1) {
            return 1;
        }
        if (func_800F0890(*(s32 *)(s + 0x90)) == 1) {
            return 1;
        }
    }
    if (D_8020FED4 != 0 ||
        (flagA == 0 && flagB == 0 &&
         (u32) * (s32 *)(p + 0x16C) < 0xB4)) {
        func_800F54F8();
        if (D_8020FED4 != 0) {
            func_800ED978(0x71);
        } else {
            func_800ED978(0x7A);
        }
        *(s32 *)(q + 0x150) = 0x96;
        return 1;
    }
    if (flagA == 0 && *(s32 *)(p + 4) == 8 &&
        (u32) * (s32 *)(p + 0x16C) < 0x1F4) {
        func_800F54F8();
        func_800ED978(0x97);
        *(s32 *)(q + 0x150) = 0x96;
        return 1;
    }
    if (flagA != 0 && flagB == 0 &&
        (u32) * (s32 *)(p + 0x16C) < 0x1F4) {
        func_800F54F8();
        if (*(s32 *)(p + 4) == 8) {
            func_800ED978(0x97);
        } else {
            if (D_8020FED4 != 0) {
                func_800ED978(0x71);
            } else {
                func_800ED978(0x78);
            }
            q[0x29] = (char)(q[0x29] | 0x80);
            *(s32 *)(p + 0x104) |= 0x40000;
        }
        *(s32 *)(q + 0x150) = 0x96;
        return 1;
    }
    if (flagA != 0 && flagB != 0 && *(s32 *)(p + 4) == 7) {
        func_800F54F8();
        func_800ED978(0xB3);
        q[0x29] = (char)(q[0x29] | 0x80);
        *(s32 *)(p + 0x104) |= 0x40000;
        *(s32 *)(q + 0x150) = 0x96;
        return 1;
    }
    if (flagA != 0 && flagB != 0 &&
        (u32) * (s32 *)(p + 0x16C) < 0x1F4) {
        func_800F54F8();
        func_800ED978(0x93);
        q[0x29] = (char)(q[0x29] | 0x80);
        *(s32 *)(p + 0x104) |= 0x40000;
        *(s32 *)(q + 0x150) = 0x96;
        return 1;
    }
    return 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800E06B8.s")
#endif
