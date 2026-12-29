#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 guMtxF2L_func_801038A8(f32 (*)[4],char*);
s32 guMtxIdentF_func_801038A8(f32 (*)[4]);

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

/* guMtxF2L (guMtxF2L): Convert a float 4x4 matrix to fixed-point Mtx form. */
s32 guMtxF2L(float mf[4][4], char *m) {
    int *ip;
    int *fp;
    int i;
    int j;
    int tmp0;
    int tmp1;
    ip = &((s32 (*)[4])((char*)(m)))[0][0];
    fp = &((s32 (*)[4])((char*)(m)))[2][0];
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 2; j++) {
            tmp0 = (int)(mf[i][j*2] * 65536.0f);
            tmp1 = (int)(mf[i][j*2+1] * 65536.0f);
            *ip++ = (tmp0 & 0xFFFF0000) | (tmp1 >> 16 & 0xFFFF);
            *fp++ = ((tmp0 << 16) & 0xFFFF0000) | (tmp1 & 0xFFFF);
        }
    }
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

/* guMtxIdentF (guMtxIdentF): Set a float 4x4 matrix to identity. */
s32 guMtxIdentF(float m[4][4]) {
    int i;
    int j;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            m[i][j] = (i == j) ? 1.0f : 0.0f;
        }
    }
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



/* guMtxIdent (guMtxIdent): Fixed-point identity matrix. */
int guMtxIdent(int a) {
    char buf[0x40];
    guMtxIdentF_func_801038A8(buf);
    return guMtxF2L_func_801038A8(buf, a);
}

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
