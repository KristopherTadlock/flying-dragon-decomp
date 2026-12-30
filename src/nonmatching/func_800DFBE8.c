/* NON_MATCHING candidate (wave205 w2) -- NOT matched. Piece: src/f436B0.c.
 * func_800DFBE8, 1900B. Prototype s32(void) in
 * prototypes.h. P = D_8020AD5C, R = D_8020AD60,
 * Q = D_8020AD64, S = D_8020AD68 (header struct
 * pointers, cast to char*). Byte tables D_8013105C/
 * D_80131074 are absent from globals.h, local externs.
 * ROM f64 constants D_80136428/30/38 are 45.0,
 * D_80136440 is 135.0. Returns 1 when a move fires.
 * When D_8020FED4 != 0: only s16 Q+0x14 in {0x10, 0x12,
 * 0x17} with the facing-appropriate byte R+0x44 bit
 * (0x40 when byte Q+0x26 & 0x80, else 0x80) proceeds;
 * mode is then D_8013105C[s32 P+4] when byte R+0x43 &
 * 0x80 (returning 0 unless it is 0xFF), overwritten by
 * D_80131074[s32 P+4] when byte R+0x42 & 2 (likewise
 * 0xFF returns 0); other cases return 0.
 * When D_8020FED4 == 0 and byte Q+0x3F lacks bit 4:
 * gates return 0 unless (s32 Q+0x164 != 0 with s16
 * Q+0x14 in {0x10, 0x17}, or s32 Q+0x164 == 0 with byte
 * R+0x45 & 0x40), func_800D6020() == 0 and s16 R+0x42
 * & 0x280. Then six immediate-fire checks return 1:
 * (s32 P+4 in {0, 5} or 0xFF, func_800F286C(0x33) != 1,
 * byte R+0x43 & 0x80, func_800DFB4C(0x108) == 1) as two
 * separate checks; (0xFF, func_800F286C(0x1B) != 1,
 * byte R+0x42 & 2, func_800DFB4C(0xB2) == 1); (0xFF,
 * 0x1B, byte R+0x43 & 0x80, 0xA3); (6, 0x1B, 0x80,
 * 0x99); (7, 0x1B, 0x80, 0x10A). Else dir = byte R+0x44
 * & 0xF0, XORed with 0xC0 when byte Q+0x26 lacks 0x80:
 * dir 0x40 gives mode byte R+0x43 & 0x80 ? 0 : 1; dir
 * 0x60 with byte R+0x42 & 2 gives mode 2; dir 0x80 with
 * byte R+0x43 & 0x80 gives mode 3; otherwise return 0.
 * A chosen mode is stored as byte Q+0x3F = (byte Q+0x3F
 * & 0xF8) | 4 | mode. With byte Q+0x3F bit 4 set (on
 * entry or just stored): mode = byte Q+0x3F & 3, byte
 * b = (*(char **)(S + 0xE4))[mode], angle =
 * func_800F5500(f32 P+0x28, f32 P+0x170), byte Q+0x3F
 * &= 0xFB; return 0 when b == 0xFF or the angle test
 * fails (modes 0-2 require angle <= 45.0, mode 3
 * requires angle >= 135.0); else func_800ED978(b),
 * byte Q+0x4D = 2, byte Q+0x52 = 0, return 1.
 * Fields by offset.
 */

extern u8 D_8013105C[];
extern u8 D_80131074[];

