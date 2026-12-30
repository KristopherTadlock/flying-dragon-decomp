/* NON_MATCHING candidate (wave198 w4) -- NOT matched. Piece: src/f3E59C.c.
 * func_800D5A20, 924B. No prototype in prototypes.h.
 * D_8020C234 and the D_8013083C/D_8013087C/
 * D_801308BC/D_801308CC tables are absent from
 * globals.h, local externs; D_8020ADxx header struct
 * pointers cast to char*. Returns at once when word
 * D_8020AD5C+0x104 bit 0x20000 is set, when word
 * D_8020FE80+0x58 == 1 with D_8020C104 == 0 and
 * D_8020C2E4 nonzero, when s16 D_8020AD64+0x30 is
 * zero, or when byte D_8020AD64+0x58 is 4. Table
 * index ((word D_8020AD64+0x174 << 2) & 0xF8) +
 * (D_8020C234 & 7) gives half = D_8013083C[idx] / 2
 * and amount = (D_8013087C[idx] + 0x12C) / 2, with
 * mode starting at 2. When word D_8020AD70+0xF0 is
 * positive and not (word D_8020FE80+0x54 nonzero
 * with byte D_8020AD74+0x446 zero): that word
 * zeroes, func_800F2DB0(D_8020AD70) nonzero sets
 * byte D_8020AD60+0x8A = 0xF0, mode 4, amount 0x12C
 * and finishes below; zero returns. Otherwise byte
 * D_8020AD64+0x58 of 7 returns, and byte
 * D_8020AD64+0x79 bit 0x80 clears itself and, when
 * word D_8020AD74+0x170 equals s16 D_8020AD74+0x30,
 * s16 D_8020AD64+0x30 < 0x65 and byte
 * D_8020AD74+0x2E is zero, func_800F2DB0(D_8020AD70)
 * nonzero with word D_8020FE80+0x54 zero or byte
 * D_8020AD74+0x449 nonzero plays sound 0x8D, sets
 * byte D_8020AD74+0x2E = 1, mode 7, amount += 0x5A
 * and finishes. Failing that, byte D_8020AD64+0x58
 * of 2, word D_8020AD64+0x60 below half + 0x12C, or
 * word D_8020FE80+0x54 nonzero with byte
 * D_8020AD74+0x44A zero returns; else word
 * D_8020AD64+0x60 zeroes and
 * func_800F2DB0(D_8020AD70) must be nonzero.
 * Finish: signed byte at word D_8020AD78+0x5C +
 * D_8020C234 indexes D_801308BC; a nonnegative byte
 * there makes that address the result, a negative
 * byte b makes D_801308CC + (s8)(-1 - b) * 2 +
 * (byte D_8020AD64+0x26 bit 0x80 clear) the result.
 * The result stores to word D_8020AD5C+0x138 and
 * word D_8020AD64+0x5C, mode to word
 * D_8020AD5C+0x13C and byte D_8020AD64+0x58, amount
 * to word D_8020AD64+0x54, and word
 * D_8020AD5C+0x104 loses bit 0x20000.
 */

#ifdef NON_MATCHING
extern s32 D_8020C234;
extern u8 D_8013083C[];
extern u8 D_8013087C[];
extern s8 D_801308BC[];
extern char D_801308CC[];

void func_800D5A20(void) {
    s32 mode = 2;
    s32 amount;
    s32 half;
    s32 index;
    s32 state;

    if ((*(s32 *)((char *)D_8020AD5C + 0x104) & 0x20000) != 0) {
        return;
    }
    if (*(s32 *)((char *)&D_8020FE80 + 0x58) == 1 &&
        D_8020C104 == 0 && D_8020C2E4 != 0) {
        return;
    }
    if (*(s16 *)((char *)D_8020AD64 + 0x30) == 0) {
        return;
    }
    index = ((*(s32 *)((char *)D_8020AD64 + 0x174) << 2) & 0xF8) +
            (D_8020C234 & 7);
    half = D_8013083C[index] / 2;
    amount = (D_8013087C[index] + 0x12C) / 2;
    state = (u8)((char *)D_8020AD64)[0x58];
    if (state == 4) {
        return;
    }
    if (*(s32 *)((char *)D_8020AD70 + 0xF0) > 0 &&
        !(*(s32 *)((char *)&D_8020FE80 + 0x54) != 0 &&
          (u8)((char *)D_8020AD74)[0x446] == 0)) {
        *(s32 *)((char *)D_8020AD70 + 0xF0) = 0;
        if (func_800F2DB0((Struct_800F2DB0S *)D_8020AD70) == 0) {
            return;
        }
        ((char *)D_8020AD60)[0x8A] = 0xF0;
        mode = 4;
        amount = 0x12C;
        goto finish;
    }
    if (state == 7) {
        return;
    }
    if (((u8)((char *)D_8020AD64)[0x79] & 0x80) != 0) {
        ((char *)D_8020AD64)[0x79] &= 0x7F;
        if (*(s32 *)((char *)D_8020AD74 + 0x170) ==
                *(s16 *)((char *)D_8020AD74 + 0x30) &&
            *(s16 *)((char *)D_8020AD64 + 0x30) < 0x65 &&
            (u8)((char *)D_8020AD74)[0x2E] == 0 &&
            func_800F2DB0((Struct_800F2DB0S *)D_8020AD70) != 0 &&
            (*(s32 *)((char *)&D_8020FE80 + 0x54) == 0 ||
             (u8)((char *)D_8020AD74)[0x449] != 0)) {
            gamePlaySound(0x8D);
            ((char *)D_8020AD74)[0x2E] = 1;
            mode = 7;
            amount += 0x5A;
            goto finish;
        }
    }
    if ((u8)((char *)D_8020AD64)[0x58] == 2) {
        return;
    }
    if (*(s32 *)((char *)D_8020AD64 + 0x60) < half + 0x12C) {
        return;
    }
    if (*(s32 *)((char *)&D_8020FE80 + 0x54) != 0 &&
        (u8)((char *)D_8020AD74)[0x44A] == 0) {
        return;
    }
    *(s32 *)((char *)D_8020AD64 + 0x60) = 0;
    if (func_800F2DB0((Struct_800F2DB0S *)D_8020AD70) == 0) {
        return;
    }
finish:
    {
        s8 *entry = D_801308BC +
                    *(s8 *)(*(char **)((char *)D_8020AD78 + 0x5C) +
                            D_8020C234);
        char *result;

        if (*entry >= 0) {
            result = (char *)entry;
        } else {
            result = D_801308CC + (s8)(-1 - *entry) * 2 +
                     (((u8)((char *)D_8020AD64)[0x26] & 0x80) == 0);
        }
        *(char **)((char *)D_8020AD5C + 0x138) = result;
        *(char **)((char *)D_8020AD64 + 0x5C) = result;
    }
    *(s32 *)((char *)D_8020AD5C + 0x13C) = mode;
    ((char *)D_8020AD64)[0x58] =
        *(s32 *)((char *)D_8020AD5C + 0x13C);
    *(s32 *)((char *)D_8020AD64 + 0x54) = amount;
    *(s32 *)((char *)D_8020AD5C + 0x104) &= ~0x20000;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3E59C/func_800D5A20.s")
#endif
