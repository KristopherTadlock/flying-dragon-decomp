/* NON_MATCHING candidate (wave194 w4) -- NOT matched. Piece: src/f57220.c.
 * Best known diff: none recorded.
 * Prototype in prototypes.h is unspecified; definition
 * follows asm (returns s32). D_8020AD5C/AD60/AD64/AD68/AD74
 * header struct pointers cast to char*; the f64 constant
 * D_801369E8 and D_8020C0C4 are absent from globals.h,
 * local externs.
 * Returns 0 unless AD64 s16+0x14 is 0x17 or 0x10 and
 * func_800D6020() returns 0. Derives a mode from AD60
 * byte+0x44 & 0xF0: 0x20 gives mode 0; otherwise the code
 * (XORed with 0xC0 unless AD64 byte+0x26 bit 0x80 is set)
 * must be 0x40 (mode 2) or 0x60 (mode 1). Returns 0 when
 * func_800F5500(AD5C f32+0x28, AD5C f32+0x170) exceeds
 * D_801369E8. Clears AD64 byte+0x50 bits 0x38 and sets bit
 * 3/4/5 by mode, then takes idx = *(AD68+0x98 table)[mode],
 * returning 0 when idx == 0xFF. When D_8020FED4 is set,
 * (AD64+0x2F0 bit 0x10 or AD74+0x2F8 bit 4) and AD60
 * s16+0x42 bit 0x100, plays sound 0xC9 and calls
 * func_800ED978(0x5A); else calls func_800ED978(idx),
 * clears AD60 byte+6 bit 1, calls func_800E8744, zeroes
 * AD64 byte+0x52, sets AD64 byte+0x49 bit 0x10 and
 * increments D_8020C0C4. Returns 1 on either path.
 */

#ifdef NON_MATCHING
extern f64 D_801369E8;
extern s32 D_8020C0C4;

s32 func_800F15E4(void) {
    char *obj64 = (char *)D_8020AD64;
    char *obj60;
    char *obj5C;
    s32 mode = 0;
    s32 code;
    s32 idx;

    if (*(s16 *)(obj64 + 0x14) != 0x17 && *(s16 *)(obj64 + 0x14) != 0x10) {
        return 0;
    }
    if (func_800D6020() != 0) {
        return 0;
    }
    obj60 = (char *)D_8020AD60;
    code = *(u8 *)(obj60 + 0x44) & 0xF0;
    if (code != 0x20) {
        obj64 = (char *)D_8020AD64;
        if ((*(u8 *)(obj64 + 0x26) & 0x80) == 0) {
            code = (code ^ 0xC0) & 0xFF;
        }
        if (code == 0x40) {
            mode = 2;
        } else if (code == 0x60) {
            mode = 1;
        } else {
            return 0;
        }
    }
    obj5C = (char *)D_8020AD5C;
    if ((f64)func_800F5500(*(f32 *)(obj5C + 0x28),
                           *(f32 *)(obj5C + 0x170)) > D_801369E8) {
        return 0;
    }
    obj64 = (char *)D_8020AD64;
    *(u8 *)(obj64 + 0x50) &= 0xC7;
    *(u8 *)(obj64 + 0x50) |= mode == 0 ? 8 : mode == 1 ? 0x10 : 0x20;
    idx = (*(u8 **)((char *)D_8020AD68 + 0x98))[mode];
    if (idx == 0xFF) {
        return 0;
    }
    obj64 = (char *)D_8020AD64;
    if (D_8020FED4 != 0 &&
        ((*(s32 *)(obj64 + 0x2F0) & 0x10) != 0 ||
         (*(s32 *)((char *)D_8020AD74 + 0x2F8) & 4) != 0) &&
        (*(s16 *)((char *)D_8020AD60 + 0x42) & 0x100) != 0) {
        gamePlaySound(0xC9);
        func_800ED978(0x5A);
        return 1;
    }
    func_800ED978(idx);
    obj60 = (char *)D_8020AD60;
    *(u8 *)(obj60 + 6) &= ~2;
    func_800E8744();
    obj64 = (char *)D_8020AD64;
    *(u8 *)(obj64 + 0x52) = 0;
    *(u8 *)(obj64 + 0x49) |= 0x10;
    D_8020C0C4++;
    return 1;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f57220/func_800F15E4.s")
#endif
