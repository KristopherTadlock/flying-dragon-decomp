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

typedef struct { int p0; int a; int p8; int b; unsigned int c; int p14; int x[16]; int y[16]; unsigned char b1[16]; unsigned char b2[16]; int z[16]; short xf; int pad[3]; } Src_func_8010A170;
typedef struct { int a; int b; unsigned int c; int x[16]; int y[16]; unsigned char b1[16]; unsigned char b2[16]; int z[16]; } Dst_func_8010A170;
void func_8010A05C_func_8010A170(Src_func_8010A170 *, void *);
void func_80109D64_func_8010A170(Src_func_8010A170 *, short *);
void func_8010A170(void **a, Dst_func_8010A170 *b, unsigned int n) {
    Src_func_8010A170 local;
    int i;
    func_8010A05C_func_8010A170(&local, *a);
    do {
        b->a = local.a;
        b->b = local.b;
        b->c = local.c;
        for (i = 0; i < 16; i++) {
            b->x[i] = local.x[i];
            b->y[i] = local.y[i];
            b->b1[i] = local.b1[i];
            b->b2[i] = local.b2[i];
            b->z[i] = local.z[i];
        }
        func_80109D64_func_8010A170(&local, &local.xf);
        if (local.xf == 4) {
            break;
        }
    } while (local.b < n);
}

typedef struct { char pad[0xC]; int unkC; } S_func_8010A2DC;
int func_8010A2DC(S_func_8010A2DC *arg0) {
    return arg0->unkC;
}

       
extern f64 D_80137130_func_8010A2E4;
typedef struct { u8 pad[0x40]; u32 unk40; } Inner_func_8010A2E4;
typedef struct { Inner_func_8010A2E4 *unk0; } S_func_8010A2E4;
u32 func_8010A2E4(S_func_8010A2E4 *arg0, f32 arg1, u32 arg2) {
    return (u32) ((f64) arg1 * D_80137130_func_8010A2E4 * (f64) arg0->unk0->unk40 / (f64) arg2);
}

struct Inner_func_8010A3E0 { char pad[0x40]; unsigned int unk40; };
extern double D_80137138_func_8010A3E0;
float func_8010A3E0(struct Inner_func_8010A3E0 **arg0, int arg1, unsigned int arg2) {
    return ((float) arg1 * (float) arg2) / ((float) (*arg0)->unk40 * D_80137138_func_8010A3E0);
}
