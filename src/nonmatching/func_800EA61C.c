/* NON_MATCHING candidate (wave203 w2) -- NOT matched. Piece: src/f54AD0.c.
 * func_800EA61C, 1464B. Prototype void(void) in prototypes.h
 * matches; all globals/callees in shared headers. Scans the
 * 0x10-stride s16 table at *(D_8020AD68+0x88), terminated by
 * a first field of 0xFF, for an entry whose +4 field equals
 * s16 D_8020AD64+4; copies entry fields +0/+2/+6/+8/+0xA/
 * +0xC/+0xE to rec[0..6] (the +4 key is not copied). Not
 * found: clears D_8020AD5C+0x104 bit 0x00040000 when its top
 * two bits are nonzero, and returns. Found: calls
 * func_800E6EC4 when rec[0] bit 0 is set, else func_800E8994,
 * then the same +0x104 clear. Let P = D_8020AD5C, Q =
 * D_8020AD64, R = D_8020AD60, S = D_8020AD74, FE =
 * D_8020FE80 (D_8020FED4 = FE+0x54).
 * If Q byte +0x7A bit 1 is set: requires rec[2] < P+0x190.
 * rec[0] & 0xC0 == 0xC0 clears Q+0x7A bit 0 first; == 0x80
 * (unless FE+0x58 == 1 and D_8020C104 == 0) consumes Q byte
 * +0x1A4: with rec[0] bit 3, returns clearing Q+0x7A bit 1
 * when +0x1A4 < 2, else subtracts 2; without bit 3, returns
 * clearing bit 1 when Q+0x184 is zero, else decrements
 * +0x1A4 or clears bit 1 when it is zero. Then Q+0x7A bit 1
 * is cleared; if rec[5] == 0x6B, unless FE+0x58 == 1 and
 * D_8020C104 == 0 it requires s16 R+0xC == 0x190, and calls
 * func_800D5ED0 when D_8020FED4 is zero. Stores rec[5] to Q
 * byte +0x38, calls func_800F9300, func_800ED978(rec[3]),
 * func_800DC480, func_800ED978(rec[4]), func_800DC480, and
 * sets P+0x104 bit 0x2000.
 * If Q byte +0x7A bit 1 is clear: requires rec[2] >=
 * P+0x190. When R byte +0xA3 bit 0x40 is set: returns if
 * FE+0x58 == 1, D_8020C104 == 0 and rec[6] != R byte +0x28;
 * else Q+0x7A = (rec[0] & 6) | 2 and returns. rec[0] & 6
 * == 4 goes to the tail. == 2 or 6: requires s16 R+0x42 bit
 * 0x400; P+4 values 0xA/0xD/0x10 call func_800DB4FC
 * (0x22,1)/(0x25,2)/(0x28,1) and return if it returns 1;
 * unless FE+0x58 == 1 and D_8020C104 == 0 (tail), requires
 * Q byte +0x1A4 and Q+0x184 nonzero; when D_8020FED4 is
 * nonzero and (Q+0x2F0 bit 0x40 or S+0x2F8 bit 4), plays
 * sound 0xC9, calls func_800ED978(0xF9) and returns; sets
 * Q+0x7A bit 0 when rec[0] & 6 == 6, then tail. == 0:
 * requires s16 R+0x42 bit 0x100; when D_8020FED4 is nonzero
 * and (Q+0x2F0 bit 0x10 or S+0x2F8 bit 4), plays 0xC9,
 * calls func_800ED978(0x5A) and returns; else tail.
 * Tail on rec[1] & 0xC0: 0xC0 sets Q+0x7A bit 1; 0x80 calls
 * func_800F2990 and sets bit 1 unless it returns 1; other
 * values call func_800F286C(rec[1] & 0x3F) likewise.
 * Fields by offset.
 */

