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
