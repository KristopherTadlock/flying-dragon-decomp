/* NON_MATCHING candidate (wave189 w4) -- NOT matched. Piece: src/f313E0.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 gameUpdateEffectRecordStream(s32 index, char *a1, char *a2)
 * (unspecified prototype s32 gameUpdateEffectRecordStream() in
 * include/prototypes.h; asm return value is leftover state,
 * clean C returns 0. D_801224C0/D_8020A7F4 are struct
 * pointers in include/globals.h, cast to char* at the use
 * site; D_8020C038/D_8020A710/D_8020A714 are s32.
 * D_8012DE89/D_8012DCF0 are not in the header, local externs
 * below.)
 *
 * Record rec = (char *)D_801224C0 + index * 728. Returns if
 * a1 is null or the word at a1+0 is null. Computes a value:
 * if the word at rec+8 is 0x160, the low 12 bits of
 * D_8020A714 when (index == 0) matches (D_8020C038 != 0),
 * else of D_8020A710; else 0, or D_8012DE89[word at rec+4 *
 * 3 + index] + 0x112 when the word at D_8020A7F4+4 is
 * nonzero. Returns if value is nonzero and equals the word
 * at a1+8, or if the word at a1+0xC equals the word at rec+8.
 * If value differs from the word at a1+8, stores value there
 * and stores D_8012DCF0[value] (plus 0x100 when nonzero) at
 * a1+0xC; else stores the word at rec+8 at a1+0xC. Finally,
 * if the word at rec+8 is -1, stores s16 0xFF at a2+2; else
 * zeroes the s16 at a2+2, stores (char *)word at a1+4 +
 * 2 * u16 at (word at a1+4 + 2 * word at a1+0xC) at a2+8,
 * and clears bit 0x4000 of the u16 at a2+0.
 */

extern u8 D_8012DE89[];
extern u8 D_8012DCF0[];

#ifdef NON_MATCHING
s32 gameUpdateEffectRecordStream(s32 index, char *a1, char *a2) {
    char *rec = (char *)D_801224C0 + index * 728;
    s32 value;
    if (a1 == 0 || *(s32 *)a1 == 0) {
        return 0;
    }
    if (*(s32 *)(rec + 8) == 0x160) {
        value = ((index == 0) == (D_8020C038 != 0) ? D_8020A714
                                                   : D_8020A710) &
                0xFFF;
    } else if (*(s32 *)((char *)D_8020A7F4 + 4) != 0) {
        value = D_8012DE89[*(s32 *)(rec + 4) * 3 + index] + 0x112;
    } else {
        value = 0;
    }
    if (value != 0 && value == *(s32 *)(a1 + 8)) {
        return 0;
    }
    if (*(s32 *)(a1 + 0xC) == *(s32 *)(rec + 8)) {
        return 0;
    }
    if (value != *(s32 *)(a1 + 8)) {
        s32 byte;
        *(s32 *)(a1 + 8) = value;
        byte = D_8012DCF0[value];
        *(s32 *)(a1 + 0xC) = byte != 0 ? byte + 0x100 : byte;
    } else {
        *(s32 *)(a1 + 0xC) = *(s32 *)(rec + 8);
    }
    if (*(s32 *)(rec + 8) == -1) {
        *(s16 *)(a2 + 2) = 0xFF;
        return 0;
    }
    {
        char *table = *(char **)(a1 + 4);
        u16 head = *(u16 *)a2;
        u16 link = *(u16 *)(table + *(s32 *)(a1 + 0xC) * 2);
        *(s16 *)(a2 + 2) = 0;
        *(char **)(a2 + 8) = table + link * 2;
        *(u16 *)a2 = head & 0xBFFF;
    }
    return 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/gameUpdateEffectRecordStream.s")
#endif
