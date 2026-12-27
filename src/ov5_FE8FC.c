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

       
struct S_func_803AE988 { s16 a; s16 b; s16 c; s16 d; u8 pad[0x54]; };
extern u8 D_803B0280_func_803AE988[];
void func_803AE988(struct S_func_803AE988 *arg0) {
    s32 i;
    for (i = 0; i < 0x15; i++, arg0++) {
    if (&D_803B0280_func_803AE988) {}
        arg0->a = i;
        arg0->d = 0;
        arg0->c = 0;
        arg0->b = 0;
    }
}

       

struct B16_func_803AEA04 { u8 b[16]; };
struct S_func_803AEA04 {
    u8 pad0[0x54];
    s32 f54; s32 f58; s32 f5C; s32 f60; s32 f64; s32 f68; s32 f6C;
    u8 pad1[0x94-0x70];
    u8 f94[18];
    u8 pad2[0xF0-0xA6];
    s32 fF0; s32 fF4; s32 fF8; s32 fFC;
    u8 pad3[0x15C-0x100];
    s32 f15C; s32 f160; s32 f164; s32 f168; s32 f16C; s32 f170; s32 f174; s32 f178;
};
extern u8 D_803B02BC_func_803AEA04[];

void func_803AEA04(struct S_func_803AEA04 *arg0) {
    arg0->f58 = 2;
    arg0->f5C = 0;
    arg0->f60 = 0;
    arg0->f54 = 1;
    arg0->f64 = 0;
    arg0->f68 = 0;
    arg0->f6C = 1;
    { u8 *dst = arg0->f94; s32 i; for (i = 0; i < 18; i++) *dst++ = D_803B02BC_func_803AEA04[i]; }

    arg0->fFC = 0;
    arg0->fF0 = 4;
    arg0->fF4 = 2;
    arg0->fF8 = 2;
    if (arg0->f54 == 0) { arg0->f15C = 0; } else { arg0->f15C = 9; }
    arg0->f160 = 0;
    arg0->f164 = 0;
    if (arg0->f54 == 0) { arg0->f168 = 0; } else { arg0->f168 = 9; }
    arg0->f16C = 1;
    arg0->f170 = 0;
    arg0->f174 = 0;
    arg0->f178 = 0;
}

       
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

       
typedef struct Pair_func_803AEBBC { u8 f0; u8 f1; } Pair_func_803AEBBC;
typedef struct Dest_func_803AEBBC { u16 f0; u8 pad[16]; } Dest_func_803AEBBC;
typedef struct E_func_803AEBBC { u16 f0; u8 pad[12]; } E_func_803AEBBC;
typedef struct S_func_803AEBBC {
    u8 pad0[0x2E5E];
    u16 a[2][11][100];
    u8 b[2][11][6];
    Pair_func_803AEBBC c[2][11][5];
    Pair_func_803AEBBC d1[2][11][4];
    Pair_func_803AEBBC d2[2][11][4];
    Dest_func_803AEBBC dest[2][100];
    E_func_803AEBBC e[2][100];
    u8 f[2][11][15];
} S_func_803AEBBC;
void func_803AEBBC(S_func_803AEBBC *s, s32 idx) {
    u32 i;
    u32 j; u32 n;
    for (i = 0; i < 11; i++) {
        s->b[idx][i][5] = 0xFF; s->b[idx][i][4] = 0xFF; s->b[idx][i][3] = 0xFF;
        s->b[idx][i][2] = 0xFF; s->b[idx][i][1] = 0xFF; s->b[idx][i][0] = 0xFF;
    }
    for (i = 0; i < 11; i++) {
        j = 0; while (1) { s->a[idx][i][j] = 0; j++; if (j >= 100) break; }
n = 5; j = 0; while (1) { s->c[idx][i][j].f0 = 0xFF; j++; if (j >= n) break; }
        s->d1[idx][i][1].f0 = 0xFF; s->d2[idx][i][1].f0 = 0xFF;
        s->d1[idx][i][2].f0 = 0xFF; s->d2[idx][i][2].f0 = 0xFF;
        s->d1[idx][i][3].f0 = 0xFF; s->d2[idx][i][3].f0 = 0xFF;
        s->d1[idx][i][0].f0 = 0xFF; s->d2[idx][i][0].f0 = 0xFF;
    }
    for (i = 0; i < 100; i++) s->dest[idx][i].f0 = 0xFF;
    i = 0; while (1) { s->e[idx][i].f0 = 0xFF; i++; if (i >= 100) break; }
    for (i = 0; i < 11; i++) for (j = 0; j < 15; j++) s->f[idx][i][j] = 0xFF;
}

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
