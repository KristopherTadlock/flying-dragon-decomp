#include "common.h"

       
extern void func_803B01FC_func_803AE8EC(s32, s32);
s32 func_803AE8EC(s32 arg0) {
    func_803B01FC_func_803AE8EC(arg0, 0x5D28);
    return 0;
}









typedef struct Dest_func_803AE910 {
    s32 f0;
    u16 f4[6];
} Dest_func_803AE910;
extern u8 D_803B0280_func_803AE910[][6];
void func_803AE910(Dest_func_803AE910 *dest) {
    s32 i;
    s32 j;
    for (i = 0; i < 10; i++, dest++) {
        dest->f0 = 0x5879F;
        for (j = 0; j < 6; j++) {
            dest->f4[j] = D_803B0280_func_803AE910[i][j];
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov5_FE8FC/func_803AE988.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov5_FE8FC/func_803AEA04.s")

       
typedef struct {
    char pad0[0xA8];
    s32 fA8[2]; s32 fB0[2]; s32 fB8[2]; s32 fC0[2]; s32 fC8[2]; s32 fD0[2];
    char padD8[0x10];
    s32 fE8[2];
    char padF0[0x10];
    s32 f100[2];
    char pad108[0xC];
    u8 b114[2][2][9];
    u8 b138[2][2][9];
} S_func_803AEAE4;
extern u8 D_803B02D0_func_803AEAE4[];
void func_803AEAE4(S_func_803AEAE4 *p, s32 a1, s32 a2) {
    s32 i;
    s32 k;
    u8 v;
    p->fB0[a1] = 0;
    p->fB8[a1] = 0;
    p->fC0[a1] = 1;
    p->fC8[a1] = 1;
    p->fD0[a1] = 0;
    p->fE8[a1] = 200;
    for (i = 0; i < 2; i++) {
        for (k = 0; k < 9; k++) {
            v = D_803B02D0_func_803AEAE4[k];
            p->b138[i][a1][k] = v;
            p->b114[i][a1][k] = v;
        }
    }
    p->fA8[a1] = 0;
    if (a2 == 2) {
        p->f100[a1] = 1;
    } else {
        p->f100[a1] = 0;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov5_FE8FC/func_803AEBBC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov5_FE8FC/func_803AED9C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/ov5_FE8FC/func_803AF6C8.s")

       
u8 *func_803B008C(u8 *p, s32 n, u8 c) {
    s32 i;
    for (i = 0; i != n; i++) *p++ = c;
    return p;
}

       
s32 func_803B00E4(u8 *arg0, s32 arg1) {
    s32 i;
    s32 sum;
    arg0 += 4;
    arg1 -= 4;
    i = 0;
    sum = 0;
    for (; i != arg1; i++) {
        sum += *arg0++;
    }
    return sum;
}

       
extern s32 func_803B00E4_func_803B0154(s32*,s32); extern u8 D_803B0270_func_803B0154[];
s32 func_803B0154(s32 *p, s32 a1) {
 u8 *q;
 u8 *r;
 s32 i;
 for (i = 0, q = (u8 *)p + 4, r = D_803B0270_func_803B0154; i < 16; i++, q++, r++) {
  if (*q != *r) return 0;
 }
 if(func_803B00E4_func_803B0154(p,a1)!=*p)return 0;return 1;
}

       
extern s32 func_803B00E4_func_803B01D4(s32*,s32);
void func_803B01D4(s32*p,s32 a1){*p=func_803B00E4_func_803B01D4(p,a1);}

#pragma GLOBAL_ASM("asm/nonmatchings/ov5_FE8FC/func_803B01FC.s")
