/* NON_MATCHING candidate (wave188 w4) -- NOT matched. Piece: src/f3E59C.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800D5DBC(s32 id, s32 value)
 * (no prototype in include/prototypes.h. D_8020AD74/78/6C are
 * struct pointers in include/globals.h, cast to char* at the
 * use site; D_8020C234, D_801308BC, D_801308CC are not in the
 * header, local externs below.)
 *
 * No-op unless the s16 at D_8020AD74+0x30 is nonzero and id
 * differs from the byte at D_8020AD74+0x58. Picks a table
 * pointer: byte b = *(s8 *)(*(char **)D_8020C234-word +
 * *(s32 *)(D_8020AD78+0x5C)) indexes the s8 table D_801308BC;
 * if that entry is >= 0 the pointer is &D_801308BC[b], else it
 * is &D_801308CC[2 * (s8)(-1 - entry) + (bit 0x80 of the byte
 * at D_8020AD74+0x26 ? 0 : 1)]. The pointer is stored at
 * D_8020AD6C+0x138 and D_8020AD74+0x5C, id at D_8020AD6C+0x13C
 * and (as a byte) D_8020AD74+0x58, value at D_8020AD74+0x54,
 * and bit 0x00020000 of the word at D_8020AD6C+0x104 is cleared.
 */

extern s32 D_8020C234;
extern s8 D_801308BC[];
extern char D_801308CC[];

#ifdef NON_MATCHING
void func_800D5DBC(s32 id, s32 value) {
    char *p74 = (char *)D_8020AD74;
    char *p6c = (char *)D_8020AD6C;
    s8 entry;
    s8 index;
    char *picked;
    if (*(s16 *)(p74 + 0x30) == 0) {
        return;
    }
    if (id == *(u8 *)(p74 + 0x58)) {
        return;
    }
    index = *(s8 *)((char *)D_8020C234 +
                     *(s32 *)((char *)D_8020AD78 + 0x5C));
    entry = D_801308BC[index];
    if (entry >= 0) {
        picked = (char *)&D_801308BC[index];
    } else {
        picked = &D_801308CC[2 * (s8)(-1 - entry) +
                             ((*(u8 *)(p74 + 0x26) & 0x80) ? 0 : 1)];
    }
    *(char **)(p6c + 0x138) = picked;
    *(char **)(p74 + 0x5C) = picked;
    *(s32 *)(p6c + 0x13C) = id;
    *(u8 *)(p74 + 0x58) = (u8)*(s32 *)(p6c + 0x13C);
    *(s32 *)(p74 + 0x54) = value;
    *(s32 *)(p6c + 0x104) &= 0xFFFDFFFF;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3E59C/func_800D5DBC.s")
#endif
