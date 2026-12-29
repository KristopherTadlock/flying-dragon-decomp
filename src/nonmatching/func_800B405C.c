/* NON_MATCHING candidate (wave187 w4) -- NOT matched. Piece: src/f1E8D0.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800B405C(s32 row, s32 col, s32 count)
 * (prototype in include/prototypes.h; D_8016B510 not in
 * include/globals.h, declared locally as a byte view.)
 *
 * Fills count u16 pixels with 0xFFFF starting at
 * pixels[row * width + col], where pixels and width (u8 at
 * +0x14) come from the object D_8016B510 points to. No-op when
 * the object pointer is null or count <= 0. The asm unrolls the
 * fill four-wide after a count&3 head; the clean loop is
 * value-identical. Row/width multiply is unsigned (multu).
 */

extern void *D_8016B510;

#ifdef NON_MATCHING
void func_800B405C(s32 row, s32 col, s32 count) {
    u8 *obj = (u8 *)D_8016B510;
    u16 *p;
    s32 i;
    if (obj == NULL || count <= 0) {
        return;
    }
    p = *(u16 **)obj + (u32)row * obj[0x14] + col;
    for (i = 0; i < count; i++) {
        p[i] = 0xFFFF;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1E8D0/func_800B405C.s")
#endif
