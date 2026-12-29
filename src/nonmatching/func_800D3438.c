/* NON_MATCHING candidate (wave189 w4) -- NOT matched. Piece: src/f3B9F0.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800D3438(Struct_801224C0 *unused)
 * (matches include/prototypes.h; the argument is never read.
 * D_8020AD78/D_8020AD74/D_8020AD64/D_8020AD60 are struct
 * pointers in include/globals.h, cast to char* at the use
 * site; D_80130540 is u8[], D_8020FED4 is s32.
 * D_80130560/D_80130598 are not in the header, local externs
 * below. Callees are in include/prototypes.h;
 * func_800D4868's header prototype takes an s32, the asm
 * passes the byte just stored at D_8020AD64+0x36.)
 *
 * Walks 4-byte entries (two s16) at the pointer at
 * D_8020AD78+0x134 until the first s16 is 0xFF. For an entry
 * whose first s16 equals the s16 at D_8020AD74+4, if
 * func_800CE1A0(D_80130540[word at D_8020AD74+0x174]) is
 * nonzero, scans i in 0..4 over the bytes at
 * D_80130560 + entry[1] * 5: where func_800CE1A0(byte) is
 * nonzero, stores D_80130598[i] at D_8020AD64+0x36; if that
 * is 4 and the word at D_8020AD64+0x178 is 0, keeps scanning,
 * else calls func_800D4868(that byte), sets bits 0xC0 of the
 * byte at D_8020AD64+0x28, sets the byte at D_8020AD60+2 to
 * 8 (0x10 if D_8020FED4 == 0), calls func_800D1ACC() and
 * returns.
 */

extern u8 D_80130560[];
extern u8 D_80130598[];

#ifdef NON_MATCHING
void func_800D3438(Struct_801224C0 *unused) {
    s16 *entry = *(s16 **)((char *)D_8020AD78 + 0x134);
    char *p74 = (char *)D_8020AD74;
    s32 i;
    while (entry[0] != 0xFF) {
        if (*(s16 *)(p74 + 4) == entry[0] &&
            func_800CE1A0(D_80130540[*(s32 *)(p74 + 0x174)]) != 0) {
            for (i = 0; i < 5; i++) {
                if (func_800CE1A0(D_80130560[entry[1] * 5 + i]) != 0) {
                    char *p64 = (char *)D_8020AD64;
                    *(u8 *)(p64 + 0x36) = D_80130598[i];
                    if (*(u8 *)(p64 + 0x36) == 4 &&
                        *(s32 *)(p64 + 0x178) == 0) {
                        continue;
                    }
                    func_800D4868(*(u8 *)(p64 + 0x36));
                    p64 = (char *)D_8020AD64;
                    *(u8 *)(p64 + 0x28) |= 0xC0;
                    *(u8 *)((char *)D_8020AD60 + 2) = 8;
                    if (D_8020FED4 == 0) {
                        *(u8 *)((char *)D_8020AD60 + 2) = 0x10;
                    }
                    func_800D1ACC();
                    return;
                }
            }
        }
        entry += 2;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3B9F0/func_800D3438.s")
#endif
