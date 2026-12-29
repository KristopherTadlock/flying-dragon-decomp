/* NON_MATCHING candidate (wave187 w4) -- NOT matched. Piece: src/f5DA00.c.
 * Best known diff: 180 (docs/near-misses.md wave 158, stale main).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800F3054(s32 idx, s32 slot)
 * (prototype in include/prototypes.h; D_8020C038 is s32 and
 * D_8020FE80/D_8020B780 are structs in include/globals.h, the
 * D_801302xx words are not there; all declared locally as byte
 * views.)
 *
 * Searches 25 records of 0x38 bytes starting at
 * D_8020FE80 + 1400 * D_8020C038 + 0x505E for the byte at
 * D_8013023C[slot - 9], checking four u16 fields 0xE apart in
 * each record; a hit returns without storing. On a miss it
 * copies the word D_80130224[slot] to
 * D_8020B780 + 1116 * idx + 0x2F8, and when slot == 0x10 (the
 * asm compares &D_8013023C[slot] against D_8013024C) also
 * stores 0x1E at +0x420 of the same record.
 */

extern u8 D_8013023C[];
extern s32 D_80130224[];

#ifdef NON_MATCHING
void func_800F3054(s32 idx, s32 slot) {
    u8 *rec = D_8020FE80 + 1400 * D_8020C038 + 0x505E;
    u8 key = D_8013023C[slot - 9];
    u8 *dst;
    s32 i;
    for (i = 0; i < 25; i++) {
        if (key == *(u16 *)rec || key == *(u16 *)(rec + 0xE) ||
            key == *(u16 *)(rec + 0x1C) || key == *(u16 *)(rec + 0x2A)) {
            return;
        }
        rec += 0x38;
    }
    dst = D_8020B780 + 1116 * idx;
    *(s32 *)(dst + 0x2F8) = D_80130224[slot];
    if (slot == 0x10) {
        *(s32 *)(dst + 0x420) = 0x1E;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F3054.s")
#endif
