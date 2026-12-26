#include "common.h"


typedef struct { int f0; int f4; int f8; } S_func_801077A0;
typedef struct { char pad[0x3C]; int f3C; } E_func_801077A0;
extern E_func_801077A0 D_8020E970_func_801077A0[];
extern unsigned char D_8020E920_func_801077A0;
void func_8010DB00_func_801077A0();
void func_8010DA00_func_801077A0(int, E_func_801077A0 *);
void func_80102070_func_801077A0(int, int, int);
void func_8010DB44_func_801077A0();
void *memset(void *, int, int);
int func_801077A0(S_func_801077A0 *s, int a1) {
    int dummy[2];
    unsigned char *p;
    int ret;
    int i;
    p = (unsigned char *)&D_8020E970_func_801077A0[s->f8];
    if (!(s->f0 & 8)) return 5;
    func_8010DB00_func_801077A0();
    D_8020E970_func_801077A0[s->f8].f3C = 1;
    p += s->f8;
    for (i = 0; i < 0x20; ) {
        p[i + 6] = a1;
        i++;
    }
    D_8020E920_func_801077A0 = 0xFE;
    func_8010DA00_func_801077A0(1, &D_8020E970_func_801077A0[s->f8]);
    func_80102070_func_801077A0(s->f4, 0, 1);
    func_8010DA00_func_801077A0(0, &D_8020E970_func_801077A0[s->f8]);
    func_80102070_func_801077A0(s->f4, 0, 1);
    ret = p[2] & 0xC0;
    if (ret == 0) {
        if (a1 == 0) {
            if (p[0x26] != 0) ret = 4;
        } else {
            if (p[0x26] != 0xEB) ret = 4;
        }
    }
    func_8010DB44_func_801077A0();
    return ret;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f723A0/func_80107908.s")


typedef struct { int f0; int f4; int f8; char pad[0x59]; unsigned char f65; } S_func_80107A14;
extern unsigned char D_8020E970_func_80107A14[];
int func_8010EB70(S_func_80107A14 *, int);
int func_8010E940(int, int, int, unsigned char *);
void func_80107908(int, unsigned char *);
int func_80107A14(int a0, S_func_80107A14 *s, int a2) {
    int v;
    unsigned char buf[0x20];
    s->f4 = a0;
    s->f8 = a2;
    s->f65 = 0xFF;
    s->f0 = 0;
    v = func_8010EB70(s, 0xFE);
    if (v == 2) v = func_8010EB70(s, 0x80);
    if (v != 0) return v;
    v = func_8010E940(a0, a2, 0x400, buf);
    if (v == 2) v = 4;
    if (v != 0) return v;
    if (buf[0x1F] == 0xFE) return 0xB;
    v = func_8010EB70(s, 0x80);
    if (v == 2) v = 4;
    if (v != 0) return v;
    v = func_8010E940(a0, a2, 0x400, buf);
    if (v == 2) v = 4;
    if (v != 0) return v;
    if (buf[0x1F] != 0x80) return 0xB;
    if (!(s->f0 & 8)) func_80107908(a2, D_8020E970_func_80107A14 + a2 * 0x40);
    s->f0 = 8;
    return 0;
}

struct S_func_80107B70{int unk0;int unk4;int unk8;int unkc;};
void func_80107B70(struct S_func_80107B70*a0,int a1,int a2){int t=16-(a1&15); if(t!=16) a0->unk0=a1+t; else a0->unk0=a1; a0->unk8=a2; a0->unkc=0; a0->unk4=a0->unk0;}
