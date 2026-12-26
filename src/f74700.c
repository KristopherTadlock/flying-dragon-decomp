#include "common.h"

typedef struct { int p0; int a; int p8; int b; int c; int p14; int x[16]; int y[16]; unsigned char b1[16]; unsigned char b2[16]; int z[16]; } Src_func_80109B00;
typedef struct { int a; int b; int c; int x[16]; int y[16]; unsigned char b1[16]; unsigned char b2[16]; int z[16]; } Dst_func_80109B00;
void func_80109B00(Src_func_80109B00 *s, Dst_func_80109B00 *d) {
    int i;
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
    for (i = 0; i < 16; i++) {
        d->x[i] = s->x[i];
        d->y[i] = s->y[i];
        d->b1[i] = s->b1[i];
        d->b2[i] = s->b2[i];
        d->z[i] = s->z[i];
    }
}


typedef struct { int a; int b; int c; int d[16]; int e[16]; unsigned char f[16]; unsigned char g[16]; int h[16]; } Src_func_80109BA0;
typedef struct { int p0; int a; int p1; int b; int c; int p2; int d[16]; int e[16]; unsigned char f[16]; unsigned char g[16]; int h[16]; } Dst_func_80109BA0;
void func_80109BA0(Dst_func_80109BA0 *dst, Src_func_80109BA0 *src) {
    int i;
    dst->a = src->a; dst->b = src->b; dst->c = src->c;
    for (i = 0; i < 16; i++) {
        dst->d[i] = src->d[i]; dst->e[i] = src->e[i];
        dst->f[i] = src->f[i]; dst->g[i] = src->g[i]; dst->h[i] = src->h[i];
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f74700/func_80109C40.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f74700/func_80109D04.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f74700/func_80109D64.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f74700/func_8010A05C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f74700/func_8010A170.s")

typedef struct { char pad[0xC]; int unkC; } S_func_8010A2DC;
int func_8010A2DC(S_func_8010A2DC *arg0) {
    return arg0->unkC;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f74700/func_8010A2E4.s")

struct Inner_func_8010A3E0 { char pad[0x40]; unsigned int unk40; };
extern double D_80137138_func_8010A3E0;
float func_8010A3E0(struct Inner_func_8010A3E0 **arg0, int arg1, unsigned int arg2) {
    return ((float) arg1 * (float) arg2) / ((float) (*arg0)->unk40 * D_80137138_func_8010A3E0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f74700/func_8010A44C.s")
