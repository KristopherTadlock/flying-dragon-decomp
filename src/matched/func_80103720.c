/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

/* guMtxF2L (func_80103720): Convert a float 4x4 matrix to fixed-point Mtx form. */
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
