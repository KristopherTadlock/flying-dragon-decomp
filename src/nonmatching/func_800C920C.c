/* NON_MATCHING candidate (wave190 w4) -- NOT matched. Piece: src/f33D00.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 func_800C920C(char *rec)
 * (no prototype in include/prototypes.h. D_80135C48 is not in
 * include/globals.h, local extern below; gameEffectCallbackKeepAliveUnlessFighterUnk2C1 has an
 * unspecified prototype and only its address is taken. The
 * stack buffer passed to func_8011D3B8 is declared f32[3];
 * its true size is not visible from this function.)
 *
 * Timer/spawner state in rec bytes +0x5C (count), +0x5D
 * (target), +0x5E (current), pointers at +0x70/+0x74. If
 * count is 0: count becomes the byte at *(rec+0x74)+5 plus 1
 * (forced to 2 if that wraps to 1), target and current become
 * the low byte of the s16 at *(rec+0x74)+0xA, rec+0x74
 * advances to *( *(rec+0x70)+8 ), returns 1. If the word at
 * *(rec+0x70)+8 differs from rec+0x74, returns 0. If current
 * has not reached target, current increments, returns 1.
 * Otherwise count decrements (returning 0 if it reaches 0),
 * current resets to 0, and if the pointer at rec+0x1C is
 * null, returns 1. Else func_8011D3B8(word at rec+0x14, pos)
 * fills pos and gameAllocEffectObject allocates an object with flags
 * 0x8020, pos, callback gameEffectCallbackKeepAliveUnlessFighterUnk2C1, rec+0x70, rec+0x74,
 * the f32 at src+4, three zeros, and src-derived pointers
 * (src = *(rec+0x1C): *(src+8) plus twice the u16s at
 * *(src+0xC)+2 and +4, and the word at src+0x14). If an
 * object was allocated, three bytes from
 * D_80135BD0+3*(word at *(rec+0x70)+4) are copied to
 * obj+0x58..0x5A, and unless that word is in 9..0x13 the
 * f32 D_80135C48 is stored at obj+0x60 and obj+0x64.
 * Returns 1.
 */

extern f32 D_80135C48;

#ifdef NON_MATCHING
s32 func_800C920C(char *rec) {
    s32 count = (u8)rec[0x5C];
    char *src;
    char *obj;
    f32 pos[3];
    s32 kind;

    if (count == 0) {
        char *cur = *(char **)(rec + 0x74);
        s32 n = (u8)cur[5] + 1;
        rec[0x5C] = n;
        if ((n & 0xFF) == 1) {
            rec[0x5C] = 2;
        }
        rec[0x5D] = *(s16 *)(cur + 0xA);
        rec[0x5E] = *(s16 *)(cur + 0xA);
        *(char **)(rec + 0x74) =
            *(char **)(*(char **)(rec + 0x70) + 8);
        return 1;
    }
    if (*(char **)(*(char **)(rec + 0x70) + 8)
        != *(char **)(rec + 0x74)) {
        return 0;
    }
    if ((u8)rec[0x5D] != (u8)rec[0x5E]) {
        rec[0x5E] = (u8)rec[0x5E] + 1;
        return 1;
    }
    rec[0x5C] = count - 1;
    if (((count - 1) & 0xFF) == 0) {
        return 0;
    }
    rec[0x5E] = 0;
    src = *(char **)(rec + 0x1C);
    if (src == 0) {
        return 1;
    }
    func_8011D3B8(*(s32 *)(rec + 0x14), pos);
    obj = (char *)gameAllocEffectObject(
        0x8020, (s32)pos, (s32)gameEffectCallbackKeepAliveUnlessFighterUnk2C1,
        (Struct_801224C0 *)*(char **)(rec + 0x70),
        *(char **)(rec + 0x74), *(f32 *)(src + 4), 0, 0, 0,
        (s32)(*(char **)(src + 8)
              + 2 * *(u16 *)(*(char **)(src + 0xC) + 2)),
        (s32)(*(char **)(src + 8)
              + 2 * *(u16 *)(*(char **)(src + 0xC) + 4)),
        *(s32 *)(src + 0x14));
    if (obj != 0) {
        kind = *(s32 *)(*(char **)(rec + 0x70) + 4);
        obj[0x58] = D_80135BD0[3 * kind];
        obj[0x59] = D_80135BD0[3 * kind + 1];
        obj[0x5A] = D_80135BD0[3 * kind + 2];
        if (kind < 9 || kind >= 0x14) {
            *(f32 *)(obj + 0x60) = D_80135C48;
            *(f32 *)(obj + 0x64) = D_80135C48;
        }
    }
    return 1;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f33D00/func_800C920C.s")
#endif
