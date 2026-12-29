/* NON_MATCHING candidate (wave188 w4) -- NOT matched. Piece: src/f436B0.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 func_800DE474(void)
 * (no prototype in include/prototypes.h. D_8020AD64/5C/68/60
 * are struct pointers in include/globals.h, cast to char* at
 * the use site.)
 *
 * Sibling of func_800DEC04 with the list at *(D_8020AD68+0xBC)
 * and state at D_8020AD60+0x50/+0x4C. Returns 1 if bit 0x20
 * of the byte at D_8020AD64+0x25 is set or the word at
 * D_8020AD5C+0x190 is not below the u16 at D_8020AD5C+0x132
 * plus 2. Searches the 0xFF-terminated s16 list for the key
 * s16 at D_8020AD64+4. On a match at index i, by the s16 at
 * D_8020AD60+0x50: if neither 0 nor 0xFF, returns 0 untouched;
 * else stores the key there, sets the byte at +0x4C to
 * i + 0x80 (when it was 0) or to (old & 0x40) | (i + 0x80)
 * (when it was 0xFF), zeroes the bytes at +0x5C and +0x52,
 * calls func_800DE630(), returns 0. On no match: returns 0 if
 * bit 0x80 of the byte at D_8020AD60+0x4C is set, else 1 (the
 * asm has a dead store after that return-1 branch, omitted).
 */

#ifdef NON_MATCHING
s32 func_800DE474(void) {
    char *p64 = (char *)D_8020AD64;
    char *p5c = (char *)D_8020AD5C;
    char *p60 = (char *)D_8020AD60;
    s16 *list;
    s16 key;
    s16 cur;
    s32 i;
    if ((*(u8 *)(p64 + 0x25) & 0x20) != 0) {
        return 1;
    }
    if (!(*(s32 *)(p5c + 0x190) < *(u16 *)(p5c + 0x132) + 2)) {
        return 1;
    }
    list = *(s16 **)((char *)D_8020AD68 + 0xBC);
    key = *(s16 *)(p64 + 4);
    for (i = 0; list[i] != 0xFF; i++) {
        if (list[i] == key) {
            cur = *(s16 *)(p60 + 0x50);
            if (cur != 0 && cur != 0xFF) {
                return 0;
            }
            *(s16 *)(p60 + 0x50) = key;
            if (cur == 0) {
                *(u8 *)(p60 + 0x4C) = (u8)(i + 0x80);
            } else {
                *(u8 *)(p60 + 0x4C) =
                    (u8)((*(u8 *)(p60 + 0x4C) & 0x40) | (i + 0x80));
            }
            *(u8 *)(p60 + 0x5C) = 0;
            *(u8 *)(p60 + 0x52) = *(u8 *)(p60 + 0x5C);
            func_800DE630();
            return 0;
        }
    }
    if ((*(u8 *)(p60 + 0x4C) & 0x80) != 0) {
        return 0;
    }
    return 1;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DE474.s")
#endif
