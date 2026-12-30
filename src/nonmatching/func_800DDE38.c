/* NON_MATCHING candidate (wave204 w2) -- NOT matched. Piece: src/f436B0.c.
 * func_800DDE38, 1596B. No prototype in prototypes.h;
 * definition void(void); callee func_800DE474 absent from
 * prototypes.h, local extern. R = D_8020AD60, Q = D_8020AD64,
 * A = D_8020AD5C, T = *D_8020AD68 (tables at T+0xC0/T+0xC4).
 * Returns at once when Q byte +0x7A & 8. When R byte +0x4C
 * has bits 0xC0 and s32 A+0x190 >= (u16 A+0x132) + 2, calls
 * func_800DE5E0. Else when R byte +0x4C & 0x40 and either
 * (Q byte +0x78 & 2 and R byte +0x76 & 0x40) or (s32 A+8
 * != -1, u16 A+0x130 and u16 A+0x132 nonzero, s32 A+0x190
 * >= (u16 A+0x130) + 1), fires: func_800ED978(s16 R+0x4E),
 * func_800D7B60(3), R byte +0x4C &= 0xBF, R byte +0x5C++.
 * Then returns when func_800DE474() == 1 or Q byte +0x35 & 8.
 * When R byte +0x52 < 8 it may first append a byte at
 * R[R byte +0x52 + 0x29C] and increment R byte +0x52: value
 * 0 when the sequence T+0xC0 table[R byte +0x4C & 0x3F]
 * starts with 0x30; else, when s16 R+0x42 & 0x380, a value
 * built from R byte +0x44 & 0xF0, bit-shuffled when Q byte
 * +0x26 & 0x80 ((v & 0x3F) | ((v & 0x80) >> 1) |
 * ((v & 0x40) * 2)), |= 1 when R byte +0x42 & 2, and
 * (v & 0xF0) | 2 when s16 R+0x42 & 0x100. When neither
 * applies it returns if R byte +0x52 >= R byte +0x5C.
 * It then scans 8-byte rows of that sequence (until a row
 * starts 0xFF) against R bytes +0x29C..+0x2A3: a row
 * matches when it hits 0xFF or its 8th byte, or all bytes
 * compare equal under the masks in the code (0xF0 nibble
 * with 0xF0/0x30 special cases via func_800F2990, low
 * 2 bits exact; a stored 0xFF fails the row). If the byte
 * just before the stopping point is not 0xFF and has bit
 * 8, s16 R+0x50 = 0xFF. On no match, calls func_800DE5E0
 * when s32 A+0x190 >= (u16 A+0x132) + 1. On a match at row
 * n, reads u16 code at T+0xC4 table[idx] + n*0x10 +
 * (R byte +0x5C)*2: (s16) 0xFF calls func_800DE5E0 when
 * R byte +0x52 < R byte +0x5C; (s16) 0xFE just increments
 * R byte +0x5C; otherwise, when R byte +0x4C lacks 0x40,
 * R byte +0x5C < 8 and s32 A+8 != -1, stores (s16) code at
 * R+0x4E and sets R byte +0x4C |= 0x40, then fires as
 * above when (Q byte +0x78 & 2 and R byte +0x76 & 0x40),
 * or when s32 A+8 != -1, u16 A+0x130/A+0x132 nonzero and
 * (u16 A+0x130) + 1 <= s32 A+0x190 < (u16 A+0x132) + 1;
 * when s32 A+0x190 >= (u16 A+0x132) + 1 it instead calls
 * func_800DE5E0. Fields by offset.
 */

#ifdef NON_MATCHING
extern s32 func_800DE474(void);

