#include "types.h"
#include "structs.h"
#include "globals.h"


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









int func_8010EE20(int);
typedef struct { unsigned char b[39]; } B_func_80107908;
void func_80107908(int count, unsigned char *dst) {
    register unsigned char *p = dst;
    B_func_80107908 buf;
    int i;
    buf.b[0] = 0xff;
    buf.b[1] = 0x23;
    buf.b[2] = 1;
    buf.b[3] = 3;
    buf.b[4] = 0xc0;
    buf.b[5] = func_8010EE20(1536) | 0xc000;
    if (count != 0) for (i = 0; i < count; i++) {
        *p++ = 0;
    }
    *(B_func_80107908 *)p = buf;
    p += 39;
    *p = 0xfe;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_8010EB70(char *, int);
int func_8010E940(int, int, int, unsigned char *);
void func_80107908_func_80107A14(int, unsigned char *);
int func_80107A14(int a0, char *s, int a2) {
    int v;
    unsigned char buf[0x20];
    (*((s32*)((char*)(s)+0x4))) = a0;
    (*((s32*)((char*)(s)+0x8))) = a2;
    (*((u8*)((char*)(s)+0x65))) = 0xFF;
    (*((s32*)((char*)(s)))) = 0;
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
    if (!((*((s32*)((char*)(s)))) & 8)) func_80107908_func_80107A14(a2, ((u8*)&D_8020E970) + a2 * 0x40);
    (*((s32*)((char*)(s)))) = 8;
    return 0;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_80107B70(char*a0,int a1,int a2){int t=16-(a1&15); if(t!=16) (*((s32*)((char*)(a0))))=a1+t; else (*((s32*)((char*)(a0))))=a1; (*((s32*)((char*)(a0)+0x8)))=a2; (*((s32*)((char*)(a0)+0xC)))=0; (*((s32*)((char*)(a0)+0x4)))=(*((s32*)((char*)(a0))));}
