/* NON_MATCHING candidate (wave188 w4) -- NOT matched. Piece: src/f436B0.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 func_800DEC04(void)
 * (no prototype in include/prototypes.h. D_8020AD64/5C/68/60
 * are struct pointers in include/globals.h, cast to char* at
 * the use site.)
 *
 * Returns 1 if bit 0x20 of the byte at D_8020AD64+0x25 is set
 * or the word at D_8020AD5C+0x190 is not below the u16 at
 * D_8020AD5C+0x132 plus 2. Otherwise searches the 0xFF-
 * terminated s16 list at *(D_8020AD68+0xC8) for the key s16
 * at D_8020AD64+4. On a match at index i: if the s16 at
 * D_8020AD60+0x64 already equals the key, returns 0 untouched;
 * else stores the key there, sets the byte at D_8020AD60+0x60
 * to i + 0x80, zeroes the bytes at +0x6C and +0x66, calls
 * func_800DED84(), returns 0. On no match: returns 0 if bit
 * 0x80 of the byte at D_8020AD60+0x60 is set, else 1 (the asm
 * has a dead store after that return-1 branch, omitted).
 */

#ifdef NON_MATCHING
s32 func_800DEC04(void) {
    char *p64 = (char *)D_8020AD64;
    char *p5c = (char *)D_8020AD5C;
    char *p60 = (char *)D_8020AD60;
    s16 *list;
    s16 key;
    s32 i;
    if ((*(u8 *)(p64 + 0x25) & 0x20) != 0) {
        return 1;
    }
    if (!(*(s32 *)(p5c + 0x190) < *(u16 *)(p5c + 0x132) + 2)) {
        return 1;
    }
    list = *(s16 **)((char *)D_8020AD68 + 0xC8);
    key = *(s16 *)(p64 + 4);
    for (i = 0; list[i] != 0xFF; i++) {
        if (list[i] == key) {
            if (*(s16 *)(p60 + 0x64) == key) {
                return 0;
            }
            *(s16 *)(p60 + 0x64) = key;
            *(u8 *)(p60 + 0x60) = (u8)(i + 0x80);
            *(u8 *)(p60 + 0x6C) = 0;
            *(u8 *)(p60 + 0x66) = *(u8 *)(p60 + 0x6C);
            func_800DED84();
            return 0;
        }
    }
    if ((*(u8 *)(p60 + 0x60) & 0x80) != 0) {
        return 0;
    }
    return 1;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DEC04.s")
#endif
