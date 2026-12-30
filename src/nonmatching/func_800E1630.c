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
