/* NON_MATCHING candidate (wave187 w4) -- NOT matched. Piece: src/f1E8D0.c.
 * Best known diff: 76 (docs/near-misses.md wave 158, stale main).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800B3F88(s32 row, s32 col, s32 idx)
 * (prototype in include/prototypes.h; D_8016B510 not in
 * include/globals.h and ((u8 *)&D_8012A788) is a struct there, both
 * declared locally as byte views.)
 *
 * Writes a run of consecutive u16 values into the pixel buffer
 * of the object D_8016B510 points to (pixels at +0, width u8 at
 * +0x14), starting at pixels[row * width + col]. The run length
 * (s16) and first value (u16, wrapping) come from the 4-byte
 * entry ((u8 *)&D_8012A788)[idx]. No-op when the object pointer is null
 * or the length is zero; the asm's unrolled loop assumes a
 * non-negative length, as does the clean loop. Sibling of
 * func_800B405C (same buffer, 0xFFFF fill).
 */

extern void *D_8016B510;

#ifdef NON_MATCHING
void func_800B3F88(s32 row, s32 col, s32 idx) {
    u8 *obj = (u8 *)D_8016B510;
    u8 *entry = ((u8 *)&D_8012A788) + idx * 4;
    s16 count;
    u16 value;
    u16 *p;
    s32 i;
    if (obj == NULL) {
        return;
    }
    count = *(s16 *)entry;
    value = *(u16 *)(entry + 2);
    if (count == 0) {
        return;
    }
    p = *(u16 **)obj + (u32)row * obj[0x14] + col;
    for (i = 0; i < count; i++) {
        p[i] = value++;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1E8D0/func_800B3F88.s")
#endif
