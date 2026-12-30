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
