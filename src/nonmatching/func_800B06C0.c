/* NON_MATCHING candidate (wave189 w4) -- NOT matched. Piece: src/f1A710.c.
 * Best known diff: 40 (docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800B06C0(void *obj, s32 index, s32 arg2)
 * (matches include/prototypes.h. D_8012A084/gameMatchPlaybackState are
 * s32 in include/globals.h.)
 *
 * Entry table is the pointer at obj+0x180, 8-byte entries
 * {offset, packed}; the packed word defaults to 0x80000000
 * when the table or the entry offset is null.
 * If D_8012A084 == 0: only if bit 0x800 of the u16 at
 * *(u16 **)(obj+0x1C8) + word at obj+8 is set, stores the
 * low s16 of the packed word at obj+0x188. Returns.
 * Else: stores index at obj+0x17C (even when index < 0, which
 * then returns), arg2 at obj+0x190, 0 at obj+0x194. If the
 * word at obj+0x1D0 is 1 and gameMatchPlaybackState == 0, adds the float
 * triple at obj+0x1B8 to the one at obj+0x18, adds the float
 * at obj+0x1C4 to the one at obj+0x100, and copies the new
 * obj+0x1C float to obj+0x2B0. Sets the word at obj+0x184 to
 * table + entry offset (0 if either is null), the s16 at
 * obj+0x188 to the packed low half, and the word at obj+0x18C
 * to (packed >> 16) & 0x3FFF. Rewrites the word at obj+0x104
 * as (old & 0xEFF7FFFF) | (packed bit 0x80000000 ? 0 :
 * 0x80000) | (packed bit 0x40000000 ? 0x10000000 : 0), and
 * zeroes the floats at obj+0x1C0/+0x1BC/+0x1B8/+0x1A8/
 * +0x1AC/+0x1A4/+0x1A0.
 */

#ifdef NON_MATCHING
void func_800B06C0(void *obj, s32 index, s32 arg2) {
    char *o = (char *)obj;
    char *table;
    s32 packed;
    if (D_8012A084 == 0) {
        u16 *flags = *(u16 **)(o + 0x1C8);
        if ((flags[*(s32 *)(o + 8)] & 0x800) == 0) {
            return;
        }
        table = *(char **)(o + 0x180);
        packed = 0x80000000;
        if (table != 0 && *(s32 *)(table + index * 8) != 0) {
            packed = *(s32 *)(table + index * 8 + 4);
        }
        *(s16 *)(o + 0x188) = (s16)packed;
        return;
    }
    *(s32 *)(o + 0x17C) = index;
    if (index < 0) {
        return;
    }
    *(s32 *)(o + 0x190) = arg2;
    *(s32 *)(o + 0x194) = 0;
    if (*(s32 *)(o + 0x1D0) == 1 && gameMatchPlaybackState == 0) {
        *(f32 *)(o + 0x18) += *(f32 *)(o + 0x1B8);
        *(f32 *)(o + 0x1C) += *(f32 *)(o + 0x1BC);
        *(f32 *)(o + 0x20) += *(f32 *)(o + 0x1C0);
        *(f32 *)(o + 0x100) += *(f32 *)(o + 0x1C4);
        *(f32 *)(o + 0x2B0) = *(f32 *)(o + 0x1C);
    }
    table = *(char **)(o + 0x180);
    packed = 0x80000000;
    if (table != 0 && *(s32 *)(table + index * 8) != 0) {
        *(s32 *)(o + 0x184) =
            (s32)(table + *(s32 *)(table + index * 8));
        packed = *(s32 *)(table + index * 8 + 4);
    } else {
        *(s32 *)(o + 0x184) = 0;
    }
    *(s16 *)(o + 0x188) = (s16)packed;
    *(s32 *)(o + 0x18C) = ((u32)packed >> 16) & 0x3FFF;
    *(s32 *)(o + 0x104) =
        (*(s32 *)(o + 0x104) & 0xEFF7FFFF) |
        ((packed & 0x80000000) != 0 ? 0 : 0x80000) |
        ((packed & 0x40000000) != 0 ? 0x10000000 : 0);
    *(f32 *)(o + 0x1C0) = 0;
    *(f32 *)(o + 0x1BC) = 0;
    *(f32 *)(o + 0x1B8) = 0;
    *(f32 *)(o + 0x1A8) = 0;
    *(f32 *)(o + 0x1AC) = 0;
    *(f32 *)(o + 0x1A4) = 0;
    *(f32 *)(o + 0x1A0) = 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1A710/func_800B06C0.s")
#endif
