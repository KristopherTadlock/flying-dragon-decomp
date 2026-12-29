/* NON_MATCHING candidate (wave186 w4) -- NOT matched. Piece: src/f57220.c.
 * Best known diff: 20 (docs/near-misses.md wave 120/121).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 func_800F19B4(void)  (no prototype in include/prototypes.h)
 *
 * Returns 0 unless D_8020AD64.s16[2] is 6 or 7 or
 * func_800D6020() returns 0. Computes a clamped distance
 * between D_8020AD64.s16[6] and D_8020AD74.s16[6] in the
 * direction selected by D_8020AD64[0x26] & 0x80 (the result
 * byte is dead in the asm, as is the table byte below except
 * for its 0xFF test), a flag for
 * func_800F5500(D_8020AD5C.f32[0xA], D_8020AD5C.f32[0x5C])
 * exceeding 90.0, and a mode from D_8020AD60+0x42 (0 if the
 * 0x100 bit is set, else 1 if bit 1 is clear, else 2). Looks
 * up byte table *(D_8020AD68+0xB0) + mode*2 + flag; 0xFF
 * returns 0. If D_8020FED4 and flag are both nonzero it calls
 * func_800F1B94(mode, 0); otherwise func_800ED978() and
 * clears bit 1 of D_8020AD60[6]. Returns 1.
 */

#ifdef NON_MATCHING
s32 func_800F19B4(void) {
    s16 state = *(s16 *)((char *)D_8020AD64 + 4);
    s16 dist = 0xFF;
    u8 distByte;
    u8 overFlag;
    u8 mode;
    u8 entry;
    if (state != 6 && state != 7 && func_800D6020() != 0) {
        return 0;
    }
    if (((u8 *)D_8020AD64)[0x26] & 0x80) {
        if (*(s16 *)((char *)D_8020AD64 + 0xC) <
            *(s16 *)((char *)D_8020AD74 + 0xC)) {
            dist = *(s16 *)((char *)D_8020AD74 + 0xC) -
                   *(s16 *)((char *)D_8020AD64 + 0xC);
        }
    } else {
        if (*(s16 *)((char *)D_8020AD74 + 0xC) <
            *(s16 *)((char *)D_8020AD64 + 0xC)) {
            dist = *(s16 *)((char *)D_8020AD64 + 0xC) -
                   *(s16 *)((char *)D_8020AD74 + 0xC);
        }
    }
    distByte = (dist < 0x100) ? (u8)dist : 0xFF;
    (void)distByte;
    overFlag = (90.0 < (f64)func_800F5500(
        *(f32 *)((char *)D_8020AD5C + 0x28),
        *(f32 *)((char *)D_8020AD5C + 0x170))) ? 1 : 0;
    if (*(s16 *)((char *)D_8020AD60 + 0x42) & 0x100) {
        mode = 0;
    } else if ((((u8 *)D_8020AD60)[0x42] & 2) == 0) {
        mode = 1;
    } else {
        mode = 2;
    }
    entry = *(u8 *)(*(char **)((char *)D_8020AD68 + 0xB0) +
                    mode * 2 + overFlag);
    if (entry == 0xFF) {
        return 0;
    }
    if (D_8020FED4 != 0 && overFlag != 0) {
        func_800F1B94(mode, 0);
        return 1;
    }
    func_800ED978();
    ((u8 *)D_8020AD60)[6] &= ~2;
    return 1;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f57220/func_800F19B4.s")
#endif
