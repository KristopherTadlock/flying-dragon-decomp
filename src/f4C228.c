#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_800E3234_func_800E1EE4(void);
void func_800FCFC4_func_800E1EE4();
void func_800E1628_func_800E2BE4(void);
s32 func_800ED978_func_800E2BE4();
void func_800FCFC4_func_800E2BE4();
void func_800D2574_func_800E2FF0(void);
s32 func_800ED978_func_800E2FF0();
s32 func_800ED978_func_800E3234();
f32 func_800F5500_func_800E4D90(f32, f32);
void func_800E4D90_func_800E4E7C(void);
s32 func_800ED978_func_800E4E7C();
s32 func_800F1BDC_func_800E4E7C(void);
s32 func_800F1DD8_func_800E4E7C(void);
s32 func_800ED978_func_800E500C();
void func_800F558C_func_800E5074(void);
void func_800FCFC4_func_800E5074();
s32 func_800ED978_func_800E6CDC();
void func_800D673C_func_800E6D84(Struct_800D673CA*, Struct_800D673CB*);
void func_800FCFC4_func_800E6D84();
void func_800D2574_func_800E6E08(void);
void func_800F54F8_func_800E6E08(void);
s32 func_800EE5F4_func_800E6E64(void);
s32 gamePlaySound_func_800E7FA0();
void func_800F54F8_func_800E7FA0(void);
void func_800FCFC4_func_800E7FA0();
void func_800E0E28_func_800E8080();
s32 func_800F06C0_func_800E8080();
void func_800D2574_func_800E8248(void);
void func_800E0E28_func_800E8248();
void func_800FCFC4_func_800E838C();
s32 gamePlaySound_func_800E83B4();
void func_800CD3D4_func_800E83B4(s32);
void func_800D5F2C_func_800E83B4(s32);
void func_800D7B60_func_800E83B4(s32);
s32 func_800DB5B0_func_800E83B4();
void func_800DC480_func_800E83B4(void);
void func_800E8080_func_800E85CC(void);
void func_800E8744_func_800E85CC(void);
void func_800E0E28_func_800E85CC();
void func_800E2BE4_func_800E86EC(void);
void func_800E8744_func_800E86EC(void);
s32 gamePlaySound_func_800E8744();
void func_800CD3D4_func_800E8744(s32);
void func_800D7B60_func_800E8744(s32);
s32 func_800DB5B0_func_800E8744();
void gameLoadPaletteCycleLayer_func_800E903C();
void gameStartFadeToColor_func_800E903C(s32, s32, s32);
s32 gamePlaySound_func_800E903C();
void func_800CD438_func_800E903C(s32);
void func_800D5F2C_func_800E903C(s32);
void func_800D673C_func_800E903C(Struct_800D673CA*, Struct_800D673CB*);
void func_800D6B40_func_800E903C(s32);
void func_800DACC0_func_800E903C(char*,char*);
void func_800DB350_func_800E903C(char*,s32,char*,char*);
void func_800DC480_func_800E903C(void);
void func_800F330C_func_800E903C(s32);
void func_800F83C4_func_800E903C(s32);
void func_800E1628_func_800E933C(void);
void func_800E903C_func_800E933C(void);
void func_800DC350_func_800E933C();
s32 func_800ED978_func_800E933C();

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800E1628(void) {
}

/* NON_MATCHING candidate (wave205 w2) -- NOT matched. Piece: src/f4C228.c.
 * func_800E1630, 1756B. Prototype void(void) in prototypes.h.
 * P = D_8020AD5C, Q = D_8020AD64, R = D_8020AD60,
 * S = D_8020AD68 (header struct pointers, cast to char*).
 * ROM f64 constants D_80136470/D_80136488 are both 90.0.
 * When s16 Q+4 is not 0x47/0x48/0x4C/0x4D: func_800F558C(),
 * angle = func_800F5500(f32 P+0x28, f32 P+0x170); when
 * s32 P+0x18C == s32 P+0x190, angle is turned around
 * (angle += 180, reflected as 360 - angle when > 180) when
 * s16 Q+0x8A is 0x4A/0x4B, s16 P+0x188 is set to -0x7FE2
 * when angle > 90.0 else -0x7FFB (the byte R+0x44 & 0x20
 * split stores the same value either way), f32 P+0x28 is
 * advanced 180 (wrapped at 360) when s16 Q+4 is 0x4A/0x4B,
 * and when byte R+0x45 & 0x40, byte R+0x44 lacks 0x20 and
 * angle < 90.0: func_800ED978(0xAB), byte Q+0x4D = 2,
 * return. Then, when s32 P+0x18C == s32 P+0x190 + 1:
 * s16 Q+0x148 = 8, byte Q+0x79 |= 0x80,
 * func_800F5500(f32 P+0x28, f32 P+0x170) (result dropped),
 * f32 P+0x28 = (f32)s32 Q+0x94. When s32 P+0x190 >= 5 and
 * byte Q+0x50 & 1: if byte Q+0x50 & 4 and s16 Q+4 is not
 * 0xAC/0xAD, byte Q+0x50 &= 0xF8 and func_800ED978(0xA8);
 * else angle = func_800F5500(f32 P+0x28, f32 P+0x170),
 * f32 P+0x28 advanced 180 (wrapped) and angle turned
 * around when s16 Q+4 is 0x4A/0x4B and 90 < angle < 270,
 * an index 0..3 is chosen from byte Q+0x50 & 2, angle > 90
 * and s16 Q+4 being 0x4A/0x4B (restoring f32 P+0x28 from
 * s32 Q+0x94, +180 wrapped for 0x4A/0x4B, in the
 * angle > 90 cases), byte Q+0x50 &= 0xF8, and unless
 * (D_8020FED8 == 1, D_8020C104 == 0, D_8020C080 < 2 and
 * byte R+0xA3 & 0x40) or the byte at
 * *(char **)(S + 0x124) + (s16 P+0x188 & 0x3FFF) is 0xC,
 * func_800ED978(byte at *(char **)(S + 0x4C) + index).
 * Finally, when s16 Q+4 is not 0x47/0x48/0x4C/0x4D, byte
 * Q+0x50 lacks bit 1 and byte R+0x42 & 2: when s32 P+4
 * is 0, byte Q+0x50 |= 4 if (byte Q+0x26 & 0x80 and byte
 * R+0x44 & 0x80) or (byte Q+0x26 lacks 0x80 and byte
 * R+0x44 & 0x40); byte Q+0x50 |= 1, and |= 2 when byte
 * R+0x44 & 0x20. Always (except the early return):
 * s16 Q+0x8A = s16 Q+4 and s32 Q+0x94 = (s32)f32 P+0x28.
 * Fields by offset.
 */

