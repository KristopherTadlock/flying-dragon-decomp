/* NON_MATCHING candidate (wave187 w4) -- NOT matched. Piece: src/f436B0.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800DEEFC(void)  (no prototype in include/prototypes.h;
 * the D_8020ADxx globals are struct pointers in
 * include/globals.h, cast to the asm's byte view. The asm
 * re-loads each global at every access; the clean C reads them
 * through the same pointers, so it matches as long as nothing
 * else writes them concurrently.)
 *
 * Flag cleanup gated on bit 0x08 of D_8020AD64 byte 0x79. The
 * byte at *(D_8020AD68+0xEC) + *(s16*)(D_8020AD64+4) is tested
 * for bit 0x40 in both paths and aborts the cleanup. For modes
 * *(s32*)(D_8020AD5C+4) in {3, 4, 0x14}, a nonzero word at
 * D_8020AD5C+0x27C also aborts; otherwise it clears bit 0x08
 * of byte 0x79, the low three bits of byte 0x78 and the word
 * at D_8020AD64+0x70, and bit 0x40 of D_8020AD60 byte 0x76.
 * Other modes clear only bit 0x08 of byte 0x79.
 */


#ifdef NON_MATCHING
void func_800DEEFC(void) {
    u8 *obj = (u8 *)D_8020AD64;
    s32 mode;
    u8 *ptr;
    if ((obj[0x79] & 0x08) == 0) {
        return;
    }
    mode = *(s32 *)((u8 *)D_8020AD5C + 4);
    ptr = *(u8 **)((u8 *)D_8020AD68 + 0xEC) + *(s16 *)(obj + 4);
    if (mode == 3 || mode == 4 || mode == 0x14) {
        if ((ptr[0] & 0x40) != 0) {
            return;
        }
        if (*(s32 *)((u8 *)D_8020AD5C + 0x27C) != 0) {
            return;
        }
        obj[0x79] &= 0xF7;
        obj[0x78] &= 0xF8;
        *(s32 *)(obj + 0x70) = 0;
        ((u8 *)D_8020AD60)[0x76] &= 0xBF;
    } else {
        if ((ptr[0] & 0x40) != 0) {
            return;
        }
        obj[0x79] &= 0xF7;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DEEFC.s")
#endif
