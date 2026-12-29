/* NON_MATCHING candidate (wave184 w5) -- NOT matched. Piece: src/f6E320.c.
 *
 * guMtxL2F [confident identification, docs/libultra-identification.md]
 * void func_801038D8(f32 mf[4][4], Mtx *m)
 * (no prototype in include/prototypes.h -- no jal caller found in ROM;
 * address-taken or dead. Inverse of matched func_80103720 guMtxF2L.)
 *
 * Converts a fixed-point Mtx (s16 integer parts, then u16 fraction
 * parts, 0x20 bytes each) to a float 4x4: each element is the s32
 * fixed-point value (int<<16 | frac) scaled by 2^-16 (the asm's
 * 0x37800000 constant). The asm walks the matrix two elements per
 * word (even element from the high halves, odd from the low halves);
 * the element-wise form below is the same arithmetic.
 */

/* Local view: no Mtx type in include/structs.h yet. Layout from asm:
 * integer halves at +0x00, fraction halves at +0x20. */
typedef struct {
    s16 i[4][4]; /* +0x00 */
    u16 f[4][4]; /* +0x20 */
} MtxView;

#ifdef NON_MATCHING
void func_801038D8(f32 mf[4][4], MtxView *m) {
    s32 r, c;
    for (r = 0; r < 4; r++) {
        for (c = 0; c < 4; c++) {
            mf[r][c] = (f32)(((s32)m->i[r][c] << 16) | m->f[r][c])
                       * (1.0f / 65536.0f);
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f6E320/func_801038D8.s")
#endif
