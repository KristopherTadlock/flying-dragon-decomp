/* NON_MATCHING candidate (wave203 w2) -- NOT matched. Piece: src/f3E59C.c.
 * func_800D4268, 1536B. No prototype in prototypes.h;
 * definition void(void); byte tables D_8013045C/D_8013047C/
 * D_8013048C/D_801304E0/D_8013076C absent from globals.h,
 * local externs. AI move selection. Let P = D_8020AD5C, Q =
 * D_8020AD64, R = D_8020AD60, S = D_8020AD74. Many gates
 * exit clearing Q byte +0x28 bits 0xA0 (written &= 0x5F):
 * Q byte +0x2C in {0, 5, 2}; R byte +0xA0 nonzero; s16
 * S+0x14 == 0x17 and func_800CE1A0(10) nonzero; Q+0x2F0
 * bits 0x50; s16 Q+0x14 not in {0, 8} with P+0x18C >=
 * P+0x190+5. When Q byte +0x79 bit 0x20 is set, clears it
 * and jumps to the random pick. When D_8020FED4 is nonzero,
 * calls func_800D399C and returns (no clear) if Q byte +0x28
 * bit 0x80 is then set. When Q+0x184 is nonzero,
 * D_8020FED4 is zero, s16 R+0xC == 0x190 and Q+0x414 <
 * 0xB4, calls func_800D3B24 and returns. Clears/exits when
 * func_800CE1A0(D_801304E0[S+0x174]) is nonzero unless
 * D_8020AD6C+0x104 has bit 0x00200000 set and bit
 * 0x04000000 clear. When (D_8020FED4 ? 0x96 : 0x12C) <
 * Q+0x414: if P+0x16C unsigned < 0xB4 and
 * func_800CE1A0(0x50) is nonzero, or else if P+0x16C
 * unsigned < 0xA0, takes v = D_8013076C[Q byte +0x3C],
 * returns if Q byte +0x36 already equals v, else stores it
 * and commits (below). Otherwise a = D_8013045C[S+0x174],
 * adjusted by Q+0x190 (doubled for 2, or 4 with R+0x1D0 bit
 * 0x8000; halved for 3, or 4 with R+0x1D0 bit 0x4000); if
 * func_800CE1A0(a) is zero, scans i = 0..15 for the first
 * func_800CE1A0(D_8013047C[i]) nonzero, clears/exits when
 * P+0x16C unsigned >= 0xA1, else Q byte +0x36 = byte at
 * *(D_8020AD68+0x2C) + i and commits. If that first check
 * was nonzero, repeats with D_8013048C[S+0x174] (same
 * adjustment); zero clears/exits. Random pick: clears/exits
 * when P+0x16C unsigned >= 0xBF; idx = gameRand() & 3, +4
 * when P+0x16C unsigned < 0x8C, +8 when gameRand() & 1; Q
 * byte +0x36 = byte at *(D_8020AD68+0x30) + idx, R bytes
 * +0x70 = 1 and +0x71 = 8, then commits with R+0x1C8 = 0
 * also stored. Commit: func_800D4868(Q byte +0x36), Q byte
 * +0x28 |= 0xA0, R byte +2 = 8 (16 when D_8020FED4 is
 * zero), func_800D1ACC(). Fields by offset.
 */

#ifdef NON_MATCHING
extern u8 D_8013045C[];
extern u8 D_8013047C[];
extern u8 D_8013048C[];
extern u8 D_801304E0[];
extern u8 D_8013076C[];

#define D4268_CLEAR()                                                   \
    do {                                                               \
        ((char *)D_8020AD64)[0x28] &= 0x5F;                            \
        return;                                                        \
    } while (0)
#define D4268_ADJUST(a)                                                 \
    do {                                                               \
        s32 state_ = *(s32 *)((char *)D_8020AD64 + 0x190);             \
        if (state_ == 2 ||                                             \
            (state_ == 4 &&                                            \
             (*(s32 *)((char *)D_8020AD60 + 0x1D0) & 0x8000) != 0)) {  \
            (a) *= 2;                                                  \
        }                                                              \
        if (state_ == 3 ||                                             \
            (state_ == 4 &&                                            \
             (*(s32 *)((char *)D_8020AD60 + 0x1D0) & 0x4000) != 0)) {  \
            (a) >>= 1;                                                 \
        }                                                              \
    } while (0)