void func_800DDE38(void) {
    char *r = (char *)D_8020AD60;
    char *q = (char *)D_8020AD64;
    char *a = (char *)D_8020AD5C;
    char *t;
    u8 *seq;
    char *codes;
    s32 idx;
    s32 value;
    s32 matched;
    s32 off;
    s32 i;
    u8 c;
    u8 have;
    u8 last;
    u16 code;

    if ((u8)q[0x7A] & 8) {
        return;
    }
    if (((u8)r[0x4C] & 0xC0) &&
        *(s32 *)(a + 0x190) >= *(u16 *)(a + 0x132) + 2) {
        func_800DE5E0();
    } else if (((u8)r[0x4C] & 0x40) &&
               ((((u8)q[0x78] & 2) && ((u8)r[0x76] & 0x40)) ||
                (*(s32 *)(a + 8) != -1 && *(u16 *)(a + 0x130) != 0 &&
                 *(u16 *)(a + 0x132) != 0 &&
                 *(s32 *)(a + 0x190) >= *(u16 *)(a + 0x130) + 1))) {
        func_800ED978(*(s16 *)(r + 0x4E));
        func_800D7B60(3);
        r[0x4C] &= 0xBF;
        r[0x5C]++;
    }
    if (func_800DE474() == 1 || ((u8)q[0x35] & 8)) {
        return;
    }
    t = *(char **)D_8020AD68;
    if ((u8)r[0x52] < 8) {
        idx = (u8)r[0x4C] & 0x3F;
        seq = *(u8 **)(t + 0xC0 + idx * 4);
        if (seq[0] == 0x30) {
            value = 0;
        } else if (*(s16 *)(r + 0x42) & 0x380) {
            value = 0;
            if ((u8)r[0x44] & 0xF0) {
                value = (u8)r[0x44] & 0xF0;
            }
            if ((u8)q[0x26] & 0x80) {
                value = (value & 0x3F) | ((value & 0x80) >> 1) |
                        ((value & 0x40) * 2);
            }
            if ((u8)r[0x42] & 2) {
                value |= 1;
            }
            if ((*(s16 *)(r + 0x42) & 0x100) == 0x100) {
                value = (value & 0xF0) | 2;
            }
        } else {
            if ((u8)r[0x52] >= (u8)r[0x5C]) {
                return;
            }
            goto scan;
        }
        r[(u8)r[0x52] + 0x29C] = (char)value;
        r[0x52]++;
    }
scan:
    idx = (u8)r[0x4C] & 0x3F;
    seq = *(u8 **)(t + 0xC0 + idx * 4);
    codes = *(char **)(t + 0xC4 + idx * 4);
    matched = 0;
    off = 0;
    i = 0;
    if (seq[0] != 0xFF) {
        for (;;) {
            i = 0;
            while (i < 8) {
                c = seq[off + i];
                if (c == 0xFF || i == 7) {
                    matched = 1;
                    break;
                }
                have = (u8)r[0x29C + i];
                if (have == 0xFF) {
                    break;
                }
                if ((c & 0xF0) != 0) {
                    if (!(((c & 0xF0) != 0xF0 || !(have & 0xF0)) &&
                          ((c & 0xF0) != 0x30 ||
                           func_800F2990(c & 0xF0) != 0))) {
                        break;
                    }
                    have = (u8)r[0x29C + i];
                    if ((c & 0xF0) != (have & c & 0xF0) ||
                        (c & 3) != (have & 3)) {
                        break;
                    }
                    i++;
                } else if ((c & 3) == (have & 3)) {
                    i++;
                } else {
                    break;
                }
            }
            if (matched) {
                break;
            }
            off += 8;
            if (seq[off] == 0xFF) {
                break;
            }
        }
    }
    last = seq[off + i - 1];
    if (last != 0xFF && (last & 8)) {
        *(s16 *)(r + 0x50) = 0xFF;
    }
    if (!matched) {
        if (*(s32 *)(a + 0x190) >= *(u16 *)(a + 0x132) + 1) {
            func_800DE5E0();
        }
        return;
    }
    code = *(u16 *)(codes + (off >> 3) * 0x10 + (u8)r[0x5C] * 2);
    if ((s16)code == 0xFF) {
        if ((u8)r[0x52] < (u8)r[0x5C]) {
            func_800DE5E0();
        }
        return;
    }
    if ((s16)code == 0xFE) {
        r[0x5C]++;
        return;
    }
    if (!((u8)r[0x4C] & 0x40) && (u8)r[0x5C] < 8 &&
        *(s32 *)(a + 8) != -1) {
        *(s16 *)(r + 0x4E) = (s16)code;
        r[0x4C] |= 0x40;
    }
    if (((u8)q[0x78] & 2) && ((u8)r[0x76] & 0x40)) {
        goto fire;
    }
    if (*(s32 *)(a + 8) != -1 && *(u16 *)(a + 0x130) != 0 &&
        *(u16 *)(a + 0x132) != 0 &&
        *(s32 *)(a + 0x190) >= *(u16 *)(a + 0x130) + 1) {
        if (*(s32 *)(a + 0x190) < *(u16 *)(a + 0x132) + 1) {
        fire:
            func_800ED978(*(s16 *)(r + 0x4E));
            func_800D7B60(3);
            r[0x4C] &= 0xBF;
            r[0x5C]++;
        } else {
            func_800DE5E0();
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DDE38.s")
#endif
