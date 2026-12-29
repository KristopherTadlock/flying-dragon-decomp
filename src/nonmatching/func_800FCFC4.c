/* NON_MATCHING candidate (wave188 w4) -- NOT matched. Piece: src/f64440.c.
 * Best known diff: 54 (near-misses).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800FCFC4(void)
 * (include/prototypes.h has it unspecified. D_8020AD74/64/5C/
 * 68/70 are struct pointers in include/globals.h, cast to
 * char* at the use site; D_801306C0 is u8[] there, used as-is.)
 *
 * No-op if the byte at D_8020AD74+2 is zero or has bits 0x9,
 * if bit 0x80 of the byte at D_8020AD74+0x29 is set, or if the
 * unsigned word at D_8020AD5C+0x16C is not below the limit
 * *(s32 *)(*(s32 *)(D_8020AD68+0x6C) + (s16 at D_8020AD64+4
 * - 0x60) * 4), with a zero limit read as 0x3E8. Then bit 0x10
 * of the byte at D_8020AD70+0x76 is replaced by bit 0x80 of
 * the byte at D_8020AD64+0x26 shifted down (asm: (b >> 3) &
 * 0x10). Finally scans the 0xFF-terminated byte-pair table
 * D_801306C0: if any pair matches (word at D_8020AD5C+4,
 * s16 at D_8020AD64+4) it returns with only the +0x76 change
 * made; otherwise sets bit 0x10 of the byte at
 * D_8020AD74+0x25 and copies the low byte of the u16 at
 * D_8020AD5C+0x126 to the byte at D_8020AD70+0x78.
 */

#ifdef NON_MATCHING
void func_800FCFC4(void) {
    char *p74 = (char *)D_8020AD74;
    char *p64 = (char *)D_8020AD64;
    char *p5c = (char *)D_8020AD5C;
    char *p70 = (char *)D_8020AD70;
    u8 *pair;
    s32 limit;
    if (*(u8 *)(p74 + 2) == 0 || (*(u8 *)(p74 + 2) & 0x9) != 0) {
        return;
    }
    if ((*(u8 *)(p74 + 0x29) & 0x80) != 0) {
        return;
    }
    limit = *(s32 *)(*(char **)((char *)D_8020AD68 + 0x6C) +
                      (*(s16 *)(p64 + 4) - 0x60) * 4);
    if (limit == 0) {
        limit = 0x3E8;
    }
    if (!(*(u32 *)(p5c + 0x16C) < (u32)limit)) {
        return;
    }
    *(u8 *)(p70 + 0x76) = (u8)((*(u8 *)(p70 + 0x76) & 0xEF) |
                               ((*(u8 *)(p64 + 0x26) >> 3) & 0x10));
    for (pair = D_801306C0; pair[0] != 0xFF; pair += 2) {
        if (*(s32 *)(p5c + 4) == pair[0] &&
            *(s16 *)(p64 + 4) == pair[1]) {
            return;
        }
    }
    *(u8 *)(p74 + 0x25) |= 0x10;
    *(u8 *)(p70 + 0x78) = (u8)*(u16 *)(p5c + 0x126);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f64440/func_800FCFC4.s")
#endif
