/* NON_MATCHING candidate (wave191 w4) -- NOT matched. Piece: src/f11CA0.c.
 * Best known diff: trunc 3 words (docs/near-misses.md,
 * waves 134-135).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800A89E4(s32 idx) -- matches prototypes.h.
 * D_801224C0 is a header struct pointer and
 * D_8020B780/D_8020AEA8 header struct arrays, all cast to
 * char* at the use sites; no global is redeclared.
 *
 * Initialises fighter idx: elem = D_8020B780 + 1116*idx,
 * aux = D_801224C0 + 728*idx, src = D_8020AEA8 + 764*idx.
 * Calls func_800F9C44(elem), func_800F9AA8(src),
 * func_800F99A8(src). Sets elem[1] = idx + 0xE, elem[2] =
 * 0x84 for idx 0 else 0x44, copies the s16 at elem+0x172
 * to src+0xA and elem+0x30, zeroes elem+0x20 and (by
 * reading it back) elem+0x8, sets elem+0xC to 0x1E for
 * idx 0 else -0x1E, elem[0x35]/elem[0x26] to 0x80 for
 * idx 0 else 0, and elem[0x3C]/[0x3A]/[0x3B] from
 * src[0xA4]/[0xA6]/[0xA7]. In aux: f32 at +0x18 is 72.0
 * for idx 0 else -72.0, +0x8 points at the D_8020AEA8
 * base (not the element, as the asm stores it), +0x104
 * is masked with 0x3FFFF, +0x268 gains 0x80, and the
 * f32s at +0x1C/+0x20/+0x24/+0x28/+0x2C/+0x100 are zeroed.
 */

#ifdef NON_MATCHING
void func_800A89E4(s32 idx) {
    char *elem = (char *)D_8020B780 + 1116 * idx;
    char *aux = (char *)D_801224C0 + 728 * idx;
    char *src = (char *)D_8020AEA8 + 764 * idx;
    s16 word;

    func_800F9C44(elem);
    func_800F9AA8(src);
    func_800F99A8(src);
    elem[1] = idx + 0xE;
    elem[2] = elem == (char *)D_8020B780 ? 0x84 : 0x44;
    word = *(s16 *)(elem + 0x172);
    *(s16 *)(src + 0xA) = word;
    *(s16 *)(elem + 0x20) = 0;
    *(s16 *)(elem + 0x8) = *(s16 *)(elem + 0x20);
    *(s16 *)(elem + 0x30) = word;
    *(s16 *)(elem + 0xC) = idx == 0 ? 0x1E : -0x1E;
    elem[0x35] = idx == 0 ? 0x80 : 0;
    elem[0x26] = idx == 0 ? 0x80 : 0;
    elem[0x3C] = src[0xA4];
    elem[0x3A] = src[0xA6];
    elem[0x3B] = src[0xA7];
    *(f32 *)(aux + 0x18) = idx == 0 ? 72.0f : -72.0f;
    *(char **)(aux + 0x8) = (char *)D_8020AEA8;
    *(s32 *)(aux + 0x104) &= 0x3FFFF;
    *(s32 *)(aux + 0x268) |= 0x80;
    *(f32 *)(aux + 0x20) = 0.0f;
    *(f32 *)(aux + 0x1C) = 0.0f;
    *(f32 *)(aux + 0x100) = 0.0f;
    *(f32 *)(aux + 0x2C) = 0.0f;
    *(f32 *)(aux + 0x28) = 0.0f;
    *(f32 *)(aux + 0x24) = 0.0f;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f11CA0/func_800A89E4.s")
#endif
