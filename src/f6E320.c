#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 func_80103720_func_801038A8(f32 (*)[4],char*);
s32 func_80103820_func_801038A8(f32 (*)[4]);

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

s32 func_80103720(float mf[4][4], char *m) {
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

s32 func_80103820(float m[4][4]) {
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



int func_801038A8(int a) {
    char buf[0x40];
    func_80103820_func_801038A8(buf);
    return func_80103720_func_801038A8(buf, a);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f6E320/func_801038D8.s")
