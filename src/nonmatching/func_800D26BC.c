/* NON_MATCHING candidate (wave197 w4) -- NOT matched. Piece: src/f3B9F0.c.
 * Unspecified s32 prototype in prototypes.h (clean
 * C returns 0; asm return is leftover state); D_80130440/
 * D_80130454/D_801304E0 absent from globals.h, local
 * externs; the D_8020ADxx header pointers are cast to
 * char*. Every early exit clears bit 0x80 of byte
 * D_8020AD64+0x28. Exits when s16 obj+0x14 is neither 0
 * nor 8, when byte D_8020AD60+0xA0 is nonzero, or when
 * byte obj+0x2C (kind) is 5 with word obj+0x180 zero.
 * amount = D_80130440[kind][(u8)word D_8020AD74+0x174],
 * forced to 0x64 when word obj+0x190 is 2, or 4 with
 * word D_8020AD60+0x1D0 bit 0x8000, and halved when it
 * is 3, or 4 with bit 0x4000. With arg0 == 0 it also
 * requires func_800CE1A0(D_801304E0[index]) to pass
 * unless word D_8020AD6C+0x104 has bit 0x200000 set and
 * bit 0x4000000 clear (a nonzero result with either bit
 * wrong exits), amount nonzero, func_800CE1A0(amount)
 * nonzero as a byte, and -- unless &D_80130440[kind] is
 * &D_80130454 -- word D_8020AD5C+0x16C unsigned-below
 * 0xA1. Then scans 8 bytes at word D_8020AD68+0x10 +
 * ((kind<<3)&0xFF): the first whose func_800CE1A0 byte
 * result is 1 takes byte from word D_8020AD68+0x14 at
 * the same offset (exiting if word obj+0x2F0 bit 0x10
 * is set and the byte is 0xA/0xD/0x10/0x13), stores it
 * at byte obj+0x36, calls func_800D4868(byte), sets bit
 * 0x80 of byte obj+0x28, byte D_8020AD60+2 = 8 (0x10
 * when D_8020FED4 is zero) and calls func_800D1ACC.
 * No match in 8 also exits cleared.
 */

#ifdef NON_MATCHING
extern char *D_80130440[];
extern char D_80130454;
extern u8 D_801304E0[];
extern s32 D_8020FED4;

s32 func_800D26BC(s32 arg0) {
    char *obj = (char *)D_8020AD64;
    char *other = (char *)D_8020AD60;
    s32 kind;
    s32 index;
    s32 amount;
    s32 mode;
    s32 i;

    if (*(s16 *)(obj + 0x14) != 0 && *(s16 *)(obj + 0x14) != 8) {
        goto clear;
    }
    if ((u8)other[0xA0] != 0) {
        goto clear;
    }
    kind = (u8)obj[0x2C];
    if (kind == 5 && *(s32 *)(obj + 0x180) == 0) {
        goto clear;
    }
    index = *(s32 *)((char *)D_8020AD74 + 0x174) & 0xFF;
    amount = (u8)D_80130440[kind][index];
    mode = *(s32 *)(obj + 0x190);
    if (mode == 2 ||
        (mode == 4 && (*(s32 *)(other + 0x1D0) & 0x8000) != 0)) {
        amount = 0x64;
    }
    if (mode == 3 ||
        (mode == 4 && (*(s32 *)(other + 0x1D0) & 0x4000) != 0)) {
        amount = (amount >> 1) & 0xFF;
    }
    if (arg0 == 0) {
        if (func_800CE1A0(D_801304E0[index]) != 0) {
            s32 flags = *(s32 *)((char *)D_8020AD6C + 0x104);

            if ((flags & 0x200000) == 0 || (flags & 0x4000000) != 0) {
                goto clear;
            }
        }
        if (amount == 0 || (u8)func_800CE1A0(amount) == 0) {
            goto clear;
        }
        if ((char *)&D_80130440[kind] != &D_80130454 &&
            (u32)*(s32 *)((char *)D_8020AD5C + 0x16C) >= 0xA1) {
            goto clear;
        }
        kind = (u8)((char *)D_8020AD64)[0x2C];
    }
    for (i = 0; i < 8; i++) {
        s32 offset = (kind << 3) & 0xFF;
        char *base = *(char **)((char *)D_8020AD68 + 0x10);

        if ((u8)func_800CE1A0((u8)base[offset + i]) == 1) {
            char *entry =
                *(char **)((char *)D_8020AD68 + 0x14) + offset + i;
            s32 byte = (u8)*entry;

            obj = (char *)D_8020AD64;
            if ((*(s32 *)(obj + 0x2F0) & 0x10) != 0 &&
                (byte == 0xA || byte == 0xD || byte == 0x10 ||
                 byte == 0x13)) {
                goto clear;
            }
            obj[0x36] = byte;
            func_800D4868((u8)((char *)D_8020AD64)[0x36]);
            obj = (char *)D_8020AD64;
            obj[0x28] |= 0x80;
            ((char *)D_8020AD60)[2] = 8;
            if (D_8020FED4 == 0) {
                ((char *)D_8020AD60)[2] = 0x10;
            }
            func_800D1ACC();
            return 0;
        }
    }
clear:
    ((char *)D_8020AD64)[0x28] &= 0x7F;
    return 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3B9F0/func_800D26BC.s")
#endif