#ifdef NON_MATCHING
s32 func_800DFBE8(void) {
    char *p = (char *)D_8020AD5C;
    char *r = (char *)D_8020AD60;
    char *q = (char *)D_8020AD64;
    char *s = (char *)D_8020AD68;
    s32 mode;
    s32 dir;
    u8 b;
    f32 angle;

    if (D_8020FED4 != 0) {
        if (!((*(s16 *)(q + 0x14) == 0x10 ||
               *(s16 *)(q + 0x14) == 0x12 ||
               *(s16 *)(q + 0x14) == 0x17) &&
              ((q[0x26] & 0x80) ? (r[0x44] & 0x40)
                                : (r[0x44] & 0x80)))) {
            return 0;
        }
        mode = 0;
        dir = 0;
        if (r[0x43] & 0x80) {
            mode = D_8013105C[*(s32 *)(p + 4)];
            if (mode != 0xFF) {
                dir = 1;
            }
        }
        if (r[0x42] & 2) {
            mode = D_80131074[*(s32 *)(p + 4)];
            if (mode != 0xFF) {
                dir = 1;
            }
        }
        if (!dir) {
            return 0;
        }
        goto store;
    }
    if (!(q[0x3F] & 4)) {
        if (*(s32 *)(q + 0x164) != 0) {
            if (*(s16 *)(q + 0x14) != 0x17 &&
                *(s16 *)(q + 0x14) != 0x10) {
                return 0;
            }
        } else if (!(r[0x45] & 0x40)) {
            return 0;
        }
        if (func_800D6020() != 0) {
            return 0;
        }
        if (!(*(s16 *)(r + 0x42) & 0x280)) {
            return 0;
        }
        if ((*(s32 *)(p + 4) == 0 || *(s32 *)(p + 4) == 5) &&
            func_800F286C(0x33) != 1 && (r[0x43] & 0x80) &&
            func_800DFB4C(0x108) == 1) {
            return 1;
        }
        if (*(s32 *)(p + 4) == 0xFF &&
            func_800F286C(0x33) != 1 && (r[0x43] & 0x80) &&
            func_800DFB4C(0x108) == 1) {
            return 1;
        }
        if (*(s32 *)(p + 4) == 0xFF &&
            func_800F286C(0x1B) != 1 && (r[0x42] & 2) &&
            func_800DFB4C(0xB2) == 1) {
            return 1;
        }
        if (*(s32 *)(p + 4) == 0xFF &&
            func_800F286C(0x1B) != 1 && (r[0x43] & 0x80) &&
            func_800DFB4C(0xA3) == 1) {
            return 1;
        }
        if (*(s32 *)(p + 4) == 6 && func_800F286C(0x1B) != 1 &&
            (r[0x43] & 0x80) && func_800DFB4C(0x99) == 1) {
            return 1;
        }
        if (*(s32 *)(p + 4) == 7 && func_800F286C(0x1B) != 1 &&
            (r[0x43] & 0x80) && func_800DFB4C(0x10A) == 1) {
            return 1;
        }
        dir = r[0x44] & 0xF0;
        if (!(q[0x26] & 0x80)) {
            dir ^= 0xC0;
        }
        if (dir == 0x40) {
            mode = (r[0x43] & 0x80) ? 0 : 1;
        } else if (dir == 0x60 && (r[0x42] & 2)) {
            mode = 2;
        } else if (dir == 0x80 && (r[0x43] & 0x80)) {
            mode = 3;
        } else {
            return 0;
        }
    store:
        q[0x3F] = (char)((q[0x3F] & 0xF8) | 4 | mode);
    }
    mode = q[0x3F] & 3;
    b = (u8)(*(char **)(s + 0xE4))[mode];
    angle = func_800F5500(*(f32 *)(p + 0x28), *(f32 *)(p + 0x170));
    q[0x3F] = (char)(q[0x3F] & 0xFB);
    switch (mode) {
    case 0:
        if (b == 0xFF || 45.0 < (f64)angle) {
            return 0;
        }
        func_800ED978(b);
        break;
    case 1:
        if (b == 0xFF || 45.0 < (f64)angle) {
            return 0;
        }
        func_800ED978(b);
        break;
    case 2:
        if (b == 0xFF || 45.0 < (f64)angle) {
            return 0;
        }
        func_800ED978(b);
        break;
    default:
        if (b == 0xFF || (f64)angle < 135.0) {
            return 0;
        }
        func_800ED978(b);
        break;
    }
    q[0x4D] = 2;
    q[0x52] = 0;
    return 1;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DFBE8.s")
#endif