#ifdef NON_MATCHING
void func_800E1630(void) {
    char *p = (char *)D_8020AD5C;
    char *q = (char *)D_8020AD64;
    char *r = (char *)D_8020AD60;
    char *s = (char *)D_8020AD68;
    f32 angle;
    s32 frame;
    s32 index;
    u8 flags;
    s16 state;

    state = *(s16 *)(q + 4);
    if (state != 0x47 && state != 0x48 && state != 0x4C &&
        state != 0x4D) {
        func_800F558C();
        angle = func_800F5500(*(f32 *)(p + 0x28),
                              *(f32 *)(p + 0x170));
        if (*(s32 *)(p + 0x18C) == *(s32 *)(p + 0x190)) {
            if (*(s16 *)(q + 0x8A) == 0x4A ||
                *(s16 *)(q + 0x8A) == 0x4B) {
                angle += 180.0f;
                if (angle > 180.0f) {
                    angle = 360.0f - angle;
                }
            }
            *(s16 *)(p + 0x188) =
                (s16)(90.0 < (f64)angle ? -0x7FE2 : -0x7FFB);
            if (*(s16 *)(q + 4) == 0x4A ||
                *(s16 *)(q + 4) == 0x4B) {
                *(f32 *)(p + 0x28) += 180.0f;
                if (*(f32 *)(p + 0x28) >= 360.0f) {
                    *(f32 *)(p + 0x28) -= 360.0f;
                }
            }
            if ((r[0x45] & 0x40) && !(r[0x44] & 0x20) &&
                (f64)angle < 90.0) {
                func_800ED978(0xAB);
                q[0x4D] = 2;
                return;
            }
        }
    }
    frame = *(s32 *)(p + 0x190);
    if (*(s32 *)(p + 0x18C) == frame + 1) {
        *(s16 *)(q + 0x148) = 8;
        q[0x79] = (char)(q[0x79] | 0x80);
        func_800F5500(*(f32 *)(p + 0x28), *(f32 *)(p + 0x170));
        *(f32 *)(p + 0x28) = (f32) * (s32 *)(q + 0x94);
        frame = *(s32 *)(p + 0x190);
    }
    flags = (u8)q[0x50];
    if (frame >= 5 && (flags & 1)) {
        if ((flags & 4) && *(s16 *)(q + 4) != 0xAC &&
            *(s16 *)(q + 4) != 0xAD) {
            q[0x50] = (char)(flags & 0xF8);
            func_800ED978(0xA8);
        } else {
            angle = func_800F5500(*(f32 *)(p + 0x28),
                                  *(f32 *)(p + 0x170));
            if (*(s16 *)(q + 4) == 0x4A ||
                *(s16 *)(q + 4) == 0x4B) {
                *(f32 *)(p + 0x28) += 180.0f;
                if (*(f32 *)(p + 0x28) >= 360.0f) {
                    *(f32 *)(p + 0x28) -= 360.0f;
                }
                if (angle > 90.0f && angle < 270.0f) {
                    angle += 180.0f;
                    if (angle >= 360.0f) {
                        angle -= 360.0f;
                    }
                }
            }
            flags = (u8)q[0x50];
            state = *(s16 *)(q + 4);
            if (90.0 < (f64)angle) {
                index = (flags & 2) ? 2 : 0;
                if (state != 0x4A && state != 0x4B) {
                    index++;
                }
                *(f32 *)(p + 0x28) = (f32) * (s32 *)(q + 0x94);
                if (state == 0x4A || state == 0x4B) {
                    *(f32 *)(p + 0x28) += 180.0f;
                    if (*(f32 *)(p + 0x28) >= 360.0f) {
                        *(f32 *)(p + 0x28) -= 360.0f;
                    }
                }
                flags = (u8)q[0x50];
            } else if (state == 0x4A || state == 0x4B) {
                index = (flags & 2) ? 3 : 1;
            } else {
                index = (flags & 2) ? 2 : 0;
            }
            q[0x50] = (char)(flags & 0xF8);
            if (!((D_8020FED8 == 1 && D_8020C104 == 0 &&
                   D_8020C080 < 2 && (r[0xA3] & 0x40)) ||
                  (*(char **)(s + 0x124))
                      [*(s16 *)(p + 0x188) & 0x3FFF] == 0xC)) {
                func_800ED978(
                    (u8)(*(char **)(s + 0x4C))[index]);
            }
        }
    }
    state = *(s16 *)(q + 4);
    if (state != 0x47 && state != 0x48 && state != 0x4C &&
        state != 0x4D) {
        flags = (u8)q[0x50];
        if (!(flags & 1) && (r[0x42] & 2)) {
            if (*(s32 *)(p + 4) == 0 &&
                (((q[0x26] & 0x80) && (r[0x44] & 0x80)) ||
                 (!(q[0x26] & 0x80) && (r[0x44] & 0x40)))) {
                q[0x50] = (char)(flags | 4);
                flags = (u8)q[0x50];
            }
            q[0x50] = (char)(flags | 1);
            if (r[0x44] & 0x20) {
                q[0x50] = (char)(q[0x50] | 2);
            }
            state = *(s16 *)(q + 4);
        }
    }
    *(s16 *)(q + 0x8A) = state;
    *(s32 *)(q + 0x94) = (s32) * (f32 *)(p + 0x28);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E1630.s")
#endif

/* NON_MATCHING candidate (wave191 w4) -- NOT matched. Piece: src/f4C228.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800E1D0C(void) -- matches prototypes.h.
 * D_801306A0 is absent from include/globals.h, local extern
 * below; D_8020AD5C/D_8020AD60/D_8020AD64 are header struct
 * pointers, cast to char*. func_800F2AB4 has no prototype
 * (NON_MATCHING tranche 7; its asm reads presumed IPA stack
 * arguments, so this call is source-level only), local
 * unspecified extern below. func_800F2990 is called with
 * no argument set up in the asm (leftover a0); its header
 * prototype is unspecified.
 *
 * Returns at once if *(s32 *)(D_8020AD5C+0x190) is below
 * the u16 at D_8020AD5C+0x132 plus 1, or if neither s16
 * at D_8020AD60+0x42/+0x48 has any of 0x380 set. Then
 * scans 5-byte entries at D_801306A0, terminated by a 0xFF
 * first byte, and finally calls func_800E11A4(). An entry
 * is considered only when entry[0] equals
 * *(s32 *)(D_8020AD5C+4) and entry[1] equals the s16 at
 * D_8020AD64+4. Type entry[2]: 0 requires
 * D_8020AD60[0x43] & 0x80, 1 requires D_8020AD60[0x42] & 2,
 * 2 requires the s16 at +0x42 & 0x100 to be CLEAR (note
 * the inversion vs func_800F06C0); other types pass. Then
 * entry[3] splits into low 0x3F and high 0xC0: high 0
 * skips if func_800F286C(low) == 1, 0x40 skips if
 * func_800F2AB4(low) == 1, 0x80 skips if
 * func_800F2990() == 1, 0xC0 never skips. A surviving
 * entry sets D_8020AD60[0x4C] |= 0x40 and stores entry[4]
 * as s16 at D_8020AD60+0x4E.
 */

extern u8 D_801306A0[];
extern s32 func_800F2AB4();

#ifdef NON_MATCHING
void func_800E1D0C(void) {
    char *state = (char *)D_8020AD5C;
    char *self = (char *)D_8020AD60;
    u8 *entry = D_801306A0;

    if (*(s32 *)(state + 0x190) < *(u16 *)(state + 0x132) + 1) {
        return;
    }
    if (((*(s16 *)(self + 0x42) | *(s16 *)(self + 0x48)) & 0x380) == 0) {
        return;
    }
    while (entry[0] != 0xFF) {
        if (*(s32 *)(state + 4) == entry[0]
            && *(s16 *)((char *)D_8020AD64 + 4) == entry[1]) {
            s32 pass = 1;

            if (entry[2] == 0) {
                pass = (self[0x43] & 0x80) != 0;
            } else if (entry[2] == 1) {
                pass = (self[0x42] & 2) != 0;
            } else if (entry[2] == 2) {
                pass = (*(s16 *)(self + 0x42) & 0x100) == 0;
            }
            if (pass) {
                s32 low = entry[3] & 0x3F;
                s32 high = entry[3] & 0xC0;
                s32 skip = 0;

                if (high == 0) {
                    skip = func_800F286C(low) == 1;
                } else if (high == 0x40) {
                    skip = func_800F2AB4(low) == 1;
                } else if (high == 0x80) {
                    skip = func_800F2990() == 1;
                }
                if (!skip) {
                    self[0x4C] |= 0x40;
                    *(s16 *)(self + 0x4E) = entry[4];
                }
            }
        }
        entry += 5;
    }
    func_800E11A4();
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E1D0C.s")
#endif

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */



void func_800E1EE4(void) {
    func_800E3234_func_800E1EE4();
    if (((*((u32*)&(D_8020AD5C->unk104))) >> 30) != 0) {
        D_8020AD64->unk29 &= 0x77;
        (*((u32*)&(D_8020AD5C->unk104))) &= 0xFFFBFFFF;
    }
    if (D_8020AD5C->unk190 >= 0x11) {
        (*((u32*)&(D_8020AD5C->unk104))) &= 0xFFFBFFFF;
        (*((u32*)&(D_8020AD5C->unk104))) |= 0x80000;
    }
    if (D_8020AD5C->unk126 != 0) {
        func_800FCFC4_func_800E1EE4(&D_8020AD5C);
    }
}

/* NON_MATCHING candidate (wave201 w2) -- NOT matched. Piece: src/f4C228.c.
 * func_800E1FA0, 1228B. Prototype void(void) in
 * prototypes.h; func_800E06B8 absent there, local
 * extern. Clears byte D_8020AD64+0x49 bit 0x04 and byte
 * +0x4D. With state = byte D_8020AD64+0x15C nonzero:
 * the reset sequence below runs and returns when
 * s32 D_8020FE80+0x54 != 0, s32 D_8020AD64+0x2F0 has
 * bit 0x40000000 and (state&0xC0) == 0xC0; or when
 * s16 D_8020AD64+4 appears in the 0xFF-terminated s16
 * list at *(D_8020AD68+0x100) (only scanned when the
 * FE80 word is nonzero and +0x2F0 & 0x30000) or in the
 * list at *(D_8020AD68+0x104), in both cases with
 * (state&0xC0) == 0xC0. A list match with state&0x80
 * but not 0xC0 keeps scanning; a match with
 * !(state&0x80) falls into the tail; exhausting the
 * second list returns. Reset sequence: byte +0x15C =
 * 0; when byte D_8020AD60+0x24 & 0x10, either byte
 * D_8020AD64+0x1A4 -= byte +0x2DF (FE80 word nonzero)
 * or func_800D5ED0(); func_800ED978(s16
 * D_8020AD64+0x15E); s16 +0x15E = 0; func_800DE5E0();
 * func_800DED20(). Tail (also reached with state 0):
 * when the FE80 word (D_8020FED4) is nonzero,
 * (s32 D_8020AD64+0x2F0 & 0x10 or s32 D_8020AD74+0x2F8
 * & 4) and s16 D_8020AD60+0x42 & 0x100, plays
 * gamePlaySound(0xC9), func_800ED978(0x5A), returns.
 * Then a chain of entry-list checks on D_8020AD68
 * fields, any returning 1 stops: with the FE80 word
 * nonzero, unless s32 D_8020FE80+0x58 == 1 &&
 * D_8020C104 == 0 && D_8020C2E4 != 0, first
 * func_800EEE94(s32 +0x74) and func_800EF31C(s32 +0x78,
 * 0); then func_800F0890(s32 +0x94),
 * func_800EEE94(s32 +0x7C), func_800F0890(s32 +0x8C),
 * func_800EEE94(s32 +0x80), func_800F0890(s32 +0x90),
 * func_800EEE94(s32 +0x84). With the FE80 word zero:
 * func_800EEE94(s32 +0x7C), func_800F06C0(s32 +0x8C),
 * func_800EEE94(s32 +0x80). If none returns 1 and
 * func_800E06B8() != 1 and s16 D_8020AD64+4 != 0x11:
 * func_800E246C(), and when (u32)s32 D_8020AD5C+0x104 >> 30
 * is nonzero, byte D_8020AD64+0x29 |= 0x80.
 */

#ifdef NON_MATCHING
extern s32 func_800E06B8(void);

#define RESET_AND_RETURN()                                             \
    do {                                                               \
        char *ad64_ = (char *)D_8020AD64;                              \
                                                                       \
        ad64_[0x15C] = 0;                                             \
        if (((char *)D_8020AD60)[0x24] & 0x10) {                       \
            if (*(s32 *)((char *)&D_8020FE80 + 0x54) != 0) {           \
                ad64_[0x1A4] -= ad64_[0x2DF];                          \
            } else {                                                   \
                func_800D5ED0();                                       \
            }                                                          \
        }                                                              \
        func_800ED978(*(s16 *)((char *)D_8020AD64 + 0x15E));           \
        *(s16 *)((char *)D_8020AD64 + 0x15E) = 0;                      \
        func_800DE5E0();                                               \
        func_800DED20();                                               \
        return;                                                        \
    } while (0)

void func_800E1FA0(void) {
    char *ad64 = (char *)D_8020AD64;
    u8 state;
    s32 fe54;

    ad64[0x49] &= ~0x04;
    ad64[0x4D] = 0;
    state = ad64[0x15C];
    fe54 = *(s32 *)((char *)&D_8020FE80 + 0x54);
    if (state != 0) {
        s16 *entries;
        s16 id;

        if (fe54 != 0 && (*(s32 *)(ad64 + 0x2F0) & 0x40000000) &&
            (state & 0xC0) == 0xC0) {
            RESET_AND_RETURN();
        }
        if (fe54 != 0 && (*(s32 *)(ad64 + 0x2F0) & 0x30000)) {
            entries = *(s16 **)((char *)D_8020AD68 + 0x100);
            id = *(s16 *)(ad64 + 4);
            while (*entries != 0xFF) {
                if (*entries == id) {
                    if ((state & 0xC0) == 0xC0) {
                        RESET_AND_RETURN();
                    }
                    if (!(state & 0x80)) {
                        goto tail;
                    }
                }
                entries++;
            }
        }
        entries = *(s16 **)((char *)D_8020AD68 + 0x104);
        id = *(s16 *)(ad64 + 4);
        while (*entries != 0xFF) {
            if (*entries == id) {
                if ((state & 0xC0) == 0xC0) {
                    RESET_AND_RETURN();
                }
                if (!(state & 0x80)) {
                    goto tail;
                }
            }
            entries++;
        }
        return;
    }
tail:
    if (fe54 != 0 &&
        ((*(s32 *)((char *)D_8020AD64 + 0x2F0) & 0x10) ||
         (*(s32 *)((char *)D_8020AD74 + 0x2F8) & 4)) &&
        (*(s16 *)((char *)D_8020AD60 + 0x42) & 0x100)) {
        gamePlaySound(0xC9);
        func_800ED978(0x5A);
        return;
    }
    if (fe54 != 0) {
        if (!(*(s32 *)((char *)&D_8020FE80 + 0x58) == 1 &&
              D_8020C104 == 0 && D_8020C2E4 != 0)) {
            if (func_800EEE94(*(s32 *)((char *)D_8020AD68 + 0x74)) == 1 ||
                func_800EF31C(*(s32 *)((char *)D_8020AD68 + 0x78), 0) == 1) {
                return;
            }
        }
        if (func_800F0890(*(s32 *)((char *)D_8020AD68 + 0x94)) == 1 ||
            func_800EEE94(*(s32 *)((char *)D_8020AD68 + 0x7C)) == 1 ||
            func_800F0890(*(s32 *)((char *)D_8020AD68 + 0x8C)) == 1 ||
            func_800EEE94(*(s32 *)((char *)D_8020AD68 + 0x80)) == 1 ||
            func_800F0890(*(s32 *)((char *)D_8020AD68 + 0x90)) == 1 ||
            func_800EEE94(*(s32 *)((char *)D_8020AD68 + 0x84)) == 1) {
            return;
        }
    } else {
        if (func_800EEE94(*(s32 *)((char *)D_8020AD68 + 0x7C)) == 1 ||
            func_800F06C0(*(s32 *)((char *)D_8020AD68 + 0x8C)) == 1 ||
            func_800EEE94(*(s32 *)((char *)D_8020AD68 + 0x80)) == 1) {
            return;
        }
    }
    if (func_800E06B8() != 1 &&
        *(s16 *)((char *)D_8020AD64 + 4) != 0x11) {
        func_800E246C();
        if ((*(u32 *)((char *)D_8020AD5C + 0x104) >> 30) != 0) {
            ((char *)D_8020AD64)[0x29] |= 0x80;
        }
    }
}
#undef RESET_AND_RETURN
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E1FA0.s")
#endif

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800E246C(void) {
    s32 idx;
    s16 v;
    s32 c;
    v = (D_8020AD64->unk4);
    if (v >= 0xA && v < 0xD && ((*((s16*)((char*)(&((*((char (*)[2])((char*)(D_8020AD60)+0x42)))))))) & 0x380)) {
        if ((*((u8*)((char*)(&((*((char (*)[2])((char*)(&((*((char (*)[2])((char*)(D_8020AD60)+0x42))))))))))+0x1))) & 0x80) {
            if (v == 0xA) idx = 0;
            if (v == 0xB) idx = 4;
            if (v == 0xC) idx = 8;
        } else if ((*((u8*)((char*)(&((*((char (*)[2])((char*)(&((*((char (*)[2])((char*)(D_8020AD60)+0x42))))))))))))) & 3) {
            if (v == 0xA) idx = 2;
            if (v == 0xB) idx = 6;
            if (v == 0xC) idx = 0xA;
        }
        c = (D_8020AD68->unkB4)[idx];
        if (c != 0xFF) {
            (D_8020AD5C->unk188) = c | 0x8000;
            (D_8020AD5C->unk104) |= 0x40000;
        }
    }
}

/* NON_MATCHING candidate (wave198 w4) -- NOT matched. Piece: src/f4C228.c.
 * func_800E2578, 952B. Prototype void
 * func_800E2578(void) in prototypes.h;
 * func_800E06B8 absent there, local extern.
 * D_8020ADxx header struct pointers cast to char*;
 * 90.0 doubles D_80136490/D_80136498 written as
 * literals. Word D_8020AD5C+0x104 gets bit 0x40000
 * set and 0x80000 cleared when word D_8020AD5C+4 is
 * 0x13 and s16 D_8020AD64+4 is 0x11 or 0x12, else
 * the reverse. Unless that move is 0x11/0x12 it
 * returns. The chain func_800E06B8, func_800EE5F4,
 * func_800DFBE8, func_800E696C, func_800E04EC,
 * func_800E0354, func_800E043C: any returning 1
 * clears byte D_8020AD64+0x4A bit 2 and returns.
 * Then, when (u32)word D_8020AD5C+0x16C >= 0x64:
 * word D_8020AD5C+0x104 bit 0x10000 with
 * func_800F5500(float D_8020AD5C+0x28, float
 * D_8020AD5C+0x170) over 90.0 calls
 * func_800ED978(0x1D) and clears the byte bit.
 * Otherwise D_8020FED4 nonzero with the byte bit
 * set increments byte D_8020AD60+0x53: reaching 5
 * clears the bit and calls func_800ED978(0x145)
 * when the same distance is at least 90.0; below 5
 * the bit sets when facing byte D_8020AD64+0x26
 * bit 0x80 matches byte D_8020AD60+0x44 bit 0x80,
 * or not facing matches bit 0x40, and clears
 * otherwise. Failing the FED4/bit gate, byte
 * D_8020AD60+0xA3 bit 0x40 with word
 * D_8020AD60+0x1A4 == 0x31 sets the bit, else
 * func_800E11A4 runs. A timer below 0x64 clears
 * the byte bit.
 */

#ifdef NON_MATCHING
extern s32 func_800E06B8(void);

void func_800E2578(void) {
    char *self = (char *)D_8020AD5C;
    char *other = (char *)D_8020AD64;
    s32 move;

    if (*(s32 *)(self + 4) == 0x13 &&
        (*(s16 *)(other + 4) == 0x11 ||
         *(s16 *)(other + 4) == 0x12)) {
        *(s32 *)(self + 0x104) |= 0x40000;
        *(s32 *)(self + 0x104) &= ~0x80000;
    } else {
        *(s32 *)(self + 0x104) &= ~0x40000;
        *(s32 *)(self + 0x104) |= 0x80000;
    }
    move = *(s16 *)(other + 4);
    if (move != 0x11 && move != 0x12) {
        return;
    }
    if (func_800E06B8() == 1 || func_800EE5F4() == 1 ||
        func_800DFBE8() == 1 || func_800E696C() == 1 ||
        func_800E04EC() == 1 || func_800E0354() == 1 ||
        func_800E043C() == 1) {
        other[0x4A] &= 0xFD;
        return;
    }
    if ((u32)*(s32 *)(self + 0x16C) >= 0x64) {
        if ((*(s32 *)(self + 0x104) & 0x10000) != 0 &&
            90.0 < (f64)func_800F5500(*(f32 *)(self + 0x28),
                                      *(f32 *)(self + 0x170))) {
            func_800ED978(0x1D);
            other[0x4A] &= 0xFD;
            return;
        }
        if (D_8020FED4 != 0 && ((u8)other[0x4A] & 2) != 0) {
            ((char *)D_8020AD60)[0x53]++;
            if ((u8)((char *)D_8020AD60)[0x53] >= 5) {
                other[0x4A] &= 0xFD;
                if ((f64)func_800F5500(*(f32 *)(self + 0x28),
                                       *(f32 *)(self + 0x170)) >=
                    90.0) {
                    func_800ED978(0x145);
                }
                return;
            }
            if (((u8)other[0x26] & 0x80) != 0
                    ? ((u8)((char *)D_8020AD60)[0x44] & 0x80) != 0
                    : ((u8)((char *)D_8020AD60)[0x44] & 0x40) != 0) {
                other[0x4A] |= 2;
            } else {
                other[0x4A] &= 0xFD;
            }
            return;
        }
        if (((u8)((char *)D_8020AD60)[0xA3] & 0x40) != 0 &&
            *(s32 *)((char *)D_8020AD60 + 0x1A4) == 0x31) {
            other[0x4A] |= 2;
        } else {
            func_800E11A4();
        }
        return;
    }
    other[0x4A] &= 0xFD;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E2578.s")
#endif

/* NON_MATCHING candidate (wave195 w4) -- NOT matched. Piece: src/f4C228.c.
 * Prototype void func_800E2930(void) in prototypes.h;
 * func_800E06B8 has no prototype there, local extern;
 * D_8020AD5C/AD60/AD64/AD6C header struct pointers cast to
 * char*. Calls func_800F54F8 when D_8020AD6C word +0x104 has
 * bit 0x80000. If D_8020AD64 s16 +4 is 0x5E and D_8020AD5C
 * word +0x16C is below 0x78 unsigned, calls func_800ED978(0x5F)
 * and returns. Then tries func_800E06B8, func_800EE5F4,
 * func_800DF81C, func_800DFBE8, func_800E696C, func_800E04EC,
 * func_800E0354, func_800E043C in order, returning if any
 * returns 1. State 0x5D/0x5F returns; 0x145 calls
 * func_800ED978(0x5E) when word +0x18C < word +0x190 + 2. In
 * state 0x5E, if word +0x104 bit 0x10000 is set and
 * func_800F5500(floats +0x28, +0x170) exceeds D_801364A0,
 * calls func_800ED978(0x1D); if D_8020AD60 byte +0xA3 bit 0x40
 * is set, returns. Depending on D_8020AD64 byte +0x26 bit
 * 0x80, the 0x40/0x80 bits of D_8020AD60 byte +0x44 select
 * func_800ED978(0x5F), storing -1 at D_8020AD5C+8 (when word
 * +0x18C < word +0x190 + 2), or falling through to store
 * -0x7FA1 at s16 +0x188 unless word +8 is 4.
 */

#ifdef NON_MATCHING
extern s32 func_800E06B8(void);

void func_800E2930(void) {
    s32 state;
    u8 flags;

    if (*(s32 *)((char *)D_8020AD6C + 0x104) & 0x80000) {
        func_800F54F8();
    }
    if (*(s16 *)((char *)D_8020AD64 + 4) == 0x5E &&
        (u32)*(s32 *)((char *)D_8020AD5C + 0x16C) < 0x78) {
        func_800ED978(0x5F);
        return;
    }
    if (func_800E06B8() == 1 || func_800EE5F4() == 1 ||
        func_800DF81C() == 1 || func_800DFBE8() == 1 ||
        func_800E696C() == 1 || func_800E04EC() == 1 ||
        func_800E0354() == 1 || func_800E043C() == 1) {
        return;
    }
    state = *(s16 *)((char *)D_8020AD64 + 4);
    if (state == 0x5D || state == 0x5F) {
        return;
    }
    if (state == 0x145) {
        if (*(s32 *)((char *)D_8020AD5C + 0x18C) <
            *(s32 *)((char *)D_8020AD5C + 0x190) + 2) {
            func_800ED978(0x5E);
        }
        return;
    }
    if (state == 0x5E) {
        if (*(s32 *)((char *)D_8020AD5C + 0x104) & 0x10000) {
            if ((f64)func_800F5500(
                    *(f32 *)((char *)D_8020AD5C + 0x28),
                    *(f32 *)((char *)D_8020AD5C + 0x170)) >
                D_801364A0) {
                func_800ED978(0x1D);
                return;
            }
        }
        if (((char *)D_8020AD60)[0xA3] & 0x40) {
            return;
        }
        flags = ((char *)D_8020AD60)[0x44];
        if (((char *)D_8020AD64)[0x26] & 0x80) {
            if (flags & 0x40) {
                func_800ED978(0x5F);
                return;
            }
            if ((flags & 0x80) == 0) {
                goto tail;
            }
        } else {
            if (flags & 0x80) {
                func_800ED978(0x5F);
                return;
            }
            if ((flags & 0x40) == 0) {
                goto tail;
            }
        }
        if (*(s32 *)((char *)D_8020AD5C + 0x18C) <
            *(s32 *)((char *)D_8020AD5C + 0x190) + 2) {
            *(s32 *)((char *)D_8020AD5C + 8) = -1;
        }
        return;
    }
tail:
    if (*(s32 *)((char *)D_8020AD5C + 8) != 4) {
        *(s16 *)((char *)D_8020AD5C + 0x188) = -0x7FA1;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E2930.s")
#endif

void func_800E2BE4(void) {
    s32 a1; s16 a0; f32 temp_fv0;
    if (!(D_8020AD64->unk4A & 4) && (D_8020AD5C->unk8 != 0)) {
        D_8020AD5C->unk258 = D_8020AD5C->unk28;
        D_8020AD64->unk4A |= 4;
    }
    a1 = D_8020AD5C->unk4;
    if (((a1 == 4) && (D_8020AD64->unk4 == 0x9E)) || ((a1 == 0xC) && (D_8020AD64->unk4 == 0x99))) {
    if ((D_8020AD5C->unk190 >= 0x12)) {
            D_8020AD64->unk29 &= 0x77;
            D_8020AD5C->unk104 &= 0xFFFBFFFF;
            D_8020AD5C->unk104 |= 0x80000;
        }
        D_8020AD64->unk8A = D_8020AD64->unk4;
        a1 = D_8020AD5C->unk4;
    }
    if ((a1 == 0xB) && (D_8020AD64->unk4 == 0x72)) {
        if (D_8020AD5C->unk190 >= 0x15) {
            D_8020AD5C->unk104 |= 0x1000;
            if (func_800F1F90() == 1) {
                func_800ED978_func_800E2BE4(D_8020AD5C->unk188 & 0x3FFF);
                goto block_46;
            }
        }
        goto block_16;
    }
block_16:
    if (D_8020AD5C->unk126 != 0) {
        func_800FCFC4_func_800E2BE4();
    }
    a1 = D_8020AD5C->unk4; a0 = D_8020AD64->unk4;
    if ((((a1 == 4) && (a0 == 0x9E)) || ((a1 == 0xC) && (a0 == 0x99)))) goto block_44;
    if (D_8020FED4 != 0) {
        if (a0 == 0x72) goto block_43;
        goto block_27;
    }
    if (a0 == 0x79) goto block_43;
block_27:
    if ((((a1 == 0xFF) && (a0 == 0x7A) && (D_8020AD5C->unk190 >= 3) && (D_8020AD5C->unk190 < 0x10)) ||
            ((a1 == 0x14) && (((a0 == 0x89) && (D_8020AD5C->unk190 >= 0x1C) && (D_8020AD5C->unk190 < 0x25)) ||
                              ((a0 == 0x8A) && (D_8020AD5C->unk190 >= 0) && (D_8020AD5C->unk190 < 0x28)))) ||
            ((a1 == 9) && (a0 == 0x81)) ||
            ((a1 == 0x11) && (a0 == 0x7A)))) goto block_43;
    D_8020AD5C->unk104 &= 0xFFFBFFFF;
            D_8020AD5C->unk104 |= 0x80000;
    goto block_44;
block_43:
    D_8020AD5C->unk104 |= 0x40000;
            D_8020AD5C->unk104 &= 0xFFF7FFFF;
block_44:
    if ((D_8020AD5C->unk190 == D_8020AD5C->unk18C) && (D_8020AD64->unk4A & 4)) {
block_46:
        temp_fv0 = D_8020AD5C->unk258 + 180.0f;
        D_8020AD5C->unk28 = temp_fv0;
        if (temp_fv0 >= 360.0f) {
            D_8020AD5C->unk28 -= 360.0f;
        }
        D_8020AD64->unk26 ^= 0x80;
        func_800E1628_func_800E2BE4();
        D_8020AD64->unk4A &= 0xFB;
        if (D_8020AD64->unk7D & 0x80) {
            D_8020AD64->unk26 ^= 0x80;
            D_8020AD5C->unk28 += 180.0f;
            if (D_8020AD5C->unk28 >= 360.0f) {
                D_8020AD5C->unk28 -= 360.0f;
            }
            D_8020AD64->unk7D &= 0x7F;
        }
    }
}

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */





void func_800E2FF0(void) {
    D_8020AD60->unk20 = D_8020AD60->unk20 / 6.0;
    D_8020AD60->unk18 += D_8020AD60->unk20;
    if (D_8020AD5C->unk104 & 0xC0000000) {
        if (D_8020FED4 != 0) {
            D_8020AD64->unk410 = 0x14;
        } else {
            D_8020AD64->unk410 = 0x28;
        }
        func_800D2574_func_800E2FF0();
    }
    D_8020AD64->unk29 &= 0x77;
    D_8020AD5C->unk104 &= ~0x40000;
    if (D_8020AD64->unk4 != 0x4E && D_8020AD64->unk4 != 0x4F &&
        D_8020AD64->unk4 != 0xB0 && D_8020AD64->unk4 != 0x131 &&
        D_8020AD64->unk4 != 0x132 && D_8020AD64->unk4 != 0x133 &&
        D_8020AD64->unk4 != 0x138 && D_8020AD64->unk4 != 0x139 &&
        D_8020AD64->unk4 != 0x13A && D_8020AD64->unk4 != 0x13B &&
        D_8020AD5C->unk190 + 5 >= D_8020AD5C->unk18C &&
        !((D_8020AD60->unkA3 & 0x40) && D_8020C2E4 != 0)) {
        if (func_800E696C() == 1) {
            return;
        }
    }
    if (D_8020FED4 == 0) {
        return;
    }
    if (D_8020AD64->unk4 == 0x143) {
        return;
    }
    if (D_8020AD64->unk4 == 0) {
        return;
    }
    if (D_8020AD64->unk1A4 == 0) {
        return;
    }
    if ((D_8020AD60->unk45 & 0x40) == 0) {
        return;
    }
    if (func_800F2990() == 1) {
        return;
    }
    if (!(D_8020FED8 == 1 && D_8020C104 == 0)) {
        D_8020AD64->unk1A4--;
    }
    func_800ED978_func_800E2FF0(0x135);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */




void func_800E3234(void) {
    D_8020AD60->unk20 = (f32)((f64)D_8020AD60->unk20 / 6.0);
    D_8020AD60->unk18 += D_8020AD60->unk20;
    if ((*((u32*)&(D_8020AD5C->unk104))) >> 30) {
        if (D_8020FED4 != 0) {
            D_8020AD64->unk410 = 0x14;
        } else {
            D_8020AD64->unk410 = 0x28;
        }
    }
    if (D_8020FED4 != 0 && D_8020AD64->unk14 == 0xB && D_8020AD64->unk1A4 != 0 && (D_8020AD60->unk45 & 0x40) && func_800F2990() != 1) {
        if (!(D_8020FED8 == 1 && D_8020C104 == 0)) {
            D_8020AD64->unk1A4--;
        }
        func_800ED978_func_800E3234(0x135);
    } else if (func_800F1F90() == 1) {
        func_800ED978_func_800E3234(D_8020AD5C->unk188 & 0x3FFF);
    }
}

/* NON_MATCHING candidate (wave207 w2) -- NOT matched. Piece: src/f4C228.c.
 * func_800E339C, 2368B. Prototype void(void) in prototypes.h.
 * func_800ED978 takes only the action id (its other argument
 * registers here are leftovers); func_800F53E0 takes two pointers.
 * D_8020AD68 unk50 absent from structs.h, offset cast.
 *
 * CPU-action timer for D_8020AD64. When D_8020FE80.unk58 == 1 and
 * D_8020C104 == 0, bytes 0x46 and 0x7C of D_8020AD64 are zeroed.
 * unk29 &= 0x77, D_8020AD5C->unk104 &= ~0x40200, then
 * func_800F53E0(D_8020AD5C, D_8020AD64). unk30 == 0 stores
 * unk4 | 0x8000 into D_8020AD5C->unk188 and returns. Otherwise,
 * when unk47 != 0 and D_8020C050 == 0, unk188 is stored the same
 * way and, when D_8020AD5C->unk2B8 == 0, unk8A = unk4,
 * unk94 = (s32)D_8020AD5C->unk28 and the unk47 countdown is
 * decremented: by 1, by another 1 when D_8020AD60->unkA3 & 0x40
 * and gameChancePercent(0x5A) == 1, and by 4 (floored at 0) for
 * each set bit of D_8020AD60->unk42 in 0x200/0x100/0x80/0x40/
 * 0x20/0x10 and of its byte 0x43 in 0x10/0x20/0x40/0x80;
 * unk4A then gains 0x80 (unk42 & 0x100), 0x40 (byte 0x43 & 2)
 * or 0x20. Unless unk47 reached 0 (or was 0 / D_8020C050 != 0
 * on entry) the function returns.
 * Decision: unk4A &= 0x1F; base action is 0x44 when unk4 ==
 * 0x43, else 0x4A. The base action fires at once when
 * unk58 == 1, D_8020C104 == 0, D_8020C080 < 2 and
 * D_8020AD60->unkA3 & 0x40. With unkA3 & 0x40 alone: byte 0x51
 * is zeroed and base fires when D_8020FE80.unk54 != 0; when
 * D_8020AD74->unk4 == 0x78 the byte 0x51 counter cycles against
 * **(u8 **)((char *)D_8020AD68 + 0x50) (increment and fire base+3/base+2, or zero
 * and fire base). Otherwise D_8020AD60->unk44 direction bits
 * pick the action: no bits (mask 0xC0 with unk54, 0xF0 without)
 * fires base; unk26 & 0x80 with unk44 & 0x40, or without it
 * unk44 & 0x80, fires base+1; the opposite combinations fire
 * base+2 (0x44 family, unk54 == 0), else base. With no direction
 * bit, byte 0x51 >= **(u8 **)((char *)D_8020AD68 + 0x50) zeroes it and fires base;
 * unk54 != 0 returns without firing; else byte 0x51 increments
 * and base+3/base+2 or base+4/base+3 fires by unk44 & 0x20 and
 * unk26 & 0x80. Firing sets unk47 = 5, calls
 * func_800ED978(action) and sets unk148 = 0x14.
 * Fields by offset.
 */

#ifdef NON_MATCHING
void func_800E339C(void) {
    s32 action;
    s32 base;
    s32 mode;
    s32 i;
    static const s16 decMasks42[6] = {0x200, 0x100, 0x80,
                                      0x40,  0x20,  0x10};
    static const u8 decMasks43[4] = {0x10, 0x20, 0x40, 0x80};

    if (D_8020FE80.unk58 == 1 && D_8020C104 == 0) {
        ((u8 *)D_8020AD64)[0x46] = 0;
        ((u8 *)D_8020AD64)[0x7C] = ((u8 *)D_8020AD64)[0x46];
    }
    D_8020AD64->unk29 &= 0x77;
    D_8020AD5C->unk104 &= 0xFFFBFDFF;
    func_800F53E0(D_8020AD5C, D_8020AD64);
    if (D_8020AD64->unk30 == 0) {
        D_8020AD5C->unk188 = D_8020AD64->unk4 | 0x8000;
        return;
    }
    if (D_8020AD64->unk47 != 0 && D_8020C050 == 0) {
        D_8020AD5C->unk188 = D_8020AD64->unk4 | 0x8000;
        if (D_8020AD5C->unk2B8 != 0) {
            return;
        }
        D_8020AD64->unk8A = D_8020AD64->unk4;
        D_8020AD64->unk94 = (s32)D_8020AD5C->unk28;
        D_8020AD64->unk47 -= 1;
        if ((D_8020AD60->unkA3 & 0x40) &&
            gameChancePercent(0x5A) == 1 &&
            D_8020AD64->unk47 != 0) {
            D_8020AD64->unk47 -= 1;
        }
        for (i = 0; i < 6; i++) {
            if (D_8020AD60->unk42 & decMasks42[i]) {
                D_8020AD64->unk47 =
                    D_8020AD64->unk47 < 4 ? 0 : D_8020AD64->unk47 - 4;
            }
        }
        for (i = 0; i < 4; i++) {
            if (((u8 *)D_8020AD60)[0x43] & decMasks43[i]) {
                D_8020AD64->unk47 =
                    D_8020AD64->unk47 < 4 ? 0 : D_8020AD64->unk47 - 4;
            }
        }
        if (D_8020AD60->unk42 & 0x100) {
            D_8020AD64->unk4A |= 0x80;
        } else if (((u8 *)D_8020AD60)[0x43] & 2) {
            D_8020AD64->unk4A |= 0x40;
        } else {
            D_8020AD64->unk4A |= 0x20;
        }
        if (D_8020AD64->unk47 != 0) {
            return;
        }
    }
    D_8020AD64->unk4A &= 0x1F;
    base = D_8020AD64->unk4 == 0x43 ? 0x44 : 0x4A;
    if (D_8020FE80.unk58 == 1 && D_8020C104 == 0 &&
        D_8020C080 < 2 && (D_8020AD60->unkA3 & 0x40)) {
        action = base;
        goto fire;
    }
    if (D_8020AD60->unkA3 & 0x40) {
        action = base;
        if (D_8020FE80.unk54 != 0) {
            ((u8 *)D_8020AD64)[0x51] = 0;
            goto fire;
        }
        if (D_8020AD74->unk4 == 0x78) {
            if (((u8 *)D_8020AD64)[0x51] >= **(u8 **)((char *)D_8020AD68 + 0x50)) {
                ((u8 *)D_8020AD64)[0x51] = 0;
                action = base;
            } else {
                ((u8 *)D_8020AD64)[0x51] += 1;
                action = base + (base == 0x44 ? 3 : 2);
            }
            goto fire;
        }
    }
    mode = D_8020FE80.unk54;
    if (!(D_8020AD60->unk44 & (mode != 0 ? 0xC0 : 0xF0))) {
        action = base;
        goto fire;
    }
    if (D_8020AD64->unk26 & 0x80) {
        if (D_8020AD60->unk44 & 0x40) {
            action = base + 1;
            goto fire;
        }
        if (D_8020AD60->unk44 & 0x80) {
            action = base == 0x44 && mode == 0 ? base + 2 : base;
            goto fire;
        }
    } else {
        if (D_8020AD60->unk44 & 0x40) {
            action = base == 0x44 && mode == 0 ? base + 2 : base;
            goto fire;
        }
        if (D_8020AD60->unk44 & 0x80) {
            action = base + 1;
            goto fire;
        }
    }
    if (((u8 *)D_8020AD64)[0x51] >= **(u8 **)((char *)D_8020AD68 + 0x50)) {
        ((u8 *)D_8020AD64)[0x51] = 0;
        action = base;
        goto fire;
    }
    if (mode != 0) {
        return;
    }
    ((u8 *)D_8020AD64)[0x51] += 1;
    if (D_8020AD60->unk44 & 0x20) {
        action = (D_8020AD64->unk26 & 0x80)
                     ? base + (base == 0x44 ? 3 : 2)
                     : base + (base == 0x44 ? 4 : 3);
    } else {
        action = (D_8020AD64->unk26 & 0x80)
                     ? base + (base == 0x44 ? 4 : 3)
                     : base + (base == 0x44 ? 3 : 2);
    }
fire:
    D_8020AD64->unk47 = 5;
    func_800ED978(action);
    D_8020AD64->unk148 = 0x14;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E339C.s")
#endif

/* NON_MATCHING candidate (wave194 w4) -- NOT matched. Piece: src/f4C228.c.
 * Best known diff: none recorded.
 * Prototype in prototypes.h matches. D_8020AD5C/AD60/AD64/AD68
 * header struct pointers cast to char*; D_801224A4/D_8020FED4
 * header s32.
 * Picks a {f32, s32, s32, s32} tuple: {12.0, 13, 27, 22} when
 * AD5C+4 == 7 and AD64 s16+4 == 0xB3, {0, 0, 0, 24} when
 * AD5C+4 == 3 and AD64 s16+4 == 0x93, else the 16 bytes at
 * *(AD68+0xD4). When (u32)AD5C+0x16C >= 10 and the tuple's
 * second/third fields straddle AD5C+0x190 (second < it <=
 * third + 1), and D_801224A4 bit 30, AD5C byte+0x2B9 and
 * AD5C+0x104 bit 29 are all clear, adds tuple.f * 2.5 (halved
 * when D_8020FED4 == 0) to AD60 f32+0x18 in f64. Then sets
 * AD5C+0x104 bit 18 and clears bit 19; when tuple.fourth <
 * AD5C+0x190 also masks AD64 byte+0x29 with 0x77 and swaps
 * bits 18/19 of AD5C+0x104. Calls func_800FCFC4 when AD5C
 * u16+0x126 is nonzero.
 */

#ifdef NON_MATCHING
void func_800E3CDC(void) {
    char *obj5C = (char *)D_8020AD5C;
    char *obj64 = (char *)D_8020AD64;
    f32 amount;
    s32 lo;
    s32 hi;
    s32 last;
    s32 flags;

    if (*(s32 *)(obj5C + 4) == 7 && *(s16 *)(obj64 + 4) == 0xB3) {
        amount = 12.0f;
        lo = 13;
        hi = 27;
        last = 22;
    } else if (*(s32 *)(obj5C + 4) == 3 && *(s16 *)(obj64 + 4) == 0x93) {
        amount = 0.0f;
        lo = 0;
        hi = 0;
        last = 24;
    } else {
        char *tuple = *(char **)((char *)D_8020AD68 + 0xD4);

        amount = *(f32 *)tuple;
        lo = *(s32 *)(tuple + 4);
        hi = *(s32 *)(tuple + 8);
        last = *(s32 *)(tuple + 0xC);
    }
    obj5C = (char *)D_8020AD5C;
    flags = *(s32 *)(obj5C + 0x104);
    if ((u32) * (s32 *)(obj5C + 0x16C) >= 10 &&
        lo < *(s32 *)(obj5C + 0x190) && hi + 1 >= *(s32 *)(obj5C + 0x190) &&
        (D_801224A4 << 1) >= 0 && *(u8 *)(obj5C + 0x2B9) == 0 &&
        (*(s32 *)(obj5C + 0x104) << 2) >= 0) {
        char *obj60 = (char *)D_8020AD60;

        if (D_8020FED4 != 0) {
            *(f32 *)(obj60 + 0x18) =
                (f32)((f64) * (f32 *)(obj60 + 0x18) + (f64)amount * 2.5);
        } else {
            *(f32 *)(obj60 + 0x18) = (f32)((f64) * (f32 *)(obj60 + 0x18) +
                                           (f64)amount * 2.5 * 0.5);
        }
        obj5C = (char *)D_8020AD5C;
        flags = *(s32 *)(obj5C + 0x104);
    }
    *(s32 *)(obj5C + 0x104) = flags | 0x40000;
    obj5C = (char *)D_8020AD5C;
    *(s32 *)(obj5C + 0x104) &= ~0x80000;
    obj5C = (char *)D_8020AD5C;
    if (last < *(s32 *)(obj5C + 0x190)) {
        obj64 = (char *)D_8020AD64;
        *(u8 *)(obj64 + 0x29) &= 0x77;
        obj5C = (char *)D_8020AD5C;
        *(s32 *)(obj5C + 0x104) &= ~0x40000;
        obj5C = (char *)D_8020AD5C;
        *(s32 *)(obj5C + 0x104) |= 0x80000;
        obj5C = (char *)D_8020AD5C;
    }
    if (*(u16 *)(obj5C + 0x126) != 0) {
        func_800FCFC4();
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E3CDC.s")
#endif

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800E3F4C(void) {
    D_8020AD64->unk25 |= 0x20;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800E3F64(void) {
    Struct_8020B780 *p;
    if ((D_8020AD6C->unk126) != 0) {
        if (D_8020FED4 != 0) {
            p = D_8020AD64;
        } else {
            p = D_8020AD64;
            if (((p->unk3F) & 8) == 0) return;
        }
        (p->unk4A) |= 0x10;
    }
}

/* NON_MATCHING candidate (wave199 w4) -- NOT matched. Piece: src/f4C228.c.
 * func_800E3FC0, 960B. Header struct pointers cast to char*.
 * Move/input dispatch (void). Bit 19 of word D_8020AD6C+0x104
 * calls func_800F54F8; bits 30-31 of word D_8020AD5C+0x104
 * call func_800D2574. Unless D_8020FED4 is set and byte
 * D_8020AD64+0x4A bit 2 is set, the chain func_800F1520 /
 * func_800DFBE8 / func_800E06B8 / func_800EE5F4 runs, any
 * returning 1 exits; then D_8020FED4 set with bit 2 set also
 * exits. Move is s16 D_8020AD64+4. Moves 5, 0x16, 0x17,
 * 0x1B, 0x1C, 0x124, 0xB8 skip to the pad check; moves
 * 0xB4-0xB7 and 0x120-0x12F take the func_800E04EC gate
 * (u16 D_8020AD5C+0x124 == 1 skips it, reloading move;
 * word +4 == 0xFF or move != 0x67 with (s16 +0x188 &
 * 0x7FFF) != 5 calls it, 1 exits, otherwise move reloads);
 * other moves with pad byte D_8020AD60+0x44 bit 0x20 set
 * call func_800ED978(0xAA) and set byte D_8020AD64+0x4D = 4
 * when byte +0x45 bit 0x40 is set, else func_800ED978(3)
 * and byte +0x4D = 0. Pad check: move 0x124 with byte
 * D_8020AD60+0x45 bit 0x40 and byte +0x44 bit 0x20 both
 * clear calls func_800ED978(6). With bit 0x40 clear, word
 * D_8020AD64+0x164 == 0, byte +0x25 bit 0x10 clear, or the
 * D_8020AD6C state (u16 +0x126 == 0, or word +0x104 bits
 * 21/26 clear) with word +8 != -1, falls to func_800E0354
 * (1 exits) then func_800E043C. Otherwise moves 0x18-0x1C
 * and 0x12A-0x12E with word D_8020AD5C+0x190 >= 3 call
 * func_800ED978 with 0x13/0x14/0x15/0x14/0x17 (first range)
 * or 0x17/0x13/0x14/0x15/0x14 (second), per jump tables
 * jtbl_801364BC / jtbl_801364A8; case bodies keep asm order.
 */

#ifdef NON_MATCHING
void func_800E3FC0(void) {
    s32 move;

    if ((*(s32 *)((char *)D_8020AD6C + 0x104) << 12) < 0) {
        func_800F54F8();
    }
    if (((u32)*(s32 *)((char *)D_8020AD5C + 0x104) >> 30) != 0) {
        func_800D2574();
    }
    if (D_8020FED4 == 0 ||
        (((u8)((char *)D_8020AD64)[0x4A]) & 2) == 0) {
        if (func_800F1520() == 1) {
            return;
        }
        if (func_800DFBE8() == 1) {
            return;
        }
        if (func_800E06B8() == 1) {
            return;
        }
        if (func_800EE5F4() == 1) {
            return;
        }
    }
    if (D_8020FED4 != 0 &&
        (((u8)((char *)D_8020AD64)[0x4A]) & 2) != 0) {
        return;
    }
    move = *(s16 *)((char *)D_8020AD64 + 4);
    if (move == 5 || move == 0x16 || move == 0x17 || move == 0x1B ||
        move == 0x1C || move == 0x124 || move == 0xB8) {
        goto pad;
    }
    if ((move >= 0xB4 && move < 0xB9) ||
        (move >= 0x120 && move < 0x130)) {
        goto gate;
    }
    if ((((u8)((char *)D_8020AD60)[0x44]) & 0x20) != 0) {
        if ((((u8)((char *)D_8020AD60)[0x45]) & 0x40) != 0) {
            func_800ED978(0xAA);
            ((char *)D_8020AD64)[0x4D] = 4;
        } else {
            func_800ED978(3);
            ((char *)D_8020AD64)[0x4D] = 0;
        }
        return;
    }
    goto pad;
gate:
    if (*(u16 *)((char *)D_8020AD5C + 0x124) == 1) {
        move = *(s16 *)((char *)D_8020AD64 + 4);
        goto pad;
    }
    if ((*(s32 *)((char *)D_8020AD5C + 4) == 0xFF || move != 0x67) &&
        (*(s16 *)((char *)D_8020AD5C + 0x188) & 0x7FFF) != 5) {
        if (func_800E04EC() == 1) {
            return;
        }
        move = *(s16 *)((char *)D_8020AD64 + 4);
    }
pad:
    if (move == 0x124 &&
        (((u8)((char *)D_8020AD60)[0x45]) & 0x40) == 0 &&
        (((u8)((char *)D_8020AD60)[0x44]) & 0x20) == 0) {
        func_800ED978(6);
        return;
    }
    if ((((u8)((char *)D_8020AD60)[0x45]) & 0x40) == 0) {
        if (*(s32 *)((char *)D_8020AD64 + 0x164) == 0 ||
            (((u8)((char *)D_8020AD64)[0x25]) & 0x10) == 0) {
            goto fallback;
        }
        if (*(u16 *)((char *)D_8020AD6C + 0x126) == 0) {
            if (*(s32 *)((char *)D_8020AD6C + 8) != -1) {
                goto fallback;
            }
        } else if ((*(s32 *)((char *)D_8020AD6C + 0x104) << 10) < 0 &&
                   (*(s32 *)((char *)D_8020AD6C + 0x104) << 5) >= 0 &&
                   *(s32 *)((char *)D_8020AD6C + 8) != -1) {
            goto fallback;
        }
    }
    if (!((move >= 0x18 && move < 0x1D) ||
          (move >= 0x12A && move < 0x12F))) {
        return;
    }
    if (*(s32 *)((char *)D_8020AD5C + 0x190) < 3) {
        return;
    }
    switch (move) {
    case 0x18:
    case 0x12B:
        func_800ED978(0x13);
        return;
    case 0x19:
    case 0x12C:
        func_800ED978(0x14);
        return;
    case 0x1A:
    case 0x12D:
        func_800ED978(0x15);
        return;
    case 0x1B:
    case 0x12E:
        func_800ED978(0x14);
        return;
    case 0x1C:
    case 0x12A:
        func_800ED978(0x17);
        return;
    }
    return;
fallback:
    if (func_800E0354() == 1) {
        return;
    }
    func_800E043C();
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E3FC0.s")
#endif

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

/* NON_MATCHING candidate (wave202 w2) -- NOT matched. Piece: src/f4C228.c.
 * func_800E4808, 1416B. Prototype void(void) in
 * prototypes.h matches; s32 D_8020FEF4 absent from
 * globals.h, local extern. Unless D_8020C050 & 0x80,
 * func_800D5F2C(D_8020FF90 ? 4 : 2). Byte
 * D_8020AD60+0xA3 & 0x40: f32 +0x20 = (f32)((f64)f32
 * +0x20 / 6.0), f32 +0x18 += f32 +0x20, and when s32
 * D_8020AD5C+0x104 >> 30 is nonzero, s32
 * D_8020AD64+0x410 = D_8020FED4 ? 0x14 : 0x28. Byte
 * D_8020AD64+0x29 &= 0x77, s32 D_8020AD5C+0x104 &=
 * ~0x40000. s16 D_8020AD64+0x30 == 0 sets byte +0x25
 * bit 0x20 and returns. With byte D_8020AD64+0x44
 * nonzero: s16 D_8020AD5C+0x188 = s16 D_8020AD64+4 |
 * 0x8000, byte +0x44--, and unless D_8020FED4 == 0,
 * D_8020FEF4 != 0, s16 D_8020AD60+0xC == 0x190, byte
 * +0xA3 lacks 0x40 and one of func_800EEE94(ptr
 * D_8020AD68+0x7C), func_800F06C0(ptr +0x8C),
 * func_800EEE94(ptr +0x80) returns 1 (which returns
 * at once): byte D_8020AD60+0x44 & 0x20 clear and s16
 * D_8020AD64+4 == 0xBD calls func_800ED978(0xAB) and
 * sets byte +0x4D = 2; bit set and 0xB9 <= s16 +4 <
 * 0xBD calls func_800ED978(0xAA), byte +0x4D = 4, s32
 * +0x64 = 0; then func_800F1520() and, unless it
 * returned 1, func_800DFBE8() run with results unused.
 * With byte +0x44 == 0: func_800D2574(); when byte
 * D_8020AD60+0x45 lacks 0x40 and s32 D_8020AD64+0x164
 * == 0, s16 +4 in 0xB9..0xBD calls func_800ED978(0x18
 * + s16 +4 - 0xB9). Otherwise mode = byte +0x4D:
 * mode 4/5 presets action 0x1C/0x1B and new mode 4/5,
 * other modes action 0; unless mode is not 4/5 and s32
 * +0x164 == 0, facing is updated: dir = (byte
 * D_8020AD60+0x76 & 0x10) * 8 must match the inverse
 * of byte +0x26 bit 0x80 or it returns after byte +0x25
 * &= 0xE7, else byte +0x26 bit 0x80 becomes dir ^ 0x80
 * and mode is reloaded. s16 +0x14 == 0x16 presets
 * action 0x1C, new mode 4. pick = mode 0/2 ? 1 : mode
 * 1 ? 0xC : mode 3 ? 2 : mode 4 ? 3 : mode 5 ? 0xB :
 * dir (or an uninitialized stack word on the s32
 * +0x164 == 0 path). pick 1/3/0xB selects action 0x19,
 * new mode 2; pick 2 action 0x1A, new mode 3; pick
 * 7/0xC action 0x18, new mode 1; pick 0 the same as
 * pick 1 except mode 4/5 makes no call; pick
 * 4/5/6/8/9/0xA makes no call; larger pick calls with
 * the preset action/new mode (uninitialized stack
 * words when nothing preset them). A call is
 * func_800ED978(action), storing new mode to byte
 * +0x4D when it returns 1. Byte +0x25 &= 0xE7 ends
 * the byte +0x44 == 0 path.
 */

#ifdef NON_MATCHING
extern s32 D_8020FEF4;

void func_800E4808(void) {
    char *ad5c = (char *)D_8020AD5C;
    char *ad60 = (char *)D_8020AD60;
    char *ad64 = (char *)D_8020AD64;
    char *ad68 = (char *)D_8020AD68;
    s32 action;
    s32 newMode;
    s32 pick;

    if (!(D_8020C050 & 0x80)) {
        if (D_8020FF90 != 0) {
            func_800D5F2C(4);
        } else {
            func_800D5F2C(2);
        }
    }
    if (ad60[0xA3] & 0x40) {
        *(f32 *)(ad60 + 0x20) =
            (f32)((f64)*(f32 *)(ad60 + 0x20) / 6.0);
        *(f32 *)(ad60 + 0x18) += *(f32 *)(ad60 + 0x20);
        if ((u32)*(s32 *)(ad5c + 0x104) >> 30) {
            *(s32 *)(ad64 + 0x410) = D_8020FED4 != 0 ? 0x14 : 0x28;
        }
    }
    ad64[0x29] &= 0x77;
    *(s32 *)(ad5c + 0x104) &= 0xFFFBFFFF;
    if (*(s16 *)(ad64 + 0x30) == 0) {
        ad64[0x25] |= 0x20;
        return;
    }
    if (ad64[0x44] != 0) {
        *(s16 *)(ad5c + 0x188) = *(s16 *)(ad64 + 4) | 0x8000;
        ad64[0x44] -= 1;
        if (D_8020FED4 != 0 || D_8020FEF4 == 0 ||
            *(s16 *)(ad60 + 0xC) != 0x190 || (ad60[0xA3] & 0x40) ||
            (func_800EEE94(*(void **)(ad68 + 0x7C)) != 1 &&
             func_800F06C0(*(void **)(ad68 + 0x8C)) != 1 &&
             func_800EEE94(*(void **)(ad68 + 0x80)) != 1)) {
            if (!(ad60[0x44] & 0x20)) {
                if (*(s16 *)(ad64 + 4) == 0xBD) {
                    func_800ED978(0xAB);
                    ad64[0x4D] = 2;
                }
            } else if (*(s16 *)(ad64 + 4) >= 0xB9 &&
                       *(s16 *)(ad64 + 4) < 0xBD) {
                func_800ED978(0xAA);
                ad64[0x4D] = 4;
                *(s32 *)(ad64 + 0x64) = 0;
            }
            if (func_800F1520() != 1) {
                func_800DFBE8();
            }
        }
        return;
    }
    func_800D2574();
    if (!(ad60[0x45] & 0x40) && *(s32 *)(ad64 + 0x164) == 0) {
        if (*(s16 *)(ad64 + 4) >= 0xB9 && *(s16 *)(ad64 + 4) <= 0xBD) {
            func_800ED978(0x18 + *(s16 *)(ad64 + 4) - 0xB9);
        }
        ad64[0x25] &= 0xE7;
        return;
    }
    {
        u8 mode = (u8)ad64[0x4D];
        s32 facing = (ad64[0x26] & 0x80) ? 0 : 0x80;

        if (mode == 4) {
            action = 0x1C;
            newMode = 4;
        } else if (mode == 5) {
            action = 0x1B;
            newMode = 5;
        } else {
            action = 0;
            if (*(s32 *)(ad64 + 0x164) == 0) {
                goto select;
            }
        }
        pick = (ad60[0x76] & 0x10) * 8;
        if ((pick ^ facing) & 0x80) {
            ad64[0x25] &= 0xE7;
            return;
        }
        ad64[0x26] = (ad64[0x26] & 0x7F) | ((pick & 0x80) ^ 0x80);
        mode = (u8)ad64[0x4D];
    select:
        if (*(s16 *)(ad64 + 0x14) == 0x16) {
            action = 0x1C;
            newMode = 4;
        }
        switch (mode) {
        case 0:
        case 2:
            pick = 1;
            break;
        case 1:
            pick = 0xC;
            break;
        case 3:
            pick = 2;
            break;
        case 4:
            pick = 3;
            break;
        case 5:
            pick = 0xB;
            break;
        default:
            break;
        }
        switch (pick) {
        case 0:
            if (mode == 4 || mode == 5) {
                ad64[0x25] &= 0xE7;
                return;
            }
            action = 0x19;
            newMode = 2;
            break;
        case 1:
        case 3:
        case 0xB:
            if (mode != 4 && mode != 5) {
                action = 0x19;
                newMode = 2;
            }
            break;
        case 2:
            if (mode != 4 && mode != 5) {
                action = 0x1A;
                newMode = 3;
            }
            break;
        case 7:
        case 0xC:
            if (mode != 4 && mode != 5) {
                action = 0x18;
                newMode = 1;
            }
            break;
        case 4:
        case 5:
        case 6:
        case 8:
        case 9:
        case 0xA:
            ad64[0x25] &= 0xE7;
            return;
        default:
            break;
        }
        if (func_800ED978(action) == 1) {
            ad64[0x4D] = (char)newMode;
        }
        ad64[0x25] &= 0xE7;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E4808.s")
#endif

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_800E4D90(void) {
    float fv0;
    int v;
    fv0 = func_800F5500_func_800E4D90(D_8020AD5C->unk28, D_8020AD5C->unk170);
    v = D_8020AD60->unk44;
    if (v & 0x10) {
        if (!(D_8020AD64->unk26 & 0x80)) {
            if (!(v & 0xC0)) {
                goto block13;
            } else if (v & 0x80) {
                goto block15;
            } else {
                goto block14;
            }
        } else {
            if (!(v & 0xC0)) {
                goto block13;
            } else if (!(v & 0x80)) {
                goto block15;
            } else {
                goto block14;
            }
        }
block15:
        if (D_8020AD64->unk4 == 0xF) {
            return;
        }
        v = 0xF;
        goto store;
block13:
        v = 0xD;
        goto store;
block14:
        v = 0xE;
        if (D_80136530 < fv0 && D_8020AD64->unk4 == 0xE) {
            return;
        }
store:
        D_8020AD5C->unk188 = v | 0x8000;
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */






void func_800E4E7C(void) {
    if (D_8020FED4 != 0) {
        if (func_800F1F90() == 1 && (D_8020AD5C->unk188 & 0x3FFF) != 0x3FFF) {
            func_800E4D90_func_800E4E7C();
            func_800ED978_func_800E4E7C(D_8020AD5C->unk188 & 0x3FFF);
        } else if ((*((u32*)&(D_8020AD5C->unk104))) >> 30) {
            D_8020AD64->unk29 &= 0x77;
            (*((u32*)&(D_8020AD5C->unk104))) &= ~0x40000;
        } else {
            func_800F1DD8_func_800E4E7C();
        }
    } else {
        if (func_800F1F90() == 1 && (D_8020AD5C->unk188 & 0x3FFF) != 0x3FFF) {
            func_800E4D90_func_800E4E7C();
            func_800ED978_func_800E4E7C(D_8020AD5C->unk188 & 0x3FFF);
        } else if ((*((u32*)&(D_8020AD5C->unk104))) >> 30) {
            D_8020AD64->unk29 &= 0x77;
            (*((u32*)&(D_8020AD5C->unk104))) &= ~0x40000;
        } else {
            func_800F1BDC_func_800E4E7C();
        }
    }
}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800E500C(void) {
    if (D_8020AD5C->unk190 == 0x19 || D_8020AD5C->unk190 == 0x1F || D_8020AD5C->unk190 == 0x25) {
        if (D_8020FED4 != 0) {
            func_800ED978_func_800E500C(0x96);
        } else {
            func_800ED978_func_800E500C(0x9C);
        }
    }
}

/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_800E5074(void) {
    if (D_8020AD5C->unk18C < D_8020AD5C->unk190 - 1) {
        D_8020AD64->unk29 &= 0x77;
        D_8020AD5C->unk104 &= ~0x40000;
        D_8020AD5C->unk104 |= 0x80000;
    } else {
        D_8020AD5C->unk104 |= 0x40000;
        D_8020AD5C->unk104 &= ~0x80000;
    }
    if (D_8020AD5C->unk190 < 0x10) func_800F558C_func_800E5074();
    if (D_8020AD5C->unk190 >= 2 && D_8020AD5C->unk190 < 0xD && !(D_801224A4 & 0x40000000) && D_8020AD5C->unk2B9 == 0 && !(D_8020AD5C->unk104 & 0x20000000) && D_8020FED4 != 0) {
        D_8020AD60->unk10 += 4.0;
        D_8020AD60->unk18 += 16.0;
    }
    if (D_8020AD5C->unk190 >= 0xD && D_8020AD5C->unk190 < 0x16 && !(D_801224A4 & 0x40000000) && D_8020AD5C->unk2B9 == 0 && !(D_8020AD5C->unk104 & 0x20000000) && D_8020FED4 != 0) {
        D_8020AD60->unk10 += 12.0;
        D_8020AD60->unk18 += 40.0;
    }
    if (D_8020AD5C->unk126 != 0) func_800FCFC4_func_800E5074();
}

/* NON_MATCHING candidate (wave199 w4) -- NOT matched. Piece: src/f4C228.c.
 * func_800E52AC, 968B. func_800ED06C absent from
 * prototypes.h, local extern. Header struct pointers cast
 * to char*. Blocks keep asm order so the jal sequence is
 * unchanged.
 * Timer/move dispatch (void). Word D_8020AD64+0x410 counts
 * down; reaching 0 with byte +0x409 set clears that byte
 * and s16 +0x406. Move 0x10 (s16 +4) takes the tail:
 * func_800ED978(5) only if bits 30-31 of word
 * D_8020AD5C+0x104 are clear and move < 6 (unreachable as
 * written), then func_800EE5F4 and func_800E696C. Other
 * moves run func_800E06B8 / func_800DFBE8 / func_800E696C /
 * func_800E0354 (any 1 exits), func_800ED06C, and
 * func_800E043C (1 exits). Pad byte D_8020AD60+0x44 bit
 * 0x20 clear and word D_8020AD5C+0x19C == 0: func_800EE5F4
 * (1 exits); move 5/8/9 calls func_800ED978(6); move 3
 * with byte D_8020AD64+0x7A bit 0x40 and word
 * D_8020AD5C+0x190 < 2 calls func_800ED978(0) and clears
 * the bit, with the bit clear sets word D_8020AD5C+0x10 = 1
 * and the bit; then move 6 with the bit set calls
 * func_800ED978(6) and clears it when word +0x190 < 2,
 * else zeroes word +0x10 and clears it. Pad bit set or
 * word +0x19C != 0: func_800EE5F4 (1 exits) only when word
 * +0x19C == 0; move 6 mirrors the above with
 * func_800ED978(5), then move 3 with the bit set calls
 * func_800ED978(3) / clears, or zeroes word +0x10 /
 * clears, by word +0x190 < 2.
 */

#ifdef NON_MATCHING
extern void func_800ED06C(void);

void func_800E52AC(void) {
    s32 move;

    if (*(s32 *)((char *)D_8020AD64 + 0x410) != 0) {
        (*(s32 *)((char *)D_8020AD64 + 0x410))--;
    }
    if (*(s32 *)((char *)D_8020AD64 + 0x410) == 0 &&
        ((u8)((char *)D_8020AD64)[0x409]) != 0) {
        ((char *)D_8020AD64)[0x409] = 0;
        *(s16 *)((char *)D_8020AD64 + 0x406) = 0;
    }
    move = *(s16 *)((char *)D_8020AD64 + 4);
    if (move == 0x10) {
        goto move10;
    }
    if (func_800E06B8() == 1) {
        return;
    }
    if (func_800DFBE8() == 1) {
        return;
    }
    if (func_800E696C() == 1) {
        return;
    }
    if (func_800E0354() == 1) {
        return;
    }
    func_800ED06C();
    if (func_800E043C() == 1) {
        return;
    }
    if ((((u8)((char *)D_8020AD60)[0x44]) & 0x20) != 0 ||
        *(s32 *)((char *)D_8020AD5C + 0x19C) != 0) {
        goto second;
    }
    if (func_800EE5F4() == 1) {
        return;
    }
    move = *(s16 *)((char *)D_8020AD64 + 4);
    if (move == 5 || move == 8 || move == 9) {
        func_800ED978(6);
        move = *(s16 *)((char *)D_8020AD64 + 4);
    }
    if (move == 3) {
        if ((((u8)((char *)D_8020AD64)[0x7A]) & 0x40) != 0) {
            if (*(s32 *)((char *)D_8020AD5C + 0x190) >= 2) {
                return;
            }
            func_800ED978(0);
            ((char *)D_8020AD64)[0x7A] &= 0xBF;
        } else {
            *(s32 *)((char *)D_8020AD5C + 0x10) = 1;
            ((char *)D_8020AD64)[0x7A] |= 0x40;
        }
        move = *(s16 *)((char *)D_8020AD64 + 4);
    }
    if (move != 6 || (((u8)((char *)D_8020AD64)[0x7A]) & 0x40) == 0) {
        return;
    }
    if (*(s32 *)((char *)D_8020AD5C + 0x190) < 2) {
        func_800ED978(6);
    } else {
        *(s32 *)((char *)D_8020AD5C + 0x10) = 0;
    }
    ((char *)D_8020AD64)[0x7A] &= 0xBF;
    return;
second:
    if (*(s32 *)((char *)D_8020AD5C + 0x19C) == 0 &&
        func_800EE5F4() == 1) {
        return;
    }
    move = *(s16 *)((char *)D_8020AD64 + 4);
    if (move == 6) {
        if ((((u8)((char *)D_8020AD64)[0x7A]) & 0x40) != 0) {
            if (*(s32 *)((char *)D_8020AD5C + 0x190) >= 2) {
                return;
            }
            func_800ED978(5);
            ((char *)D_8020AD64)[0x7A] &= 0xBF;
        } else {
            *(s32 *)((char *)D_8020AD5C + 0x10) = 1;
            ((char *)D_8020AD64)[0x7A] |= 0x40;
        }
        move = *(s16 *)((char *)D_8020AD64 + 4);
    }
    if (move != 3 || (((u8)((char *)D_8020AD64)[0x7A]) & 0x40) == 0) {
        return;
    }
    if (*(s32 *)((char *)D_8020AD5C + 0x190) < 2) {
        func_800ED978(3);
    } else {
        *(s32 *)((char *)D_8020AD5C + 0x10) = 0;
    }
    ((char *)D_8020AD64)[0x7A] &= 0xBF;
    return;
move10:
    if (((u32)*(s32 *)((char *)D_8020AD5C + 0x104) >> 30) == 0 &&
        move < 6) {
        func_800ED978(5);
    }
    func_800EE5F4();
    func_800E696C();
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E52AC.s")
#endif

/* NON_MATCHING candidate (wave208 w2) -- NOT matched. Piece: src/f4C228.c.
 * func_800E5674, 4204B. Prototype void(void) in
 * prototypes.h. D_8020AD64 unk60/unk64 are s32 here but
 * u8/s16 in structs.h, offset casts. Jump tables
 * jtbl_80136538 (13), jtbl_8013656C (6) and jtbl_80136584
 * (13) read from ROM. func_800ED978 extra argument
 * registers in the asm are leftovers; calls below pass the
 * action id only. The duplicated D_8020AD5C->unk190
 * branches are as in the asm.
 *
 * Action/state machine for D_8020AD64. unk410 ticks down,
 * clearing unk409/unk406 at 0; s32 at +0x60 counts up to
 * 0x3E8. unk30 == 0 just sets unk25 |= 0x20. Otherwise,
 * when !(D_8020AD60->unk44 & 0x20) or D_8020C050 != 0:
 * action 0x17 fires func_800ED978(0xAB), unk4D = 2; when
 * D_8020AD5C->unk104 top bits are clear, actions
 * 0xAA/0x111/0x118/0x11C with unk7A & 0x40 remap to
 * 0x14/0x13/0x15/0x14 (unk4D 2/1/3/2, unk7A bit cleared,
 * duplicated by D_8020AD5C->unk190), or without the bit
 * and unk190 == 0 set D_8020AD5C->unk10 = 1, unk7A |= 0x40,
 * unk4D = 2; action 0xAB similarly refires 0xAB when
 * unk7A & 0x40, unk4D = 2. unk64 = 0; unk52 in 1..4 then
 * fires 0x14 (character 0xFF, unk4D = 2) or 0x17
 * (unk4D = 4), zeroes unk52 and returns; otherwise unk52
 * is zeroed and control joins the common tail below.
 * When unk44 & 0x20 and D_8020C050 == 0: unk64 = 0,
 * actions 0x13/0x14/0x15/0x16 fire 0x111/0xAA/0x118/0x11C,
 * unk4D = 4; the unk104-clear block mirrors the above for
 * 0xAB (fires 0x17) and 0xAA/0x111/0x118/0x11C (refire
 * themselves, unk4D = 4); unk160 == 0 increments unk52.
 * Common tail: action in [0x13,0x17) with byte 0x43 of
 * D_8020AD60 high nibble 0x10 and unk45 & 0x40 fires 0xBE,
 * unk4D = 0, returns. Then, by unk45 & 0x40, unk164 and
 * the func_800E6804/func_800F1520/func_800DFBE8/
 * func_800E6CDC checks, D_8020AD5C->unk188 may latch the
 * action | 0x8000, and a switch on D_8020AD6C->unk126
 * (jtbl_80136538; gated by unk104 bits 0x04000000/
 * 0x200000 and action not in 0x17/0x1C/0xAA/0xAB/0xB8/
 * 0xBD, with a D_8020FE80 unk54/unk74 variant) picks a
 * follow-up action/kind (0x13/1, 0x14/2, 0x15/3, 0x17/4)
 * fired via func_800ED978, unk4D set on success.
 * Directional follow-ups fire 0x15 (unk44 & 0x40/0x80 by
 * facing unk26 bit 7, unk160 == 0) and 0x14 (no direction
 * bits). The remaining path (unk126 == 0, or unk104 bit
 * 0x200000 without 0x04000000 and D_8020AD70->unk79 == 0)
 * maps unk4D through jtbl_8013656C to a kind, then
 * jtbl_80136584 to actions 0x120/0x121/0x122/0x124
 * (action 0x17 always 0x124; 0xAA/0xAB skip), clearing
 * unk25 bits 0x18 and calling func_800D2574 before
 * func_800ED978. Finally, when unk45 & 0x40 is clear,
 * func_800E66E0() is polled.
 * Fields by offset.
 */

#ifdef NON_MATCHING
void func_800E5674(void) {
    s16 action;
    s32 pad45;
    u16 state126;
    s32 outAction;
    s32 outKind;
    s32 kindMap;

    if (D_8020AD64->unk410 != 0) {
        D_8020AD64->unk410 -= 1;
    }
    if (D_8020AD64->unk410 == 0 && D_8020AD64->unk409 != 0) {
        D_8020AD64->unk409 = 0;
        D_8020AD64->unk406 = 0;
    }
    if (*(s32 *)((char *)D_8020AD64 + 0x60) < 0x3E8) {
        *(s32 *)((char *)D_8020AD64 + 0x60) += 1;
    }
    if (D_8020AD64->unk30 == 0) {
        D_8020AD64->unk25 |= 0x20;
        return;
    }
    if (!(D_8020AD60->unk44 & 0x20) || D_8020C050 != 0) {
        if (D_8020AD64->unk4 == 0x17) {
            func_800ED978(0xAB);
            D_8020AD64->unk4D = 2;
        }
        if (((u32)D_8020AD5C->unk104 >> 0x1E) == 0) {
            action = D_8020AD64->unk4;
            if (action == 0xAA || action == 0x111 ||
                action == 0x118 || action == 0x11C) {
                if (D_8020AD64->unk7A & 0x40) {
                    if (D_8020AD5C->unk190 == 0) {
                        switch (action) {
                        case 0xAA:
                            D_8020AD64->unk4 = 0x14;
                            func_800ED978(0x14);
                            D_8020AD64->unk4D = 2;
                            break;
                        case 0x111:
                            D_8020AD64->unk4 = 0x13;
                            func_800ED978(0x13);
                            D_8020AD64->unk4D = 1;
                            break;
                        case 0x118:
                            D_8020AD64->unk4 = 0x15;
                            func_800ED978(0x15);
                            D_8020AD64->unk4D = 3;
                            break;
                        case 0x11C:
                            D_8020AD64->unk4 = 0x14;
                            func_800ED978(0x14);
                            D_8020AD64->unk4D = 2;
                            break;
                        }
                        D_8020AD64->unk7A &= 0xBF;
                    } else {
                        switch (action) {
                        case 0xAA:
                            D_8020AD64->unk4 = 0x14;
                            func_800ED978(0x14);
                            D_8020AD64->unk4D = 2;
                            break;
                        case 0x111:
                            D_8020AD64->unk4 = 0x13;
                            func_800ED978(0x13);
                            D_8020AD64->unk4D = 1;
                            break;
                        case 0x118:
                            D_8020AD64->unk4 = 0x15;
                            func_800ED978(0x15);
                            D_8020AD64->unk4D = 3;
                            break;
                        case 0x11C:
                            D_8020AD64->unk4 = 0x14;
                            func_800ED978(0x14);
                            D_8020AD64->unk4D = 2;
                            break;
                        }
                        D_8020AD64->unk7A &= 0xBF;
                    }
                } else if (D_8020AD5C->unk190 == 0) {
                    D_8020AD5C->unk10 = 1;
                    D_8020AD64->unk7A |= 0x40;
                    D_8020AD64->unk4D = 2;
                }
                action = D_8020AD64->unk4;
            }
            if (action == 0xAB) {
                if (D_8020AD64->unk7A & 0x40) {
                    if (D_8020AD5C->unk190 == 0) {
                        func_800ED978(0xAB);
                        D_8020AD64->unk7A &= 0xBF;
                    } else {
                        func_800ED978(0xAB);
                        D_8020AD64->unk7A &= 0xBF;
                    }
                }
                D_8020AD64->unk4D = 2;
            }
        }
        *(s32 *)((char *)D_8020AD64 + 0x64) = 0;
        if (D_8020AD64->unk52 != 0 && D_8020AD64->unk52 < 5) {
            if (D_8020AD5C->unk4 == 0xFF) {
                D_8020AD64->unk52 = 0;
                func_800ED978(0x14);
                D_8020AD64->unk4D = 2;
                return;
            }
            D_8020AD64->unk52 = 0;
            func_800ED978(0x17);
            D_8020AD64->unk4D = 4;
            return;
        }
        D_8020AD64->unk52 = 0;
        goto commonTail;
    }
    *(s32 *)((char *)D_8020AD64 + 0x64) = 0;
    switch (D_8020AD64->unk4) {
    case 0x13:
        func_800ED978(0x111);
        break;
    case 0x14:
        func_800ED978(0xAA);
        break;
    case 0x15:
        func_800ED978(0x118);
        break;
    case 0x16:
        func_800ED978(0x11C);
        break;
    }
    D_8020AD64->unk4D = 4;
    if (((u32)D_8020AD5C->unk104 >> 0x1E) == 0) {
        action = D_8020AD64->unk4;
        if (action == 0xAB) {
            if (D_8020AD64->unk7A & 0x40) {
                if (D_8020AD5C->unk190 == 0) {
                    func_800ED978(0x17);
                    D_8020AD64->unk7A &= 0xBF;
                } else {
                    func_800ED978(0x17);
                    D_8020AD64->unk7A &= 0xBF;
                }
            } else if (D_8020AD5C->unk190 == 0) {
                D_8020AD5C->unk10 = 1;
                D_8020AD64->unk7A |= 0x40;
            }
            action = D_8020AD64->unk4;
        }
        if (action == 0xAA || action == 0x111 || action == 0x118 ||
            action == 0x11C) {
            if (D_8020AD64->unk7A & 0x40) {
                if (D_8020AD5C->unk190 == 0) {
                    switch (action) {
                    case 0xAA:
                        func_800ED978(0xAA);
                        break;
                    case 0x111:
                        func_800ED978(0x111);
                        break;
                    case 0x118:
                        func_800ED978(0x118);
                        break;
                    case 0x11C:
                        func_800ED978(0x11C);
                        break;
                    }
                    D_8020AD64->unk7A &= 0xBF;
                } else {
                    switch (action) {
                    case 0xAA:
                        func_800ED978(0xAA);
                        break;
                    case 0x111:
                        func_800ED978(0x111);
                        break;
                    case 0x118:
                        func_800ED978(0x118);
                        break;
                    case 0x11C:
                        func_800ED978(0x11C);
                        break;
                    }
                    D_8020AD64->unk7A &= 0xBF;
                }
            }
            D_8020AD64->unk4D = 4;
        }
    }
    if (D_8020AD64->unk160 == 0) {
        D_8020AD64->unk52 += 1;
    }
commonTail:
    action = D_8020AD64->unk4;
    if (action >= 0x13 && action < 0x17 &&
        (((u8 *)D_8020AD60)[0x43] & 0xF0) == 0x10 &&
        (D_8020AD60->unk45 & 0x40)) {
        func_800ED978(0xBE);
        D_8020AD64->unk4D = 0;
        return;
    }
    pad45 = D_8020AD60->unk45 & 0x40;
    if (pad45 != 0 || D_8020AD64->unk164 == 0) {
        if (pad45 == 0) {
            state126 = D_8020AD6C->unk126;
            goto finalPath;
        }
        if (func_800E6804() != 1 && func_800F1520() != 1 &&
            func_800DFBE8() != 1 && func_800E6CDC() != 1) {
            if (D_8020AD64->unk164 == 0) {
                action = D_8020AD64->unk4;
                if (action != 0xAA && action != 0xAB &&
                    (action < 0x10E || action >= 0x120)) {
                    D_8020AD5C->unk188 = action | 0x8000;
                }
            }
            goto stateSwitch;
        }
        return;
    }
    goto stateSwitch;
pollE66E0:
    if (pad45 == 0) {
        func_800E66E0();
    }
    return;
stateSwitch:
    state126 = D_8020AD6C->unk126;
    if (state126 != 0 &&
        ((D_8020AD6C->unk104 & 0x04000000) ||
         !(D_8020AD6C->unk104 & 0x200000))) {
        action = D_8020AD64->unk4;
        if (action != 0x17 && action != 0x1C && action != 0xAA &&
            action != 0xAB && action != 0xB8 && action != 0xBD) {
            switch (state126) {
            case 0:
            case 1:
                if (D_8020AD64->unk160 != 0) {
                    if (action == 0x14 || action == 0x16) {
                        pad45 = D_8020AD60->unk45 & 0x40;
                        goto afterSwitch;
                    }
                    goto fire14;
                }
                if (D_8020AD64->unk164 != 0) {
                    if (action == 0x14) {
                        pad45 = D_8020AD60->unk45 & 0x40;
                        break;
                    }
                    goto fire14;
                }
                if (D_8020AD64->unk26 & 0x80) {
                    if (D_8020AD60->unk44 & 0x40) {
                        pad45 = D_8020AD60->unk45 & 0x40;
                        break;
                    }
                    goto fire14;
                }
                if (D_8020AD60->unk44 & 0x80) {
                    pad45 = D_8020AD60->unk45 & 0x40;
                    break;
                }
            fire14:
                outAction = 0x14;
                outKind = 2;
                goto fireOut;
            case 2:
                if (D_8020AD64->unk160 != 0) {
                    if (action == 0x15 || action == 0x16) {
                        pad45 = D_8020AD60->unk45 & 0x40;
                        goto afterSwitch;
                    }
                    goto fire15;
                }
                if (D_8020AD64->unk164 != 0) {
                    if (action == 0x15) {
                        pad45 = D_8020AD60->unk45 & 0x40;
                        break;
                    }
                    goto fire15;
                }
                if (D_8020AD64->unk26 & 0x80) {
                    if (!(D_8020AD60->unk44 & 0x40)) {
                        pad45 = D_8020AD60->unk45 & 0x40;
                        break;
                    }
                    goto fire15;
                }
                if (!(D_8020AD60->unk44 & 0x80)) {
                    pad45 = D_8020AD60->unk45 & 0x40;
                    break;
                }
            fire15:
                outAction = 0x15;
                outKind = 3;
                goto fireOut;
            case 3:
                if (D_8020AD64->unk160 != 0) {
                    if (action == 0x16) {
                        pad45 = D_8020AD60->unk45 & 0x40;
                        goto afterSwitch;
                    }
                    goto fire14From3;
                }
                if (D_8020AD64->unk164 != 0) {
                    if (D_8020AD5C->unk4 == 0xFF) {
                        if (action == 0x14) {
                            pad45 = D_8020AD60->unk45 & 0x40;
                            break;
                        }
                        goto fire14From3;
                    }
                    if (action == 0x16) {
                        pad45 = D_8020AD60->unk45 & 0x40;
                        goto afterSwitch;
                    }
                fire14From3:
                    D_8020AD64->unk4D = 2;
                    pad45 = D_8020AD60->unk45 & 0x40;
                    goto afterSwitch;
                }
                pad45 = D_8020AD60->unk45 & 0x40;
                break;
            case 7:
            case 12:
                if (action == 0x13 || action == 0x16 ||
                    action == 0x17) {
                    pad45 = D_8020AD60->unk45 & 0x40;
                    break;
                }
                outAction = 0x13;
                outKind = 1;
                goto fireOut;
            default:
                pad45 = D_8020AD60->unk45 & 0x40;
                break;
            }
            goto afterSwitch;
        }
        if (D_8020FE80.unk54 == 0 && D_8020FE80.unk74 != 0 &&
            !(D_8020AD60->unkA3 & 0x40)) {
            switch (state126) {
            case 2:
                if (action == 0xAB || action == 0x14) {
                    pad45 = D_8020AD60->unk45 & 0x40;
                    goto afterSwitch;
                }
                outAction = 0x17;
                outKind = 4;
                goto fireOut;
            case 3:
            case 11:
                if (action == 0xAA || action == 0x17) {
                    pad45 = D_8020AD60->unk45 & 0x40;
                    goto afterSwitch;
                }
                outAction = 0x17;
                outKind = 4;
                goto fireOut;
            default:
                pad45 = D_8020AD60->unk45 & 0x40;
                goto afterSwitch;
            }
        }
        if (state126 != 3 && state126 != 0xB) {
            pad45 = D_8020AD60->unk45 & 0x40;
            goto afterSwitch;
        }
        if (action == 0xAA || action == 0x17) {
            pad45 = D_8020AD60->unk45 & 0x40;
            goto afterSwitch;
        }
        outAction = 0x17;
        outKind = 4;
    fireOut:
        if (func_800ED978(outAction) == 1) {
            D_8020AD64->unk4D = outKind;
        }
        pad45 = D_8020AD60->unk45 & 0x40;
    afterSwitch:
        goto pollE66E0;
    }
    pad45 = D_8020AD60->unk45 & 0x40;
    if (pad45 != 0 ||
        (D_8020AD64->unk164 != 0 && state126 != 0 &&
         (!(D_8020AD6C->unk104 & 0x200000) ||
          (D_8020AD6C->unk104 & 0x04000000)))) {
        if (D_8020AD64->unk160 == 0) {
            if (D_8020AD64->unk26 & 0x80) {
                if (D_8020AD60->unk44 & 0x40) {
                    action = D_8020AD64->unk4;
                    if (action != 0x15 && action != 0xAA &&
                        action != 0x17 &&
                        func_800ED978(0x15) == 1) {
                        D_8020AD64->unk4D = 3;
                    }
                }
            } else if (D_8020AD60->unk44 & 0x80) {
                action = D_8020AD64->unk4;
                if (action != 0x15 && action != 0xAA &&
                    action != 0x17 && func_800ED978(0x15) == 1) {
                    D_8020AD64->unk4D = 3;
                }
            }
            if (!(D_8020AD60->unk44 & 0xF0)) {
                action = D_8020AD64->unk4;
                if (action != 0x14 && action != 0x16 &&
                    action != 0xAB && func_800ED978(0x14) == 1) {
                    D_8020AD64->unk4D = 2;
                }
            }
        }
        goto pollE66E0;
    }
finalPath:
    if (state126 == 0 ||
        ((D_8020AD6C->unk104 & 0x200000) &&
         !(D_8020AD6C->unk104 & 0x04000000) &&
         D_8020AD70->unk79 == 0)) {
        action = D_8020AD64->unk4;
        if (action == 0x17) {
            outAction = 0x124;
            goto fireFinal;
        }
        switch (D_8020AD64->unk4D) {
        case 1:
            kindMap = 0xC;
            break;
        case 0:
        case 2:
            kindMap = 1;
            break;
        case 3:
            kindMap = 2;
            break;
        case 4:
            kindMap = 3;
            break;
        case 5:
            kindMap = 0xB;
            break;
        default:
            kindMap = 0;
            break;
        }
        if (action != 0xAA && action != 0xAB) {
            switch (kindMap) {
            case 0:
            case 1:
                outAction = 0x121;
                break;
            case 2:
                outAction = 0x122;
                break;
            case 3:
            case 11:
                outAction =
                    D_8020AD5C->unk4 == 0xFF ? 0x121 : 0x124;
                break;
            case 7:
            case 12:
                outAction = 0x120;
                break;
            default:
                return;
            }
        fireFinal:
            D_8020AD64->unk25 &= 0xE7;
            func_800D2574();
            func_800ED978(outAction);
            return;
        }
        return;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E5674.s")
#endif

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */







int func_800E66E0(void) {
    short v;
    if (func_800EE5F4() == 1) {
        return 1;
    }
    if (D_8020AD64->unk4D == 4) {
        return 0;
    }
    if (func_800DF81C() == 1) {
        return 1;
    }
    if (func_800DFBE8() == 1) {
        return 1;
    }
    v = D_8020AD64->unk4;
    if (v != 5 && v != 0x16 && v != 0x17 && v != 0x1B && v != 0x1C && v != 0x124 && v != 0xB8 && func_800E04EC() == 1) {
        return 1;
    }
    if (func_800E0354() == 1) {
        return 1;
    }
    if (func_800E043C() == 1) {
        return 1;
    }
    return 0;
}

/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_800E6804(void) {
    int v;
    if (D_8020AD64->unk68 == 0) {
        if (func_800F286C(0x24, &D_8020AD64) != 1) {
            v = (D_8020AD64->unk26 & 0x80) ? 0 : 1;
        } else if (func_800F286C(0x25, &D_8020AD64) != 1) {
            v = (D_8020AD64->unk26 & 0x80) ? 1 : 0;
        } else {
            return 0;
        }
        D_8020AD64->unk50 |= v << 6;
        D_8020AD64->unk68 = 0x12;
    }
    return 1;
}

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

int func_800E68D4(void) {
    int v;
    int a;
    v = !(D_8020AD64->unk26 & 0x80) ? 0x80 : 0;
    if (!(((D_8020AD60->unk76 & 0x80) ^ v) & 0x80)) {
        a = D_8020AD64->unk25;
        if ((a & 0x10) && D_8020AD6C->unk126 != 0) {
            D_8020AD64->unk25 = a & 0xE7;
            return 1;
        }
    }
    D_8020AD74->unk25 = D_8020AD74->unk25 & 0xE7;
    return 0;
}

/* NON_MATCHING candidate (wave197 w4) -- NOT matched. Piece: src/f4C228.c.
 * Prototype s32 func_800E696C(void) in prototypes.h;
 * the D_8020ADxx header pointers are cast to char*.
 * obj = D_8020AD64, other = D_8020AD60; byte obj+0x4D
 * = 0 and the result starts 0. Byte other+0x43 bit
 * 0x40 zeroes byte obj+0x4E and copies it to byte
 * other+0x78. Without byte other+0x45 bit 0x40 it
 * only clears bits 0x18 of byte obj+0x25 and returns
 * 0. Otherwise value = 0 and id = 0xB8: s16 obj+4 of
 * 3 or 7 dispatches on byte other+0x78 (jtbl_801365B8)
 * -- 4/6/8 return 0 via the tail, 9/10/>=13 keep
 * value 0, the rest set value/id to 0xB5/2 (0, 1, 3,
 * 5, 11), 0xB6/3 (2) or 0xB5/1 (7, 12), case 0
 * returning 0 when id already equals value. Other
 * s16 obj+4: s16 obj+0x14 == 0 with byte other+0x44
 * bit 0x20 gives value/id 0x12F/4; s16 obj+0x14 ==
 * 0x16, s16 obj+4 in {0x17,0x1C,0xAA,0xB8,0xBD,0x111,
 * 0x118,0x11C} or byte other+0x44 bit 0x20 clear
 * gives 0xB8/4; otherwise the byte other+0x78 dispatch
 * above runs with id 0xB8. Then, when
 * func_800F5500(float D_8020AD5C+0x28, float +0x170)
 * exceeds 90.0 (the D_801365F0 double): s16 obj+0x14
 * of 0xA/0x3B adds 180.0f to float D_8020AD5C+0x28,
 * subtracting 360.0f at >= 360.0f, and falls through;
 * otherwise func_800ED978(u16 D_8020AD5C+0x124 == 1 ?
 * 0x1E : 0x1D) and returns 1 without the tail clear.
 * Fall-through calls func_800ED978(value), storing id
 * at byte obj+0x4D when it returns 1, result 1. The
 * tail clears bits 0x18 of byte obj+0x25. id is
 * uninitialized in the asm on the value-0 dispatch
 * paths; it is 0 here.
 */

#ifdef NON_MATCHING
s32 func_800E696C(void) {
    char *obj = (char *)D_8020AD64;
    char *other = (char *)D_8020AD60;
    s32 result = 0;
    s32 value = 0;
    s32 id = 0;
    s32 dispatch = 0;

    obj[0x4D] = 0;
    if ((other[0x43] & 0x40) != 0) {
        obj[0x4E] = 0;
        other[0x78] = obj[0x4E];
    }
    if ((other[0x45] & 0x40) == 0) {
        goto tail;
    }
    if (*(s16 *)(obj + 4) == 3 || *(s16 *)(obj + 4) == 7) {
        dispatch = 1;
    } else if (*(s16 *)(obj + 0x14) == 0 &&
               (other[0x44] & 0x20) != 0) {
        value = 0x12F;
        id = 4;
    } else if (*(s16 *)(obj + 0x14) == 0x16 ||
               *(s16 *)(obj + 4) == 0x17 || *(s16 *)(obj + 4) == 0x1C ||
               *(s16 *)(obj + 4) == 0xAA || *(s16 *)(obj + 4) == 0xB8 ||
               *(s16 *)(obj + 4) == 0xBD || *(s16 *)(obj + 4) == 0x111 ||
               *(s16 *)(obj + 4) == 0x118 ||
               *(s16 *)(obj + 4) == 0x11C ||
               (other[0x44] & 0x20) == 0) {
        value = 0xB8;
        id = 4;
    } else {
        dispatch = 1;
    }
    if (dispatch) {
        switch ((u8)other[0x78]) {
        case 0:
            if (value == 0xB8) {
                goto tail;
            }
            value = 0xB5;
            id = 2;
            break;
        case 1:
        case 3:
        case 5:
        case 11:
            if (value != 0xB8) {
                value = 0xB5;
                id = 2;
            }
            break;
        case 2:
            if (value != 0xB8) {
                value = 0xB6;
                id = 3;
            }
            break;
        case 4:
        case 6:
        case 8:
            goto tail;
        case 7:
        case 12:
            if (value != 0xB8) {
                value = 0xB5;
                id = 1;
            }
            break;
        default:
            break;
        }
    }
    if ((f64)func_800F5500(*(f32 *)((char *)D_8020AD5C + 0x28),
                           *(f32 *)((char *)D_8020AD5C + 0x170)) >
        90.0) {
        obj = (char *)D_8020AD64;
        if (*(s16 *)(obj + 0x14) == 0xA ||
            *(s16 *)(obj + 0x14) == 0x3B) {
            *(f32 *)((char *)D_8020AD5C + 0x28) += 180.0f;
            if (*(f32 *)((char *)D_8020AD5C + 0x28) >= 360.0f) {
                *(f32 *)((char *)D_8020AD5C + 0x28) -= 360.0f;
            }
        } else {
            if (*(u16 *)((char *)D_8020AD5C + 0x124) == 1) {
                func_800ED978(0x1E);
            } else {
                func_800ED978(0x1D);
            }
            return 1;
        }
    }
    if (func_800ED978(value) == 1) {
        ((char *)D_8020AD64)[0x4D] = id;
    }
    result = 1;
tail:
    ((char *)D_8020AD64)[0x25] &= 0xE7;
    return result;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E696C.s")
#endif

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */




int func_800E6CDC(void) {
    if (func_800D6020() == 0) {
        if (D_8020AD5C->unk4 == 255 || D_8020AD5C->unk4 == 8) {
            if (D_8020AD60->s_unk43.unk43 & 0x80) {
                if (func_800F286C(0x1A) != 1) {
                    if (D_8020AD5C->unk4 == 255) {
                        func_800ED978_func_800E6CDC(0x8F);
                    } else {
                        func_800ED978_func_800E6CDC(0x8D);
                    }
                    return 1;
                }
            }
        }
    }
    return 0;
}

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800E6D84(void){if(D_8020AD64->unk30>=D_8020AD60->unk7){D_8020AD64->unk30-=D_8020AD60->unk7;}else{D_8020AD64->unk30=0;func_800D673C_func_800E6D84(D_8020AD64,D_8020AD5C);}D_8020AD60->unk7=0;if(D_8020AD5C->unk126!=0)func_800FCFC4_func_800E6D84();}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */




void func_800E6E08(void) {
    if (((*((u32*)&(D_8020AD5C->unk104))) >> 30) != 0) {
        func_800F54F8_func_800E6E08();
        func_800D2574_func_800E6E08();
    }
    if (func_800E6E64() == 1) {
        func_800F54F8_func_800E6E08();
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



s32 func_800E6E64(void) {
    if ((D_8020AD5C->unk190) + 2 < (D_8020AD5C->unk18C)) return 0;
    else if (func_800EE5F4_func_800E6E64() == 1) return 1;
    else return 0;
}

/* NON_MATCHING candidate (wave207 w2) -- NOT matched. Piece: src/f4C228.c.
 * func_800E6EC4, 2544B. Prototype void(void) in prototypes.h.
 * D_801306D8 absent from globals.h, local extern; D_8020AD68
 * unkD8 absent from structs.h, offset cast. func_800ED978 and
 * func_800F286C take only the id argument shown.
 *
 * Per-frame update for D_8020AD64/D_8020AD5C. The s16 list at
 * D_8020AD68 unkD8 (0xFFF-terminated, stride 8 s16) is searched
 * for unk4; when absent, func_800F558C() runs when
 * D_8020AD5C unk190 + 4 >= unk18C, else for each 3-byte entry
 * of D_801306D8 (0xFF-terminated) matching D_8020AD5C->unk4,
 * unk4 and unk190 >= entry[2]. D_8020AD74->unk35 & 8 sets
 * unk35 |= 4 and D_8020AD5C->unk104 |= 0x40000.
 * unk78 & 0x88 with D_8020AD5C->unk190 - 1 >= 0x19: bit 0x80
 * decrements unk1A4 by 1 (when nonzero and not the
 * D_8020FED8 == 1/D_8020C104 == 0 state), clears unk78 bit
 * 0x80 and fires func_800ED978(0x89); else bit 0x08 decrements
 * unk1A4 by 2 (when >= 2), clears bit 0x08 and fires
 * func_800ED978(0xA0); then func_800D5ED0() when D_8020FED4
 * == 0, and return. With unk190 - 1 < 0x19, or in the
 * D_8020AD5C->unk4 == 0xD / unk4 == 0x80 case below failing its
 * tests, control goes to the tail.
 * D_8020AD5C->unk4 == 0xD and unk4 == 0x80, unk1A4 != 0 (or the
 * FED8 state), unk190 - 1 < 0x19 and (FED8 state, or unk184 and
 * unk1A4 nonzero): with D_8020AD60->unkA3 & 0x40, the FED8
 * state with D_8020AD60->unk28 == 0x41 sets unk78 |= 0x80 and
 * returns; !(unk2F0 & 0x40) in the FED8 state with unk28 !=
 * 0x58 consults func_800DB4FC(0x25, 1)/(0x25, 0) to set unk78
 * bits 0x80/0x08. Without unkA3 & 0x40 but D_8020AD60->unk42 &
 * 0x400: when func_800F286C(0x15) != 1 (gated on the FED8
 * state or unk1A4 >= 2), or in the unk1A4 != 0 variant,
 * gamePlaySound(0xC9) + func_800ED978(0xF9) + return when not
 * the FED8 state, D_8020FED4 != 0 and (unk2F0 & 0x40 or
 * D_8020AD74->unk2F8 & 4); else func_800DB4FC(0x25, 1) == 0
 * sets unk78 |= 8, resp. func_800DB4FC(0x25, 0) == 0 sets
 * unk78 |= 0x80.
 * Tail: !(unk4A & 4) with D_8020AD5C->unk8 != 0 copies unk28
 * to unk258 and sets unk4A |= 4. unk35 & 4, !(unk4A & 8),
 * unk8 != -1 and unk104 bit 0x40000000 clear: func_800F83C4(0),
 * unk4A |= 8. D_8020AD5C->unk104 & 0x100000: func_800F83C4(0),
 * the bit is cleared, and unless D_8020C050 & 0x80:
 * func_800D5F2C(D_8020AD70->unk84 * 3) when !(unk79 & 8),
 * func_800DACC0(D_8020AD74, D_8020AD70), func_800DB350(
 * D_8020AD74, D_8020AD70->unk84, D_8020AD64, D_8020AD70),
 * func_800D6B40(1), func_800D673C for each side with unk30 ==
 * 0; D_8020AD74->unk30 == 0 sets D_8020C2C0 = 1 with
 * func_800DC480(), gamePlaySound(0x45), func_800DC480(); then
 * unk30 == 0, D_8020AD74->unk32 == 0 and unk79 & 8 with
 * D_8020C2CC == 0 starts the fade/palette sequence
 * (gameLoadPaletteCycleLayer(5) when D_8020FED4 != 0, else
 * gameStartFadeToColor(5, 0x1E, D_8020AD5C->unk4);
 * D_8020C2CC = 1, D_8020C2D0 = 0x1E, D_8020C2D4 = D_8020AE9C,
 * D_8020C2D8 = D_8020AD5C->unk4, func_800CD438(D_8020AE9C),
 * D_8020AD74 unk58/unk5C zeroed via D_8020AD6C), while
 * unk30 == 0 without unk79 & 8 calls func_800F330C(D_8020AE9C).
 * unk18C == unk190 with unk4A & 4: D_8020AD5C->unk28 += 180
 * (minus 360 when >= 360), unk26 ^= 0x80, func_800E1628(),
 * unk4A &= 0xFB. unk8 != -1 with unk190 + 1 == unk18C clears
 * D_8020AD5C->unk104 bit 0x40000.
 * Fields by offset.
 */

extern u8 D_801306D8[];

#ifdef NON_MATCHING
void func_800E6EC4(void) {
    s16 *list;
    u8 *entry;
    u8 flags78;

    list = *(s16 **)((char *)D_8020AD68 + 0xD8);
    while (*list != 0xFFF && D_8020AD64->unk4 != *list) {
        list += 8;
    }
    if (*list == 0xFFF) {
        if (D_8020AD5C->unk190 + 4 >= D_8020AD5C->unk18C) {
            func_800F558C();
        } else {
            for (entry = D_801306D8; *entry != 0xFF; entry += 3) {
                if (D_8020AD5C->unk4 == entry[0] &&
                    D_8020AD64->unk4 == entry[1] &&
                    D_8020AD5C->unk190 >= entry[2]) {
                    func_800F558C();
                }
            }
        }
    }
    if (D_8020AD74->unk35 & 8) {
        D_8020AD64->unk35 |= 4;
        D_8020AD5C->unk104 |= 0x40000;
    }
    flags78 = D_8020AD64->unk78;
    if (flags78 & 0x88) {
        if (D_8020AD5C->unk190 - 1 < 0x19) {
            goto tail;
        }
        if (flags78 & 0x80) {
            if ((D_8020FED8 != 1 || D_8020C104 != 0) && D_8020AD64->unk1A4 != 0) {
                D_8020AD64->unk1A4 -= 1;
                flags78 = D_8020AD64->unk78;
            }
            D_8020AD64->unk78 = flags78 & 0x7F;
            func_800ED978(0x89);
        } else {
            if ((D_8020FED8 != 1 || D_8020C104 != 0) && D_8020AD64->unk1A4 >= 2) {
                D_8020AD64->unk1A4 -= 2;
                flags78 = D_8020AD64->unk78;
            }
            D_8020AD64->unk78 = flags78 & 0xF7;
            func_800ED978(0xA0);
        }
        if (D_8020FED4 == 0) {
            func_800D5ED0();
        }
        return;
    }
    if (D_8020AD5C->unk4 == 0xD && D_8020AD64->unk4 == 0x80 &&
        ((D_8020FED8 == 1 && D_8020C104 == 0) || D_8020AD64->unk1A4 != 0) &&
        D_8020AD5C->unk190 - 1 < 0x19 &&
        ((D_8020FED8 == 1 && D_8020C104 == 0) || (D_8020AD64->unk184 != 0 &&
                  D_8020AD64->unk1A4 != 0))) {
        if (D_8020AD60->unkA3 & 0x40) {
            if ((D_8020FED8 == 1 && D_8020C104 == 0) && D_8020AD60->unk28 == 0x41) {
                D_8020AD64->unk78 = flags78 | 0x80;
                return;
            }
            if (!(D_8020AD64->unk2F0 & 0x40) && (D_8020FED8 == 1 && D_8020C104 == 0) &&
                D_8020AD60->unk28 != 0x58) {
                if (func_800DB4FC(0x25, 1) != 1) {
                    if (D_8020AD64->unk1A4 != 0 &&
                        func_800DB4FC(0x25, 0) != 1) {
                        D_8020AD64->unk78 |= 0x80;
                    }
                } else if (D_8020AD64->unk1A4 >= 2) {
                    D_8020AD64->unk78 |= 8;
                }
            }
        } else if (D_8020AD60->unk42 & 0x400) {
            if (((D_8020FED8 == 1 && D_8020C104 == 0) || D_8020AD64->unk1A4 >= 2) &&
                func_800F286C(0x15) != 1) {
                if ((D_8020FED8 != 1 || D_8020C104 != 0) && D_8020FED4 != 0 &&
                    ((D_8020AD64->unk2F0 & 0x40) ||
                     (D_8020AD74->unk2F8 & 4))) {
                    gamePlaySound(0xC9);
                    func_800ED978(0xF9);
                    return;
                }
                if (func_800DB4FC(0x25, 1) == 0) {
                    D_8020AD64->unk78 |= 8;
                }
            } else if ((D_8020FED8 == 1 && D_8020C104 == 0) || D_8020AD64->unk1A4 != 0) {
                if ((D_8020FED8 != 1 || D_8020C104 != 0) && D_8020FED4 != 0 &&
                    ((D_8020AD64->unk2F0 & 0x40) ||
                     (D_8020AD74->unk2F8 & 4))) {
                    gamePlaySound(0xC9);
                    func_800ED978(0xF9);
                    return;
                }
                if (func_800DB4FC(0x25, 0) == 0) {
                    D_8020AD64->unk78 |= 0x80;
                }
            }
        }
    }
tail:
    if (!(D_8020AD64->unk4A & 4) && D_8020AD5C->unk8 != 0) {
        D_8020AD5C->unk258 = D_8020AD5C->unk28;
        D_8020AD64->unk4A |= 4;
    }
    if ((D_8020AD64->unk35 & 4) && !(D_8020AD64->unk4A & 8) &&
        D_8020AD5C->unk8 != -1 &&
        !((u32)D_8020AD5C->unk104 >> 0x1E)) {
        func_800F83C4(0);
        D_8020AD64->unk4A |= 8;
    }
    if (D_8020AD5C->unk104 & 0x100000) {
        func_800F83C4(0);
        D_8020AD5C->unk104 &= 0xFFEFFFFF;
        if (!(D_8020C050 & 0x80)) {
            if (!(D_8020AD64->unk79 & 8)) {
                func_800D5F2C(D_8020AD70->unk84 * 3);
            }
            func_800DACC0((char *)D_8020AD74, (char *)D_8020AD70);
            func_800DB350((char *)D_8020AD74, D_8020AD70->unk84,
                          (char *)D_8020AD64, (char *)D_8020AD70);
            func_800D6B40(1);
            if (D_8020AD74->unk30 == 0) {
                func_800D673C((Struct_800D673CA *)D_8020AD74,
                              (Struct_800D673CB *)D_8020AD6C);
            }
            if (D_8020AD64->unk30 == 0) {
                func_800D673C((Struct_800D673CA *)D_8020AD64,
                              (Struct_800D673CB *)D_8020AD5C);
            }
            if (D_8020AD74->unk30 == 0) {
                D_8020C2C0 = 1;
                func_800DC480();
                gamePlaySound(0x45);
                func_800DC480();
            }
            if (D_8020AD74->unk30 == 0 &&
                D_8020AD74->unk32 == 0 &&
                (D_8020AD64->unk79 & 8)) {
                if (D_8020C2CC == 0) {
                    if (D_8020FED4 != 0) {
                        gameLoadPaletteCycleLayer(5);
                        D_8020AD6C->unk138 = 0;
                        D_8020AD5C->unk138 = D_8020AD6C->unk138;
                    } else {
                        gameStartFadeToColor(5, 0x1E,
                                             D_8020AD5C->unk4);
                    }
                    D_8020C2CC = 1;
                    D_8020C2D0 = 0x1E;
                    D_8020C2D4 = D_8020AE9C;
                    D_8020C2D8 = D_8020AD5C->unk4;
                    func_800CD438(D_8020AE9C);
                    D_8020AD6C->unk13C = 0;
                    D_8020AD74->unk58 = D_8020AD6C->unk13C;
                    D_8020AD6C->unk138 = 0;
                    D_8020AD74->unk5C = D_8020AD6C->unk138;
                }
            } else if (D_8020AD74->unk30 == 0 &&
                       !(D_8020AD64->unk79 & 8)) {
                func_800F330C(D_8020AE9C);
            }
        }
        D_8020AD5C->unk104 &= 0xFFEFFFFF;
    }
    if (D_8020AD5C->unk18C == D_8020AD5C->unk190 &&
        (D_8020AD64->unk4A & 4)) {
        D_8020AD5C->unk28 += 180.0f;
        if (D_8020AD5C->unk28 >= 360.0f) {
            D_8020AD5C->unk28 -= 360.0f;
        }
        D_8020AD64->unk26 ^= 0x80;
        func_800E1628();
        D_8020AD64->unk4A &= 0xFB;
    }
    if (D_8020AD5C->unk8 != -1 &&
        D_8020AD5C->unk190 + 1 == D_8020AD5C->unk18C) {
        D_8020AD5C->unk104 &= 0xFFFBFFFF;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E6EC4.s")
#endif

/* NON_MATCHING candidate (wave195 w4) -- NOT matched. Piece: src/f4C228.c.
 * Prototype void func_800E78B4(void) in prototypes.h;
 * D_801365F8/D_80136600 absent from globals.h, local externs;
 * D_8020AD5C/AD60/AD64/AD68 header struct pointers cast to char*.
 * If D_8020AD64 flag byte +0x4A lacks bit 2 and D_8020AD5C word
 * +8 is nonzero, copies float +0x28 to +0x258 and sets the bit.
 * When D_8020AD5C word +0x16C is >= 10 (unsigned), loads the
 * 16-byte record pointed to by D_8020AD68+0xD4; if its second
 * word is below D_8020AD5C+0x190 and its third word + 1 is not,
 * and (D_801224A4 << 1) >= 0, byte +0x2B9 is zero and
 * (word +0x104 << 2) >= 0, adds record float * 2.125 (when
 * D_8020FED4 != 0) or * 0.25 to D_8020AD60 float +0x18. The
 * record local is uninitialized on the < 10 path, as in the asm.
 * Clears bit 0x80000 of word +0x104; if record word 3 <
 * D_8020AD5C+0x190, masks D_8020AD64 byte +0x29 with 0x77,
 * clears bit 0x40000 and sets bit 0x80000 of word +0x104. If
 * words +0x18C and +0x190 are equal and the +0x4A bit is set,
 * advances float +0x28 from +0x258 by D_80136600 (wrapping by
 * D_801365F8), flips D_8020AD64 byte +0x26 bit 0x80, calls
 * func_800E1628 and clears the +0x4A bit. Calls func_800FCFC4
 * when u16 +0x126 is nonzero.
 */

#ifdef NON_MATCHING
extern f64 D_801365F8;
extern f64 D_80136600;

void func_800E78B4(void) {
    struct E78B4Rec {
        f32 f;
        s32 a;
        s32 b;
        s32 c;
    } rec;

    if ((((char *)D_8020AD64)[0x4A] & 4) == 0 &&
        *(s32 *)((char *)D_8020AD5C + 8) != 0) {
        *(f32 *)((char *)D_8020AD5C + 0x258) =
            *(f32 *)((char *)D_8020AD5C + 0x28);
        ((char *)D_8020AD64)[0x4A] |= 4;
    }
    if ((u32)*(s32 *)((char *)D_8020AD5C + 0x16C) >= 10) {
        rec = *(struct E78B4Rec *)*(char **)((char *)D_8020AD68 + 0xD4);
        if (rec.a < *(s32 *)((char *)D_8020AD5C + 0x190) &&
            !(rec.b + 1 < *(s32 *)((char *)D_8020AD5C + 0x190)) &&
            (D_801224A4 << 1) >= 0 &&
            ((char *)D_8020AD5C)[0x2B9] == 0 &&
            (*(s32 *)((char *)D_8020AD5C + 0x104) << 2) >= 0) {
            if (D_8020FED4 != 0) {
                *(f32 *)((char *)D_8020AD60 + 0x18) = (f32)(
                    (f64)*(f32 *)((char *)D_8020AD60 + 0x18) +
                    (f64)rec.f * 2.125);
            } else {
                *(f32 *)((char *)D_8020AD60 + 0x18) = (f32)(
                    (f64)*(f32 *)((char *)D_8020AD60 + 0x18) +
                    (f64)rec.f * 0.5 * 0.5);
            }
        }
    }
    *(s32 *)((char *)D_8020AD5C + 0x104) &= 0xFFF7FFFF;
    if (rec.c < *(s32 *)((char *)D_8020AD5C + 0x190)) {
        ((char *)D_8020AD64)[0x29] &= 0x77;
        *(s32 *)((char *)D_8020AD5C + 0x104) &= 0xFFFBFFFF;
        *(s32 *)((char *)D_8020AD5C + 0x104) |= 0x80000;
    }
    if (*(s32 *)((char *)D_8020AD5C + 0x18C) ==
            *(s32 *)((char *)D_8020AD5C + 0x190) &&
        (((char *)D_8020AD64)[0x4A] & 4) != 0) {
        *(f32 *)((char *)D_8020AD5C + 0x28) = (f32)(
            (f64)*(f32 *)((char *)D_8020AD5C + 0x258) + D_80136600);
        if ((f64)*(f32 *)((char *)D_8020AD5C + 0x28) >= D_801365F8) {
            *(f32 *)((char *)D_8020AD5C + 0x28) = (f32)(
                (f64)*(f32 *)((char *)D_8020AD5C + 0x28) - D_801365F8);
        }
        ((char *)D_8020AD64)[0x26] ^= 0x80;
        func_800E1628();
        ((char *)D_8020AD64)[0x4A] &= 0xFB;
    }
    if (*(u16 *)((char *)D_8020AD5C + 0x126) != 0) {
        func_800FCFC4();
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E78B4.s")
#endif

/* NON_MATCHING candidate (wave200 w4) -- NOT matched. Piece: src/f4C228.c.
 * func_800E7B64, 1084B. Double constants D_80136608 (0.2),
 * D_80136610 (0.1) and D_80136618 (135.0) written as
 * literals. A = D_8020AD64, B = D_8020AD5C, C = D_8020AD60
 * below. Sets A byte +0x29 |= 0x80. If A byte +0x4A lacks
 * bit 4, the s32 at B+8 is nonzero and the s16 state at
 * A+4 is 0x53, copies the f32 at B+0x28 to B+0x258 and
 * sets A byte +0x4A |= 4. State 0x54 with the s32 at
 * B+0x190 + 3 >= the s32 at B+0x18C calls func_800E11A4
 * and returns outright if it returns 1. State 0x57, unless
 * D_801224A4 has bit 0x40000000, B byte +0x2B9 is nonzero
 * or the s32 at B+0x104 has bit 0x20000000, and unless
 * the u32 at B+0x16C is >= 0x32 while C byte +0x24 lacks
 * bit 8: sets C byte +0x24 |= 8 and adds 0.2 (D_8020FED4
 * nonzero) or 0.1 to the f32s at C+0x10 and C+0x18, in
 * double. Then, unless the s32 at B+0x18C equals the s32
 * at B+0x190 + 1 (in which case only the tail stores
 * below run): A byte +0x29 &= 0x77, s16s at A+0x20 and
 * A+8 zeroed, f32 at B+0x100 zeroed, and by the previous
 * state s16 at A+0x8A: 0x53 sets the f32 at B+0x28 to
 * B+0x258 + 180 (minus 360 if >= 360), toggles A byte
 * +0x26 bit 0x80, calls func_800E1628, clears A byte
 * +0x4A bit 4, and if A byte +0x7D has bit 0x80 toggles
 * +0x26 again, adds another 180 to B+0x28 (minus 360 if
 * >= 360) and clears +0x7D bit 0x80; 0x57/0x54 calls
 * func_800F558C and, if func_800F5500(B+0x28, B+0x170)
 * exceeds 135.0, func_800ED978(0x1D) and returns with no
 * tail stores; anything else restores B+0x28 from the
 * s32 at A+0x94 as f32. Finally state 0x57 stores 7 to
 * the s32 at A+0x154, A byte +0x2A is zeroed around
 * func_800F54F8 and restored before func_800ED978(0),
 * then func_800D2574. Tail stores: s16 at A+0x8A = state
 * at A+4, s32 at A+0x94 = (s32) f32 at B+0x28.
 */

#ifdef NON_MATCHING
void func_800E7B64(void) {
    char *a = (char *)D_8020AD64;
    char *b = (char *)D_8020AD5C;
    char *c = (char *)D_8020AD60;
    s16 prev;

    a[0x29] |= 0x80;
    if ((a[0x4A] & 4) == 0 && *(s32 *)(b + 8) != 0 &&
        *(s16 *)(a + 4) == 0x53) {
        *(f32 *)(b + 0x258) = *(f32 *)(b + 0x28);
        a[0x4A] |= 4;
    }
    if (*(s16 *)(a + 4) == 0x54 &&
        *(s32 *)(b + 0x190) + 3 >= *(s32 *)(b + 0x18C)) {
        if (func_800E11A4() == 1) {
            return;
        }
    }
    if (*(s16 *)(a + 4) == 0x57 &&
        (D_801224A4 & 0x40000000) == 0 && b[0x2B9] == 0 &&
        (*(s32 *)(b + 0x104) & 0x20000000) == 0 &&
        (*(u32 *)(b + 0x16C) < 0x32 || (c[0x24] & 8) != 0)) {
        f64 delta = D_8020FED4 != 0 ? 0.2 : 0.1;

        c[0x24] |= 8;
        *(f32 *)(c + 0x10) = (f32)((f64)*(f32 *)(c + 0x10) + delta);
        *(f32 *)(c + 0x18) = (f32)((f64)*(f32 *)(c + 0x18) + delta);
    }
    if (*(s32 *)(b + 0x18C) != *(s32 *)(b + 0x190) + 1) {
        goto tail;
    }
    a[0x29] &= 0x77;
    *(s16 *)(a + 0x20) = 0;
    *(s16 *)(a + 8) = *(s16 *)(a + 0x20);
    *(f32 *)(b + 0x100) = 0.0f;
    prev = *(s16 *)(a + 0x8A);
    if (prev == 0x53) {
        f32 angle = *(f32 *)(b + 0x258) + 180.0f;

        *(f32 *)(b + 0x28) = angle;
        if (angle >= 360.0f) {
            *(f32 *)(b + 0x28) = angle - 360.0f;
        }
        a[0x26] ^= 0x80;
        func_800E1628();
        a[0x4A] &= ~4;
        if ((a[0x7D] & 0x80) != 0) {
            a[0x26] ^= 0x80;
            *(f32 *)(b + 0x28) += 180.0f;
            if (*(f32 *)(b + 0x28) >= 360.0f) {
                *(f32 *)(b + 0x28) -= 360.0f;
            }
            a[0x7D] &= 0x7F;
        }
    } else if (prev == 0x57 || prev == 0x54) {
        func_800F558C();
        if (135.0 < (f64)func_800F5500(*(f32 *)(b + 0x28),
                                       *(f32 *)(b + 0x170))) {
            func_800ED978(0x1D);
            return;
        }
    } else {
        *(f32 *)(b + 0x28) = (f32)*(s32 *)(a + 0x94);
    }
    if (*(s16 *)(a + 4) == 0x57) {
        *(s32 *)(a + 0x154) = 7;
    }
    {
        u8 saved = a[0x2A];

        a[0x2A] = 0;
        func_800F54F8();
        a[0x2A] = saved;
        func_800ED978(0);
        func_800D2574();
    }
tail:
    *(s16 *)(a + 0x8A) = *(s16 *)(a + 4);
    *(s32 *)(a + 0x94) = (s32)*(f32 *)(b + 0x28);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E7B64.s")
#endif

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */






void func_800E7FA0(void) {
    func_800F54F8_func_800E7FA0();
    if (D_8020AD5C->unk126 != 0) {
        func_800FCFC4_func_800E7FA0();
    }
    if (((*((u32*)&(D_8020AD5C->unk104))) >> 30) != 0 && !(D_8020AD64->unk25 & 0x20)) {
        gamePlaySound_func_800E7FA0(6);
    }
    if (func_800E11A4() != 1) {
        if (D_8020AD5C->unk190 >= 0x18) {
            (*((u32*)&(D_8020AD5C->unk104))) &= 0xFFFBFFFF;
            (*((u32*)&(D_8020AD5C->unk104))) |= 0x80000;
        } else {
            (*((u32*)&(D_8020AD5C->unk104))) &= 0xFFF7FFFF;
        }
    }
}

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */







void func_800E8080(void) {
    func_800E0E28_func_800E8080();
    if (D_8020AD5C->unk190 >= 0x15) {
        if (D_8020AD60->unkA3 & 0x40) {
            if (((D_8020FED8 != 1) || (D_8020C104 != 0) || (D_8020AD60->unk28 != 0x24)) && (D_8020AD5C->unk4 == 0xFF) && (func_800EFC38(2, 0x8D, 0xD1, 0x11) == 1)) {
                return;
            }
        } else if ((D_8020AD60->unk42 & 0x100) && ((func_800F286C(0x10) == 1) || (D_8020AD5C->unk4 != 0xFF) || (func_800EFC38(2, 0x8D, 0xD1, 0x11) != 1)) && ((func_800F286C(0x21) == 1) || (D_8020AD5C->unk4 != 0xFF) || (func_800EFC38(2, 0x96, 0xD0, 0x10) != 1))) {
            if (D_8020FED4 != 0) {
                if ((func_800F0890(D_8020AD68->unk94) != 1) && (func_800F0890(D_8020AD68->unk8C) != 1) && (func_800F0890(D_8020AD68->unk90) == 1)) {
                    return;
                }
            } else {
                func_800F06C0_func_800E8080(D_8020AD68->unk8C);
            }
        }
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */










void func_800E8248(void) {
    func_800E0E28_func_800E8248();
    if (((D_8020AD5C->unk4) != 0xFF || (D_8020AD64->unk4) != 0x94) &&
        ((D_8020AD5C->unk4) != 5 || (D_8020AD64->unk4) != 0x96) &&
        ((D_8020AD5C->unk4) != 5 || (D_8020AD64->unk4) != 0x97) &&
        (D_8020AD5C->unk8) != -1 &&
        (D_8020AD5C->unk190) >= 0xA &&
        func_800EE5F4() != 1 &&
        func_800DF81C() != 1 &&
        func_800DFBE8() != 1 &&
        func_800E696C() != 1 &&
        func_800E04EC() != 1 &&
        func_800E0354() != 1 &&
        func_800E043C() != 1) {
        func_800D2574_func_800E8248();
    }
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800E838C(void) {
    func_800FCFC4_func_800E838C();
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800E83AC(void) {}

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */







void func_800E83B4(void) {
    if (D_8020C050 & 0x80) {
        return;
    }
    if (D_8020FE80.unk54 != 0) {
        if (D_801224AC != 0) {
            return;
        }
        if (D_8020AE9C != 0) {
            D_801224AC = 1;
        } else {
            D_801224AC = 2;
        }
        D_8020C26E = 0x3C;
        if (D_8020FE80.unk58 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0 && D_8020AE9C == D_8020C038) {
            gamePlaySound_func_800E83B4(0xC5);
            D_8020C088 += 10;
            D_8020C084 = func_800DB5B0_func_800E83B4(D_8020C084);
        }
        return;
    }
    func_800DC480_func_800E83B4();
    if (D_8020AD64->unk50 & 0x38) {
        if (D_8020FF90 != 0) {
            func_800D5F2C_func_800E83B4(0x96);
        } else {
            func_800D5F2C_func_800E83B4(0x64);
        }
        D_8020AD64->unk50 &= 0xC7;
        if (D_801224AC == 0) {
            if (D_8020AE9C == 0) {
                D_801224AC = 1;
            } else {
                D_801224AC = 2;
            }
            D_8020C26E = 0x3C;
            if (D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0 && D_8020AE9C == D_8020C038) {
                gamePlaySound_func_800E83B4(0xC5);
                D_8020C088 += 10;
                D_8020C084 = func_800DB5B0_func_800E83B4(D_8020C084);
            }
            func_800D7B60_func_800E83B4(2);
            func_800CD3D4_func_800E83B4(D_8020AE9C);
        }
    }
    func_800DC480_func_800E83B4();
}

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */




void func_800E85CC(void) {
    if (D_8020AD5C->unk4 == 0xB && D_8020AD64->unk4 == 0x6F) {
        func_800E8080_func_800E85CC();
    } else {
        func_800E0E28_func_800E85CC();
    }
    func_800E8744_func_800E85CC();
    if (D_8020AD5C->unk4 != 0x12 || D_8020AD64->unk4 != 0x70) {
        D_8020AD5C->unk104 &= ~0x40000;
        D_8020AD5C->unk104 |= 0x80000;
    } else {
        D_8020AD5C->unk104 |= 0x40000;
        D_8020AD5C->unk104 &= ~0x80000;
    }
    if (D_8020AD5C->unk8 == -1 || D_8020AD5C->unk18C == D_8020AD5C->unk190 + 1) {
        D_801224A8 = 0;
    }
}

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_800E86EC(void) {
    func_800E2BE4_func_800E86EC();
    func_800E8744_func_800E86EC();
    if (D_8020AD5C->unk8 == -1 || D_8020AD5C->unk18C == D_8020AD5C->unk190 + 1) {
        D_801224A8 = 0;
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

   
void func_800E8744(void) {
    u32 v;
    u32 w;
    if (((*((u32*)&(D_8020AD5C->unk104))) & 0x200000) && !((*((u32*)&(D_8020AD5C->unk104))) & 0x04000000)) {
        D_8020AD64->unk50 &= 0xC7;
    }
    if (((*((u32*)&(D_8020AD5C->unk104))) >> 0x1E) == 0) {
        w = D_8020AD6C->unk126;
        if (w != 0) {
            if (D_8020FE80.unk54 != 0) {
                switch (D_8020AD64->unk4) {
                case 0x6F:
                    if (w != 1 && w != 2 && w != 0xC) return;
                    goto common;
                case 0x70:
                    if (w != 3 && w != 0xB) return;
                    goto common;
                default:
                    return;
                }
            } else {
                switch (D_8020AD64->unk50 & 0x38) {
                case 8:
                    if (w != 1 && w != 0xC) return;
                    goto common;
                case 16:
                    if (w != 2) return;
                    goto common;
                case 32:
                    if (w == 3 || w == 0xB) goto common;
                    return;
                default:
                    return;
                }
            }
        common:
            if ((u32)((*((s32*)&(D_8020AD5C->unk16C))) + 0x14) < (u32)D_8020AD5C->unk120 && D_801224A8 == 0) {
                if (D_8020AE9C == 0) {
                    D_801224A8 = 1;
                } else {
                    D_801224A8 = 2;
                }
                (*((s8*)&D_8020C26E)) = 0x3C;
                if (D_8020FE80.unk58 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0 && D_8020AE9C == D_8020C038) {
                    gamePlaySound_func_800E8744(0xC5);
                    D_8020C088 += 0xA;
                    D_8020C084 = func_800DB5B0_func_800E8744(D_8020C084);
                }
                func_800D7B60_func_800E8744(2);
                func_800CD3D4_func_800E8744(D_8020AE9C);
                return;
            }
        }
    } else {
        D_801224A8 = 0;
    }
}

/* NON_MATCHING candidate (wave204 w2) -- NOT matched. Piece: src/f4C228.c.
 * func_800E8994, 1704B. Prototype in prototypes.h:
 * void func_800E8994(void). Q = D_8020AD64, S = D_8020AD74,
 * A = D_8020AD5C, B = D_8020AD6C, R = D_8020AD70.
 * Searches the 8-byte-entry s16 list at *(char **)
 * (D_8020AD68 + 0xD8) (terminated by 0xFFF) for s16 Q+4;
 * when not found, either calls func_800F558C when
 * s32 A+0x190 + 4 >= s32 A+0x18C, or scans the 3-byte
 * entries at D_801306D8 (terminated by 0xFF) calling
 * func_800F558C for each entry with entry[0] == s32 A+4,
 * entry[1] == s16 Q+4 and entry[2] <= s32 A+0x190.
 * Sets Q byte +0x79 |= 8 when s32 A+4 == 0x14 and
 * s16 Q+4 == 0xA9. When S byte +0x35 & 8, sets
 * Q byte +0x35 |= 4 and s32 A+0x104 |= 0x40000. When
 * Q byte +0x35 & 4, Q byte +0x4A lacks 8, s32 A+8 != -1
 * and the top two bits of s32 A+0x104 are clear, calls
 * func_800F83C4(0) and sets Q byte +0x4A |= 8. When
 * s32 A+0x104 & 0x100000, calls func_800F83C4(0), clears
 * that bit, and unless D_8020C050 & 0x80: calls
 * func_800D5F2C(*(s32 *)(R + 0x84) * 3) when Q byte +0x79
 * lacks 8, func_800DACC0(S, R),
 * func_800DB350(S, *(s32 *)(R + 0x84), Q, R),
 * func_800D6B40(1), func_800D673C(S, B) when s16 S+0x30
 * == 0 and func_800D673C(Q, A) when s16 Q+0x30 == 0; when
 * s16 S+0x30 is still 0, sets D_8020C2C0 = 1 and calls
 * func_800DC480, gamePlaySound(0x45), func_800DC480; when
 * s16 S+0x30 and s16 S+0x32 are 0 and Q byte +0x79 & 8,
 * once (D_8020C2CC == 0) starts the end sequence
 * (gameLoadPaletteCycleLayer(5) and zeroing s32
 * B+0x138/A+0x138 when D_8020FED4 != 0, else
 * gameStartFadeToColor(5, 0x1E, s32 A+4); D_8020C2CC = 1,
 * D_8020C2D0 = 0x1E, D_8020C2D4 = D_8020AE9C,
 * D_8020C2D8 = s32 A+4, func_800CD438(D_8020AE9C), and
 * zeroing s32 B+0x13C/B+0x138 into S bytes +0x58/+0x5C);
 * else when s16 S+0x30 == 0 and Q byte +0x79 lacks 8,
 * calls func_800F330C(D_8020AE9C). Then, when s32 A+4 ==
 * 0xD, s16 Q+4 == 0x7C, and after setting
 * s32 A+0x104 |= 0x1000 func_800F1F90() == 1, calls
 * func_800ED978(s32 A+0x188 & 0x3FFF) unless that is
 * 0x3FFF. Otherwise: clears s32 A+0x104 bit 0x40000 when
 * s32 A+8 != -1 and s32 A+0x190 + 1 == s32 A+0x18C; sets
 * s16 Q+0x30 = 1 when s32 A+4 == 4, s16 Q+4 == 0x9D,
 * s32 A+0x190 == 0x41 and s16 Q+0x30 != 0; and when
 * s32 A+4 == 0xD, s16 Q+4 is 0x8A or 0xA1, s32 B+8 != -1
 * and s16 S+4 is neither 0xE6 nor 0xDD, sets S/Q byte
 * +0x38 = 0x27, loads three f32s from the pointer at
 * *(char **)(D_8020AD78 + 0x114) + 0x27 * 4, and calls
 * func_800DC480, func_800F90A4(x, y, z), func_800DC480
 * and func_800ED978(0x8B). D_801306D8 is absent from
 * globals.h, local extern. Fields by offset.
 */

#ifdef NON_MATCHING
extern u8 D_801306D8[];

void func_800E8994(void) {
    char *q = (char *)D_8020AD64;
    char *s = (char *)D_8020AD74;
    char *a = (char *)D_8020AD5C;
    char *b = (char *)D_8020AD6C;
    char *r = (char *)D_8020AD70;
    char *entry;
    u8 *triple;
    s32 found;
    s32 hp;
    char *vec;
    f32 x;
    f32 y;
    f32 z;

    found = 0;
    entry = *(char **)((char *)D_8020AD68 + 0xD8);
    while (*(s16 *)entry != 0xFFF) {
        if (*(s16 *)(q + 4) == *(s16 *)entry) {
            found = 1;
            break;
        }
        entry += 8;
    }
    if (!found) {
        if (*(s32 *)(a + 0x190) + 4 >= *(s32 *)(a + 0x18C)) {
            func_800F558C();
        } else if (D_801306D8[0] != 0xFF) {
            triple = D_801306D8;
            do {
                if (*(s32 *)(a + 4) == triple[0] &&
                    *(s16 *)(q + 4) == triple[1] &&
                    *(s32 *)(a + 0x190) >= triple[2]) {
                    func_800F558C();
                }
                triple += 3;
            } while (triple[0] != 0xFF);
        }
    }
    if (*(s32 *)(a + 4) == 0x14 && *(s16 *)(q + 4) == 0xA9) {
        q[0x79] |= 8;
    }
    if ((u8)s[0x35] & 8) {
        q[0x35] |= 4;
        *(s32 *)(a + 0x104) |= 0x40000;
    }
    if (((u8)q[0x35] & 4) && !((u8)q[0x4A] & 8) &&
        *(s32 *)(a + 8) != -1 &&
        ((u32) * (s32 *)(a + 0x104) >> 0x1E) == 0) {
        func_800F83C4(0);
        q[0x4A] |= 8;
    }
    if (*(s32 *)(a + 0x104) & 0x100000) {
        func_800F83C4(0);
        *(s32 *)(a + 0x104) &= 0xFFEFFFFF;
        if (!(D_8020C050 & 0x80)) {
            if (!((u8)q[0x79] & 8)) {
                func_800D5F2C(*(s32 *)(r + 0x84) * 3);
            }
            func_800DACC0(s, r);
            func_800DB350(s, *(s32 *)(r + 0x84), q, r);
            func_800D6B40(1);
            if (*(s16 *)(s + 0x30) == 0) {
                func_800D673C((Struct_800D673CA *)s,
                              (Struct_800D673CB *)b);
            }
            if (*(s16 *)(q + 0x30) == 0) {
                func_800D673C((Struct_800D673CA *)q,
                              (Struct_800D673CB *)a);
            }
            hp = *(s16 *)(s + 0x30);
            if (hp == 0) {
                D_8020C2C0 = 1;
                func_800DC480();
                gamePlaySound(0x45);
                func_800DC480();
                hp = *(s16 *)(s + 0x30);
            }
            if (hp == 0 && *(s16 *)(s + 0x32) == 0 && ((u8)q[0x79] & 8)) {
                if (D_8020C2CC == 0) {
                    if (D_8020FED4 != 0) {
                        gameLoadPaletteCycleLayer(5);
                        *(s32 *)(b + 0x138) = 0;
                        *(s32 *)(a + 0x138) = *(s32 *)(b + 0x138);
                    } else {
                        gameStartFadeToColor(5, 0x1E, *(s32 *)(a + 4));
                    }
                    D_8020C2CC = 1;
                    D_8020C2D0 = 0x1E;
                    D_8020C2D4 = D_8020AE9C;
                    D_8020C2D8 = *(s32 *)(a + 4);
                    func_800CD438(D_8020AE9C);
                    *(s32 *)(b + 0x13C) = 0;
                    s[0x58] = (char) * (s32 *)(b + 0x13C);
                    *(s32 *)(b + 0x138) = 0;
                    s[0x5C] = (char) * (s32 *)(b + 0x138);
                }
            } else if (hp == 0 && !((u8)q[0x79] & 8)) {
                func_800F330C(D_8020AE9C);
            }
        }
        *(s32 *)(a + 0x104) &= 0xFFEFFFFF;
    }
    if (*(s32 *)(a + 4) == 0xD && *(s16 *)(q + 4) == 0x7C &&
        (*(s32 *)(a + 0x104) |= 0x1000, func_800F1F90() == 1)) {
        if ((*(s32 *)(a + 0x188) & 0x3FFF) != 0x3FFF) {
            func_800ED978(*(s32 *)(a + 0x188) & 0x3FFF);
        }
    } else {
        if (*(s32 *)(a + 8) != -1 &&
            *(s32 *)(a + 0x190) + 1 == *(s32 *)(a + 0x18C)) {
            *(s32 *)(a + 0x104) &= 0xFFFBFFFF;
        }
        if (*(s32 *)(a + 4) == 4 && *(s16 *)(q + 4) == 0x9D &&
            *(s32 *)(a + 0x190) == 0x41 && *(s16 *)(q + 0x30) != 0) {
            *(s16 *)(q + 0x30) = 1;
        }
        if (*(s32 *)(a + 4) == 0xD &&
            (*(s16 *)(q + 4) == 0x8A || *(s16 *)(q + 4) == 0xA1) &&
            *(s32 *)(b + 8) != -1 && *(s16 *)(s + 4) != 0xE6 &&
            *(s16 *)(s + 4) != 0xDD) {
            s[0x38] = 0x27;
            q[0x38] = s[0x38];
            vec = *(char **)(*(char **)((char *)D_8020AD78 + 0x114) +
                             (u8)q[0x38] * 4);
            x = *(f32 *)vec;
            y = *(f32 *)(vec + 4);
            z = *(f32 *)(vec + 8);
            func_800DC480();
            func_800F90A4(x, y, z);
            func_800DC480();
            func_800ED978(0x8B);
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E8994.s")
#endif

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

   
   
   
void func_800E903C(void) {
    s16 v;
    func_800DC480_func_800E903C();
    if (D_8020AD64->unk14 == 0x1A || D_8020AD64->unk14 == 0x24) {
        func_800F83C4_func_800E903C(0);
    } else {
        func_800F83C4_func_800E903C(1);
    }
    func_800DC480_func_800E903C();
    D_8020AD5C->unk104 &= 0xFFEFFFFF;
    if (!(D_8020C050 & 0x80)) {
        func_800DC480_func_800E903C();
        if (!(D_8020AD74->unk79 & 8)) {
            func_800D5F2C_func_800E903C(D_8020AD60->unk84 * 3);
        }
        func_800DC480_func_800E903C();
        func_800DACC0_func_800E903C(D_8020AD64, D_8020AD60);
        func_800DB350_func_800E903C(D_8020AD64, D_8020AD60->unk84, D_8020AD74, D_8020AD60);
        func_800D6B40_func_800E903C(0);
        if (D_8020AD64->unk30 == 0) {
            func_800D673C_func_800E903C(D_8020AD64, D_8020AD5C);
        }
        if (D_8020AD74->unk30 == 0) {
            func_800D673C_func_800E903C(D_8020AD74, D_8020AD6C);
        }
        v = D_8020AD64->unk30;
        if (v == 0) {
            D_8020C2C0 = 1;
            gamePlaySound_func_800E903C(0x45);
            v = D_8020AD64->unk30;
        }
        if (v == 0 && D_8020AD64->unk32 == 0 && (D_8020AD74->unk79 & 8)) {
            if (D_8020C2CC == 0) {
                if (D_8020FED4 != 0) {
                    gameLoadPaletteCycleLayer_func_800E903C(D_8020AD64);
                    D_8020AD5C->unk138 = D_8020AD6C->unk138 = 0;
                } else {
                    gameStartFadeToColor_func_800E903C(5, 0x1E, D_8020AD6C->unk4);
                }
                D_8020C2CC = 1;
                D_8020C2D0 = 0x1E;
                D_8020C2D4 = D_8020AEA0;
                D_8020C2D8 = D_8020AD6C->unk4;
                func_800CD438_func_800E903C(D_8020AE9C ^ 1);
                D_8020AD64->unk58 = D_8020AD5C->unk13C = 0;
                D_8020AD64->unk5C = D_8020AD5C->unk138 = 0;
            }
        } else if (v == 0 && !(D_8020AD74->unk79 & 8)) {
            func_800F330C_func_800E903C(D_8020AE9C ^ 1);
        }
    }
    D_8020AD5C->unk104 &= 0xFFEFFFFF;
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */






void func_800E933C(void) {
    if (((D_8020AD64->unk4A) & 4) == 0 && (D_8020AD5C->unk8) != 0) {
        (D_8020AD5C->unk258) = (D_8020AD5C->unk28);
        (D_8020AD64->unk4A) |= 4;
    }
    (D_8020AD64->unk35) |= 8;
    (D_8020AD5C->unk104) |= 0x40000;
    if ((D_8020AD64->unk2D) != 0) {
        (D_8020AD5C->unk18) += (D_8020AD64->unk194);
        (D_8020AD5C->unk100) += (D_8020AD64->unk198);
        (D_8020AD5C->unk20) += (D_8020AD64->unk19C);
        (D_8020AD64->unk194) = (D_8020AD64->unk198) = (D_8020AD64->unk19C) = 0.0f;
        (D_8020AD64->unk2D) = 0;
    }
    (D_8020AD64->unk19) &= 0xDF;
    (D_8020AD64->unk25) &= 0xE7;
    (*((s16*)((char*)(D_8020AD60)+0x3E))) = 0;
    func_800DC350_func_800E933C(D_8020AE9C, (D_8020AD64->unk37));
    (D_8020AD64->unk38) = (D_8020AD74->unk38);
    if (((D_8020AD5C->unk104) & 0x100000) != 0) {
        func_800E903C_func_800E933C();
    }
    if (((D_8020AD68->unk118)[(D_8020AD64->unk4)] & 0x10) != 0) {
        if (D_8020FED4 != 0 &&
            (((D_8020AD64->unk4) == 0xC2 && (D_8020AD5C->unk190) < 50) ||
             ((D_8020AD64->unk4) == 0xE4 && (D_8020AD5C->unk190) < 40) ||
             ((D_8020AD64->unk4) == 0xEE && (D_8020AD5C->unk190) < 40) ||
             ((D_8020AD64->unk4) == 0xF4 && (D_8020AD5C->unk190) < 40) ||
             ((D_8020AD64->unk4) == 0xFB && (D_8020AD5C->unk190) < 50))) {
            goto check;
        }
        if ((D_8020AD5C->unk4) == 17 && ((D_8020AD64->unk4) == 0xDD || (D_8020AD64->unk4) == 0xE6)) {
            (D_8020AD5C->unk104) |= 0x1000;
        }
        if (func_800F1F90() == 1) {
            if (((D_8020AD68->unk118)[(D_8020AD64->unk4)] & 0x20) != 0) {
                (D_8020AD5C->unk104) |= 0x100000;
                (D_8020AD74->unk4A) |= 8;
                (D_8020AD60->unk6) |= 1;
                func_800E903C_func_800E933C();
                (D_8020AD74->unk4A) &= 0xF7;
            }
            if (((D_8020AD5C->unk188) & 0x3FFF) != 0x3FFF) {
                func_800ED978_func_800E933C((D_8020AD5C->unk188) & 0x3FFF);
            }
            return;
        }
    }
check:
    if ((D_8020AD5C->unk190) + 1 == (D_8020AD5C->unk18C) && ((D_8020AD64->unk4A) & 4) != 0) {
        if ((D_8020AD64->unk4) == 0xF5) {
            if (((D_8020AD5C->unk28) = (D_8020AD5C->unk258) + 180.0f) >= 360.0f) {
                (D_8020AD5C->unk28) -= 360.0f;
            }
            (D_8020AD64->unk26) ^= 0x80;
            func_800E1628_func_800E933C();
            (D_8020AD64->unk4A) &= 0xFB;
            if (((D_8020AD64->unk7D) & 0x80) != 0) {
                (D_8020AD64->unk26) ^= 0x80;
                (D_8020AD5C->unk28) += 180.0f;
                if ((D_8020AD5C->unk28) >= 360.0f) {
                    (D_8020AD5C->unk28) -= 360.0f;
                }
                (D_8020AD64->unk7D) &= 0x7F;
            }
        }
    }
    if ((D_8020AD5C->unk8) != -1 && (D_8020AD5C->unk18C) == (D_8020AD5C->unk190) + 1) {
        (D_8020AD64->unk35) &= 0xF3;
        (D_8020AD74->unk35) &= 0xF3;
        (D_8020AD64->unk4A) &= 0xF7;
        (D_8020AD74->unk4A) &= 0xF7;
        (D_8020AD5C->unk104) &= ~0x40000;
    } else {
        (D_8020AD64->unk8A) = (D_8020AD64->unk4);
        (D_8020AD64->unk94) = (s32)(D_8020AD5C->unk28);
    }
}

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