void func_800D4268(void) {
    char *p = (char *)D_8020AD5C;
    char *q = (char *)D_8020AD64;
    char *r = (char *)D_8020AD60;
    char *s = (char *)D_8020AD74;
    s32 a;
    s32 i;

    if ((u8)q[0x2C] == 0 || (u8)q[0x2C] == 5 ||
        (u8)q[0x2C] == 2) {
        D4268_CLEAR();
    }
    if ((u8)r[0xA0] != 0) {
        D4268_CLEAR();
    }
    if (*(s16 *)(s + 0x14) == 0x17 && func_800CE1A0(10) != 0) {
        D4268_CLEAR();
    }
    q = (char *)D_8020AD64;
    if ((*(s32 *)(q + 0x2F0) & 0x50) != 0) {
        D4268_CLEAR();
    }
    if (((u8)q[0x79] & 0x20) != 0) {
        q[0x79] &= 0xDF;
        goto random_pick;
    }
    if (*(s16 *)(q + 0x14) != 0 && *(s16 *)(q + 0x14) != 8 &&
        *(s32 *)(p + 0x18C) >= *(s32 *)(p + 0x190) + 5) {
        D4268_CLEAR();
    }
    if (D_8020FED4 != 0) {
        func_800D399C();
        q = (char *)D_8020AD64;
        if (((u8)q[0x28] & 0x80) != 0) {
            return;
        }
    }
    if (*(s32 *)(q + 0x184) != 0 && D_8020FED4 == 0 &&
        *(s16 *)(r + 0xC) == 0x190 &&
        *(s32 *)(q + 0x414) < 0xB4) {
        func_800D3B24();
        return;
    }
    if (func_800CE1A0(D_801304E0[*(s32 *)(s + 0x174)]) != 0 &&
        !((*(s32 *)((char *)D_8020AD6C + 0x104) & 0x00200000) != 0 &&
          (*(s32 *)((char *)D_8020AD6C + 0x104) & 0x04000000) == 0)) {
        D4268_CLEAR();
    }
    q = (char *)D_8020AD64;
    if ((D_8020FED4 != 0 ? 0x96 : 0x12C) < *(s32 *)(q + 0x414)) {
        s32 take = 0;

        if ((u32)*(s32 *)(p + 0x16C) < 0xB4 &&
            func_800CE1A0(0x50) != 0) {
            take = 1;
        } else if ((u32)*(s32 *)(p + 0x16C) < 0xA0) {
            take = 1;
        }
        if (take) {
            u8 v;

            q = (char *)D_8020AD64;
            v = D_8013076C[(u8)q[0x3C]];
            if ((u8)q[0x36] == v) {
                return;
            }
            q[0x36] = v;
            goto commit;
        }
    }
    a = D_8013045C[*(s32 *)(s + 0x174)];
    D4268_ADJUST(a);
    if (func_800CE1A0(a) != 0) {
        a = D_8013048C[*(s32 *)(s + 0x174)];
        D4268_ADJUST(a);
        if (func_800CE1A0(a) == 0) {
            D4268_CLEAR();
        }
    random_pick:
        if ((u32)*(s32 *)(p + 0x16C) >= 0xBF) {
            D4268_CLEAR();
        }
        i = gameRand() & 3;
        if ((u32)*(s32 *)(p + 0x16C) < 0x8C) {
            i += 4;
        }
        if ((gameRand() & 1) != 0) {
            i += 8;
        }
        q = (char *)D_8020AD64;
        r = (char *)D_8020AD60;
        q[0x36] = (*(char **)((char *)D_8020AD68 + 0x30))[i];
        r[0x70] = 1;
        r[0x71] = 8;
        func_800D4868((u8)q[0x36]);
        q = (char *)D_8020AD64;
        r = (char *)D_8020AD60;
        q[0x28] |= 0xA0;
        *(s32 *)(r + 0x1C8) = 0;
        r[2] = 8;
        if (D_8020FED4 == 0) {
            r[2] = 16;
        }
        func_800D1ACC();
        return;
    }
    for (i = 0; i < 16; i++) {
        if (func_800CE1A0(D_8013047C[i]) != 0) {
            break;
        }
    }
    if ((u32)*(s32 *)(p + 0x16C) >= 0xA1) {
        D4268_CLEAR();
    }
    q = (char *)D_8020AD64;
    q[0x36] = (*(char **)((char *)D_8020AD68 + 0x2C))[i];
commit:
    q = (char *)D_8020AD64;
    r = (char *)D_8020AD60;
    func_800D4868((u8)q[0x36]);
    q = (char *)D_8020AD64;
    r = (char *)D_8020AD60;
    q[0x28] |= 0xA0;
    r[2] = 8;
    if (D_8020FED4 == 0) {
        r[2] = 16;
    }
    func_800D1ACC();
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3E59C/func_800D4268.s")
#endif
