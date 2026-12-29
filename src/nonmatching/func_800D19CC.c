/* NON_MATCHING candidate (wave186 w4) -- NOT matched. Piece: src/f3B9F0.c.
 * Best known diff: wdiff 13 (docs/near-misses.md wave 152; 11 in wave 119).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 func_800D19CC(s32 idx, u8 *a, u8 *b, u8 *c, u8 *d)
 * (include/prototypes.h has only unspecified s32 func_800D19CC().)
 *
 * Looks up the 12-byte entry idx in the table pointed to by
 * *(char **)(D_8020AD68+0x7C) and copies its s16 fields at
 * +4/+6/+8 (truncated to bytes) to *a/*b/*c, and its byte at
 * +0xB to both D_8020AD64+0x38 and *d. The asm leaves the table
 * base in $v0, reproduced as the return value.
 */

#ifdef NON_MATCHING
s32 func_800D19CC(s32 idx, u8 *a, u8 *b, u8 *c, u8 *d) {
    char *table = *(char **)((char *)D_8020AD68 + 0x7C);
    char *e = table + idx * 12;
    *a = (u8)*(s16 *)(e + 4);
    *b = (u8)*(s16 *)(e + 6);
    *c = (u8)*(s16 *)(e + 8);
    ((char *)D_8020AD64)[0x38] = e[0xB];
    *d = e[0xB];
    return (s32)table;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3B9F0/func_800D19CC.s")
#endif
