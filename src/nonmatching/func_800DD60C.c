/* NON_MATCHING candidate (wave193 w4) -- NOT matched. Piece: src/f436B0.c.
 * Best known diff: none recorded.
 * No prototype in prototypes.h. D_8020FE80 header struct
 * and D_8020AD5C/AD64/AD68/AD6C/AD70 header struct
 * pointers cast to char*; D_8020C104/D_8020C2E4 header s32.
 * Round-end state tick. Returns at once when state+0x58
 * == 1, D_8020C104 == 0 and D_8020C2E4 != 0, or when
 * AD5C+0x138 is zero. When state+0x54 == 0 and AD5C+0x13C
 * < 2, sets AD5C+0x13C to 0 or 1 by comparing AD5C+0x16C
 * against **(AD68+0x54 + 4) (unsigned) and mirrors it to
 * AD64 byte+0x58. Else, if AD64 byte+0x58 is 7, 2 or 4,
 * decrements AD64+0x54 and, when it reaches zero, clears
 * AD5C+0x13C/+0x138 and AD64+0x58/+0x5C. Otherwise
 * (after the same early-return check, and unless
 * AD70 byte+0xA3 bit 0x40 and AD64 byte+0x145 are both
 * set) decrements AD64+0x54 if nonzero and clears the
 * same fields unless AD6C+8 == -1 or AD6C u16+0x126 is
 * set with AD6C+0x104 bit 26 set or bit 21 clear.
 */

#ifdef NON_MATCHING
void func_800DD60C(void) {
    char *state = (char *)&D_8020FE80;
    char *obj5C = (char *)D_8020AD5C;
    char *obj64 = (char *)D_8020AD64;
    char *obj6C;
    s32 value;

    if (*(s32 *)(state + 0x58) == 1 && D_8020C104 == 0 &&
        D_8020C2E4 != 0) {
        return;
    }
    if (*(s32 *)(obj5C + 0x138) == 0) {
        return;
    }
    if (*(s32 *)(state + 0x54) == 0 &&
        *(s32 *)(obj5C + 0x13C) < 2) {
        char *ptr = *(char **)((char *)D_8020AD68 + 0x54) + 4;

        *(s32 *)(obj5C + 0x13C) =
            (u32)*(s32 *)(obj5C + 0x16C) < (u32)*(s32 *)ptr
                ? 0
                : 1;
        ((u8 *)obj64)[0x58] = ((u8 *)obj5C)[0x13C];
        return;
    }
    if (((u8 *)obj64)[0x58] == 7 || ((u8 *)obj64)[0x58] == 2 ||
        ((u8 *)obj64)[0x58] == 4) {
        if (*(s32 *)(obj64 + 0x54) == 0) {
            return;
        }
        (*(s32 *)(obj64 + 0x54))--;
        if (*(s32 *)(obj64 + 0x54) != 0) {
            return;
        }
    } else {
        if (*(s32 *)(state + 0x58) == 1 && D_8020C104 == 0 &&
            D_8020C2E4 != 0) {
            return;
        }
        if ((((u8 *)D_8020AD70)[0xA3] & 0x40) != 0 &&
            ((u8 *)obj64)[0x145] != 0) {
            return;
        }
        if (*(s32 *)(obj64 + 0x54) != 0) {
            (*(s32 *)(obj64 + 0x54))--;
        }
        obj6C = (char *)D_8020AD6C;
        if (*(s32 *)(obj6C + 8) == -1) {
            return;
        }
        if (*(u16 *)(obj6C + 0x126) != 0) {
            value = *(s32 *)(obj6C + 0x104);
            if ((value << 5) < 0 || (value << 10) >= 0) {
                return;
            }
        }
    }
    *(s32 *)(obj5C + 0x13C) = 0;
    ((u8 *)obj64)[0x58] = 0;
    *(s32 *)(obj5C + 0x138) = 0;
    *(s32 *)(obj64 + 0x5C) = 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DD60C.s")
#endif
