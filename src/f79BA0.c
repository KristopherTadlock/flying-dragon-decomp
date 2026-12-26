#include "common.h"

void func_80114B10();
void func_80111524();
void func_801114F0();
struct S_func_8010EFA0{char pad[0x14];int a;int b;};
void func_8010EFA0(struct S_func_8010EFA0 *s)
{
func_80114B10(s,func_80111524,func_801114F0,3);
s->a = 0;
s->b = 1;
}

void func_80114B10_func_8010EFE4();
void func_8010F810();
void func_8010F7E0();
struct S_func_8010EFE4 { char pad[0x14]; int a; int b; int c; };
void func_8010EFE4(struct S_func_8010EFE4 *s, int x, int y) {
    func_80114B10_func_8010EFE4(s, func_8010F810, func_8010F7E0, 7);
    s->a = 0;
    s->b = y;
    s->c = x;
}

typedef struct { char pad[0x14]; int f14; int f18; int f1C; } S_func_8010F038;
void func_80114B10_func_8010F038();
int func_801113E0();
int func_80111410();
void func_8010F038(S_func_8010F038 *a0, int a1, int a2) {
    func_80114B10_func_8010F038(a0, func_80111410, func_801113E0, 6);
    a0->f14 = 0;
    a0->f18 = a2;
    a0->f1C = a1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f79BA0/func_8010F08C.s")

typedef struct { char pad[0x14]; int unk14; int unk18; char pad2[0x14]; int unk30; char pad3[8]; int unk3C; int unk40; int unk44; } S_func_8010F114;
void func_8010FFDC(void);
void func_8010F930(void);
void func_80114B10_func_8010F114(S_func_8010F114 *, void (*)(void), void (*)(void), int);
int func_80107BB0(int, int, int, int, int);
void func_8010F114(S_func_8010F114 *arg0, int (*arg1)(void *), int arg2) {
    func_80114B10_func_8010F114(arg0, func_8010FFDC, func_8010F930, 0);
    arg0->unk14 = func_80107BB0(0, 0, arg2, 1, 0x20);
    arg0->unk18 = func_80107BB0(0, 0, arg2, 1, 0x20);
    arg0->unk30 = arg1((char *)arg0 + 0x34);
    arg0->unk3C = 0;
    arg0->unk40 = 1;
    arg0->unk44 = 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f79BA0/func_8010F1BC.s")

void func_8010F260(short *a) {
    int i; int x; short v; double d; double e;
    x = a[0] << 14; v = x >> 15;
    a[1] = 0x4000 - v;
    *(int *)&a[0x16] = 1;
    for (i = 0; i < 8; i++)
        a[i + 4] = 0;
    d = v / 16384.0; e = d; a[i + 4] = v; i++;
    for (; i < 16; i++) { e *= d; a[i + 4] = (short)(e * 16384.0); }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f79BA0/func_8010F300.s")