#ifdef NON_MATCHING
void func_800EA61C(void) {
    char *p = (char *)D_8020AD5C;
    char *q = (char *)D_8020AD64;
    char *r = (char *)D_8020AD60;
    char *s = (char *)D_8020AD74;
    char *fe = (char *)&D_8020FE80;
    s16 *entry = *(s16 **)((char *)D_8020AD68 + 0x88);
    s16 rec[7];

    while (entry[0] != 0xFF) {
        if (entry[2] == *(s16 *)(q + 4)) {
            rec[0] = entry[0];
            rec[1] = entry[1];
            rec[2] = entry[3];
            rec[3] = entry[4];
            rec[4] = entry[5];
            rec[5] = entry[6];
            rec[6] = entry[7];
            goto found;
        }
        entry += 8;
    }
    if ((u32)*(s32 *)(p + 0x104) >> 30 != 0) {
        *(s32 *)(p + 0x104) &= 0xFFFBFFFF;
    }
    return;
found:
    if ((rec[0] & 1) != 0) {
        func_800E6EC4();
    } else {
        func_800E8994();
    }
    p = (char *)D_8020AD5C;
    q = (char *)D_8020AD64;
    if ((u32)*(s32 *)(p + 0x104) >> 30 != 0) {
        *(s32 *)(p + 0x104) &= 0xFFFBFFFF;
    }
    if (((u8)q[0x7A] & 2) != 0) {
        if (rec[2] >= *(s32 *)(p + 0x190)) {
            return;
        }
        if ((rec[0] & 0xC0) == 0xC0) {
            q[0x7A] &= 0xFE;
        } else if ((rec[0] & 0xC0) == 0x80 &&
                   !(*(s32 *)(fe + 0x58) == 1 && D_8020C104 == 0)) {
            if ((rec[0] & 8) != 0) {
                if ((u8)q[0x1A4] < 2) {
                    q[0x7A] &= 0xFD;
                    return;
                }
                q[0x1A4] -= 2;
            } else {
                if (*(s32 *)(q + 0x184) == 0) {
                    q[0x7A] &= 0xFD;
                    return;
                }
                if ((u8)q[0x1A4] == 0) {
                    q[0x7A] &= 0xFD;
                } else {
                    q[0x1A4]--;
                }
            }
        }
        q = (char *)D_8020AD64;
        q[0x7A] &= 0xFD;
        if (rec[5] == 0x6B) {
            if (!(*(s32 *)(fe + 0x58) == 1 && D_8020C104 == 0) &&
                *(s16 *)(r + 0xC) != 0x190) {
                return;
            }
            if (D_8020FED4 == 0) {
                func_800D5ED0();
            }
        }
        q = (char *)D_8020AD64;
        q[0x38] = (char)rec[5];
        func_800F9300();
        func_800ED978(rec[3]);
        func_800DC480();
        func_800ED978(rec[4]);
        func_800DC480();
        p = (char *)D_8020AD5C;
        *(s32 *)(p + 0x104) |= 0x2000;
        return;
    }
    if (rec[2] < *(s32 *)(p + 0x190)) {
        return;
    }
    if (((u8)r[0xA3] & 0x40) != 0) {
        if (*(s32 *)(fe + 0x58) == 1 && D_8020C104 == 0 &&
            rec[6] != (u8)r[0x28]) {
            return;
        }
        q[0x7A] = (char)((rec[0] & 6) | 2);
        return;
    }
    if ((rec[0] & 6) == 2 || (rec[0] & 6) == 6) {
        if ((*(s16 *)(r + 0x42) & 0x400) == 0) {
            return;
        }
        if (*(s32 *)(p + 4) == 0xA &&
            func_800DB4FC(0x22, 1) == 1) {
            return;
        }
        p = (char *)D_8020AD5C;
        if (*(s32 *)(p + 4) == 0xD &&
            func_800DB4FC(0x25, 2) == 1) {
            return;
        }
        p = (char *)D_8020AD5C;
        if (*(s32 *)(p + 4) == 0x10 &&
            func_800DB4FC(0x28, 1) == 1) {
            return;
        }
        q = (char *)D_8020AD64;
        if (!(*(s32 *)(fe + 0x58) == 1 && D_8020C104 == 0)) {
            if ((u8)q[0x1A4] == 0 || *(s32 *)(q + 0x184) == 0) {
                return;
            }
            if (D_8020FED4 != 0 &&
                ((*(s32 *)(q + 0x2F0) & 0x40) != 0 ||
                 (*(s32 *)(s + 0x2F8) & 4) != 0)) {
                gamePlaySound(0xC9);
                func_800ED978(0xF9);
                return;
            }
            if ((rec[0] & 6) == 6) {
                q[0x7A] |= 1;
            }
        }
        goto tail;
    }
    if ((rec[0] & 6) == 0) {
        if ((*(s16 *)(r + 0x42) & 0x100) == 0) {
            return;
        }
        if (D_8020FED4 != 0 &&
            ((*(s32 *)(q + 0x2F0) & 0x10) != 0 ||
             (*(s32 *)(s + 0x2F8) & 4) != 0)) {
            gamePlaySound(0xC9);
            func_800ED978(0x5A);
            return;
        }
    }
tail:
    q = (char *)D_8020AD64;
    if ((rec[1] & 0xC0) == 0xC0) {
        q[0x7A] |= 2;
    } else if ((rec[1] & 0xC0) == 0x80) {
        if (func_800F2990() != 1) {
            q = (char *)D_8020AD64;
            q[0x7A] |= 2;
        }
    } else {
        if (func_800F286C(rec[1] & 0x3F) != 1) {
            q = (char *)D_8020AD64;
            q[0x7A] |= 2;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f54AD0/func_800EA61C.s")
#endif
