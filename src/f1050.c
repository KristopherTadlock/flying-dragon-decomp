#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_80096450.s")

float func_800AF910(float, float);
float func_801021B0(float, float);
extern double D_801347D0_func_800965DC;
typedef struct { float unk0; float unk4; float unk8; int unkC; } S_func_800965DC;
extern S_func_800965DC D_801224CC_func_800965DC[];
extern S_func_800965DC D_8012263C_func_800965DC;
int func_800965DC(signed char arg0, signed char arg1) {
    float z;
    float x;
    float y;
    float w;
    S_func_800965DC *p;
    int result;
    x = arg0;
    y = arg1;
    z = (float)((double)func_800AF910(y, x) * D_801347D0_func_800965DC);
    w = func_801021B0(x * x + y * y, x);
    p = D_801224CC_func_800965DC; result = 0; while (1) { if (p->unk0 < w && w < p->unk4 && p->unk8 <= z) { result = p->unkC; break; } p++; if (p == &D_8012263C_func_800965DC) break; }
    return result;
}

      

void func_80096450_func_800966C8();
void func_80102070_func_800966C8();
extern s32 D_80122494_func_800966C8;
extern char D_8013F9B0_func_800966C8[];
void func_800966C8(void) {
    s32 x;
    x = D_80122494_func_800966C8;
    func_80096450_func_800966C8();
    if (x == D_80122494_func_800966C8) {
        do {
            func_80102070_func_800966C8(D_8013F9B0_func_800966C8, 0, 1);
        } while (x == D_80122494_func_800966C8);
    }
}


extern char D_80181D98_func_80096730;
int func_801021C0_func_80096730();
int func_80102260_func_80096730();
int func_80102310_func_80096730();
int func_80102070_func_80096730();
int func_80096730(int a0, int a1, int a2) {
    char buf[0x18];
    int v;
    v = func_801021C0_func_80096730(1);
    if (a2 != 0) {
        if (a2 & 1) {
            a2++;
        }
        func_80102260_func_80096730(a1, a2);
        func_80102310_func_80096730(buf, 0, 0, a0, a1, a2, &D_80181D98_func_80096730);
        func_80102070_func_80096730(&D_80181D98_func_80096730, 0, 1);
    }
    return func_801021C0_func_80096730(v);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_800967CC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_80096B24.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_80097248.s")

extern int D_8013FA24_func_800972F4;
extern int D_8013FA20_func_800972F4;
void func_801223E8_func_800972F4();
void func_800972F4(void) { if (D_8013FA24_func_800972F4 != 0) { D_8013FA24_func_800972F4 = 0; func_801223E8_func_800972F4(D_8013FA20_func_800972F4); } }

typedef struct { char pad[8]; unsigned short *unk8; } S_func_8009732C;
extern S_func_8009732C *D_8013FA20_func_8009732C;
extern int D_8013FA24_func_8009732C;
void func_8009732C(void) {
    unsigned short *a;
    unsigned short *b;
    int i;
    a = D_8013FA20_func_8009732C->unk8;
    b = a + D_8013FA24_func_8009732C * 16;
    D_8013FA24_func_8009732C++;
    if (D_8013FA24_func_8009732C >= 0xE) {
        D_8013FA24_func_8009732C = 1;
    }
    for (i = 0; i < 16; i++) {
        unsigned short temp;
        temp = *a;
        *a++ = *b;
        *b++ = temp;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_800973C4.s")

typedef struct { float unk0; float unk4; unsigned char unk8; unsigned char unk9; unsigned char unkA; } S_func_8009746C;
extern double D_801347D8_func_8009746C;
extern double D_801347E0_func_8009746C;
extern float func_801021B0_func_8009746C(float);
extern float func_80102420_func_8009746C(float);
extern float func_80102590_func_8009746C(float);
void func_8009746C(S_func_8009746C *arg0, signed char *arg1, unsigned char *arg2) {
    float a;
    float b;
    float c;
    float p;
    float d;
    float scale;
    float t;
    float q;
    double k1;
    double k2;
    k1 = D_801347D8_func_8009746C;
    k2 = D_801347E0_func_8009746C;
    a = func_80102420_func_8009746C(arg0->unk0 * k1 / k2);
    b = func_80102420_func_8009746C(arg0->unk4 * k1 / k2);
    c = func_80102590_func_8009746C(arg0->unk0 * k1 / k2);
    d = func_80102590_func_8009746C(arg0->unk4 * k1 / k2);
    p = a * b;
    d = -d;
    q = c * b;
    t = p * p + d * d + q * q;
    scale = 120.0f / func_801021B0_func_8009746C(t);
    arg1[0] = p * scale;
    arg1[1] = d * scale;
    arg1[2] = q * scale;
    arg2[0] = arg0->unk8;
    arg2[1] = arg0->unk9;
    arg2[2] = arg0->unkA;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_800975C8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_80097720.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_80097880.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_80097A98.s")










extern s32 D_8013FCF4_func_80098708;
f32 func_80098708(f32 arg0, f32 arg1, f32 arg2, s32 arg3) {
    f32 d;
    if (D_8013FCF4_func_80098708 != 0 && D_8013FCF4_func_80098708 < 8 && arg3 != 0) {
        return arg1;
    }
    d = arg1 - arg0;
    if (arg0 < arg1) {
        if (arg2 < d) {
            return arg0 + arg2;
        }
        return arg1;
    }
    d = -d;
    if (arg2 < d) {
        return arg0 - arg2;
    }
    return arg1;
}


float func_80098794(float a, float b, float c) {
    float d = b - a;
    if (a < b) {
        if (d <= c) {
            return b;
        }
        return a + c;
    }
    d = -d;
    if (d <= c) {
        return b;
    }
    return a - c;
}



f32 func_800987F8(f32 arg0, f32 arg1, f32 arg2) {
    f32 fv0;
    arg0 += arg2;
    if (arg0 > 360.0f) {
        arg0 -= 360.0f;
    }
    if (arg0 < 0.0f) {
        arg0 += 360.0f;
    }
    if (arg2 < 0) {
        arg2 = -arg2;
    }
    fv0 = arg1 - arg0;
    if (arg1 < arg0) {
        fv0 = -fv0;
    }
    if (fv0 <= arg2) {
        arg0 = arg1;
    }
    return arg0;
}

extern double D_80134800_func_80098888;
extern double D_80134808_func_80098888;
extern double D_80134810_func_80098888;
extern double D_80134818_func_80098888;
float func_80098888(float arg0, float arg1, float arg2) {
    float d;
    float ad;
    float r;
    d = arg1 - arg0;
    if (arg1 < arg0) {
        if ((double)d < D_80134800_func_80098888) {
            d = (float)((double)d + D_80134808_func_80098888);
        }
    } else {
        if ((double)d > D_80134810_func_80098888) {
            d = (float)((double)d - D_80134818_func_80098888);
        }
    }
    ad = 0 < d ? d : -d;
    if (d >= 0) {
        if (ad <= arg2) r = arg1; else r = arg0 + arg2;
    } else {
        if (ad <= arg2) r = arg1; else r = arg0 - arg2;
    }
    return r;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_80098980.s")


extern s32 func_801021C0_func_80098A80();
extern void func_80103450_func_80098A80();
extern void func_800ACAC0_func_80098A80();
extern s32 D_80122480_func_80098A80;
extern s32 D_8012247C_func_80098A80;
extern char D_80146C50_func_80098A80;
extern s32 D_80123134_func_80098A80;
extern s32 D_80122468_func_80098A80;
void func_80098A80(s32 arg0, s32 arg1) {
    s32 v = func_801021C0_func_80098A80(1);
    D_80122480_func_80098A80 = arg0;
    D_8012247C_func_80098A80 = arg1;
    func_80103450_func_80098A80(&D_80146C50_func_80098A80, 10);
    D_80123134_func_80098A80 = 0;
    func_801021C0_func_80098A80(v);
    func_800ACAC0_func_80098A80();
    D_80122468_func_80098A80 = 0;
}

extern int D_80122484_func_80098AF0;
int func_801021C0_func_80098AF0();
int func_80098AF0(int a) {
    int x;
    x = func_801021C0_func_80098AF0(1);
    D_80122484_func_80098AF0 = a;
    return func_801021C0_func_80098AF0(x);
}

extern int func_80103530_func_80098B28(void);
int func_80098B28(void) {
    int v = func_80103530_func_80098B28();
    if (v < 0) v = -v;
    return v;
}


int func_80098B28_func_80098B58(void);
int func_80098B58(int a0) {
    return func_80098B28_func_80098B58() % (a0 + 1);
}

int func_80098B58_func_80098BAC();
int func_80098BAC(int arg0) {
    if (arg0 < func_80098B58_func_80098BAC(0x64)) {
        return 1;
    }
    return 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_80098BE4.s")

struct S_func_80098E40{char pad[0xc];int x;};int func_8011CA88();void func_8011D370();void func_80098E40(struct S_func_80098E40 *a,int b,int c){func_8011D370(func_8011CA88(a->x,b,c),c);}


extern u8 D_80123138_func_80098E70;
extern int D_8012312C_func_80098E70;
int func_80098E70(int a) {
    int old;
    D_80123138_func_80098E70 = 0;
    old = D_8012312C_func_80098E70;
    D_8012312C_func_80098E70 = a;
    return old;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_80098E8C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_80098EDC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_80099130.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_800993A8.s")

struct S_func_800995AC_func_800995AC { unsigned short unk0; short unk2; short unk4; short unk6; short unk8; short unkA; char unkC; char unkD; char unkE; unsigned char unkF; };
extern struct S_func_800995AC_func_800995AC D_80122450_func_800995AC;
extern int D_80122420_func_800995AC;
extern int D_80122424_func_800995AC;
extern int D_8012312C_func_800995AC;
void func_80096450_func_800995AC(int);
void func_800995AC(int arg0, int arg1) {
    int i;
    D_80122450_func_800995AC.unk2 = 0;
    D_80122450_func_800995AC.unk4 = 0;
    D_80122450_func_800995AC.unk6 = 0;
    D_80122450_func_800995AC.unk8 = D_80122420_func_800995AC;
    D_80122450_func_800995AC.unkA = D_80122424_func_800995AC;
    D_80122450_func_800995AC.unkC = 0;
    D_80122450_func_800995AC.unkD = 0;
    D_80122450_func_800995AC.unkE = 0;
    D_80122450_func_800995AC.unkF = 0xFF;
    D_80122450_func_800995AC.unk0 = 0xFF;
    D_8012312C_func_800995AC = arg0;
    i = 0xFF;
    do {
        D_80122450_func_800995AC.unkF = i;
        func_80096450_func_800995AC(1);
        i -= arg1;
    } while (i > 0);
    D_80122450_func_800995AC.unk0 = 0;
    func_80096450_func_800995AC(1);
}


struct S_func_80099650 { short unk0; short unk2; short unk4; short unk6; short unk8; short unkA; u8 unkC; u8 unkD; u8 unkE; u8 unkF; };
extern struct S_func_80099650 D_80122450_func_80099650;
extern int D_8012312C_func_80099650;
extern int D_80123134_func_80099650;
extern int D_80122420_func_80099650;
extern int D_80122424_func_80099650;
void func_80096450_func_80099650(int);
void func_800966C8_func_80099650(int);
void func_80099650(int arg0) {
    int i;
    int saved;
    if (D_8012312C_func_80099650 != -1) {
        saved = D_80123134_func_80099650;
        D_80123134_func_80099650 = 0;
        D_80122450_func_80099650.unk2 = 0;
        D_80122450_func_80099650.unk4 = 0;
        D_80122450_func_80099650.unk6 = 0;
        D_80122450_func_80099650.unk8 = D_80122420_func_80099650;
        D_80122450_func_80099650.unkA = D_80122424_func_80099650;
        D_80122450_func_80099650.unkC = D_80122450_func_80099650.unkD = D_80122450_func_80099650.unkE = 0;
        D_80122450_func_80099650.unk0 = 0xFF;
        i = 0;
        do {
            D_80122450_func_80099650.unkF = i;
            func_80096450_func_80099650(1);
            i += arg0;
        } while (i < 0xFF);
        D_80122450_func_80099650.unk0 = 0;
        D_8012312C_func_80099650 = -1;
        func_800966C8_func_80099650(1);
        D_80123134_func_80099650 = saved;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_80099728.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_80099A78.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_80099F88.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_8009A498.s")


typedef struct { char pad[0xC]; int unkC; char pad2[0x100]; unsigned char *unk110; int unk114; } S_func_8009A5D8;
int func_8011CA88_func_8009A5D8();
int func_8011CB10();
int func_8009A5D8(S_func_8009A5D8 *arg0, S_func_8009A5D8 *arg1) {
    unsigned char *p;
    int v;
    if (arg0->unk110 == 0) return 0;
    p = arg0->unk110;
    while (*p != 0) {
        v = func_8011CB10(arg1->unkC, func_8011CA88_func_8009A5D8(arg0->unkC, *p));
        if (v != 0) {
            arg0->unk114 = *p;
            arg1->unk114 = v;
            return 1;
        }
        p++;
    }
    return 0;
}

extern int D_8012249C_func_8009A674;
extern int D_80122460_func_8009A674;
extern int D_8013F594_func_8009A674;
extern int D_8013F590_func_8009A674;
extern int D_8013F598_func_8009A674;
extern struct { short a; short b; short c; short d; short e; short f; unsigned char g; unsigned char h; unsigned char i; unsigned char j; } D_80122450_func_8009A674;
void func_8009A674(int arg0, int arg1, int arg2) {
    if (D_8012249C_func_8009A674 == 0) {
        D_80122460_func_8009A674 = 1;
        D_8013F594_func_8009A674 = arg1;
        D_8013F590_func_8009A674 = 0;
        D_8013F598_func_8009A674 = (arg2 >= 0x15 ? 0x14 : arg2) * 3;
        D_80122450_func_8009A674.a = 2;
        D_80122450_func_8009A674.b = 0;
        D_80122450_func_8009A674.c = 0;
        D_80122450_func_8009A674.d = 0;
        D_80122450_func_8009A674.e = 0x140;
        D_80122450_func_8009A674.f = 0xF0;
        D_80122450_func_8009A674.i = 0;
        D_80122450_func_8009A674.h = 0;
        D_80122450_func_8009A674.g = 0;
        D_80122450_func_8009A674.j = 0;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f1050/func_8009A708.s")


extern int D_8012249C_func_8009A904,D_80122460_func_8009A904,D_8013F594_func_8009A904,D_8013F598_func_8009A904;
void func_8009A904(int a,int b){if(!D_8012249C_func_8009A904){D_80122460_func_8009A904=2;D_8013F594_func_8009A904=a;D_8013F598_func_8009A904=(b>0x14?0x14:b)*3;}}



struct S_func_8009A954 { s16 unk0; char pad[0xA]; u8 unkC; u8 unkD; u8 unkE; u8 unkF; };
extern struct S_func_8009A954 D_80122450_func_8009A954;
extern int D_80122460_func_8009A954;
extern u8 D_80122910_func_8009A954[];
extern int D_8013F590_func_8009A954;
extern int D_8013F594_func_8009A954;
extern int D_8013F598_func_8009A954;
void func_8009A954(void) {
    u8 a;
    u8 b;
    u8 c;
    int t;
    int idx;
    idx = D_8013F598_func_8009A954;
    c = 0xFF;
    b = 0xFF;
    if (idx < 0) {
        a = 0xFF;
    } else {
        a = D_80122910_func_8009A954[idx];
        b = D_80122910_func_8009A954[idx + 1];
        c = D_80122910_func_8009A954[idx + 2];
    }
    t = --D_8013F590_func_8009A954;
    if (t <= 0) {
        D_80122450_func_8009A954.unk0 = 0;
        D_80122460_func_8009A954 = 0;
    }
    D_80122450_func_8009A954.unkC = a * t / D_8013F594_func_8009A954;
    D_80122450_func_8009A954.unkD = b * t / D_8013F594_func_8009A954;
    D_80122450_func_8009A954.unkE = c * t / D_8013F594_func_8009A954;
    if (D_80122450_func_8009A954.unkF < 0xB) {
        D_80122450_func_8009A954.unkF = 0;
    } else {
        D_80122450_func_8009A954.unkF -= 0xA;
    }
}


typedef struct{short f0;short f2;short f4;short f6;short f8;short fA;unsigned char fC;unsigned char fD;unsigned char fE;unsigned char fF;}S_func_8009AAAC;
extern S_func_8009AAAC D_80122450_func_8009AAAC;extern int D_80122460_func_8009AAAC;extern int D_8012249C_func_8009AAAC;extern int D_8013F594_func_8009AAAC;
void func_8009AAAC(int a,int b,int c,int d,int e,int f){
if(D_8012249C_func_8009AAAC==0){
D_80122460_func_8009AAAC=3;
D_8013F594_func_8009AAAC=c;
D_80122450_func_8009AAAC.f0=1;
D_80122450_func_8009AAAC.f2=0;
D_80122450_func_8009AAAC.f4=0;
D_80122450_func_8009AAAC.f6=0;
D_80122450_func_8009AAAC.f8=0x140;
D_80122450_func_8009AAAC.fA=0xF0;
D_80122450_func_8009AAAC.fC=d;
D_80122450_func_8009AAAC.fD=e;
D_80122450_func_8009AAAC.fE=f;
D_80122450_func_8009AAAC.fF=0xFF;
}
}

extern int D_8013F594_func_8009AB24; extern short D_80122450_func_8009AB24; extern int D_80122460_func_8009AB24;
void func_8009AB24(void){if(--D_8013F594_func_8009AB24==0){D_80122450_func_8009AB24=0; D_80122460_func_8009AB24=0;}}

void func_8009AB54(int arg0, int arg1) {
}

void func_8009AB60(void) {}

typedef struct {
    short unk0;
    short unk2;
    short unk4;
    short unk6;
    short unk8;
    short unkA;
    unsigned char unkC;
    unsigned char unkD;
    unsigned char unkE;
    unsigned char unkF;
} Entry_func_8009AB68;

extern int D_8012249C_func_8009AB68;
extern int D_80122460_func_8009AB68;
extern Entry_func_8009AB68 D_80122450_func_8009AB68;
void func_800AF820_func_8009AB68(void);

void func_8009AB68(int arg0)
{
    if (D_8012249C_func_8009AB68 == 0) {
        if (arg0 != 0) {
            D_80122460_func_8009AB68 = 5;
            D_80122450_func_8009AB68.unk0 = 1;
            D_80122450_func_8009AB68.unk2 = 1;
            D_80122450_func_8009AB68.unk4 = 0xA0;
            D_80122450_func_8009AB68.unk6 = 0x78;
            D_80122450_func_8009AB68.unk8 = 0xA;
            D_80122450_func_8009AB68.unkA = 0xA;
            D_80122450_func_8009AB68.unkC = 0;
            D_80122450_func_8009AB68.unkD = 0;
            D_80122450_func_8009AB68.unkE = 0;
            D_80122450_func_8009AB68.unkF = 0xFF;
            return;
        }
        D_80122460_func_8009AB68 = 0;
        D_80122450_func_8009AB68.unk0 = 0;
        D_80122450_func_8009AB68.unk2 = 0;
        func_800AF820_func_8009AB68();
    }
}

struct S_func_8009AC04 { char pad[2]; unsigned short f2; short f4; short f6; short f8; short fA; unsigned char fC; unsigned char fD; unsigned char fE; unsigned char fF; };
extern struct S_func_8009AC04 D_80122450_func_8009AC04;
void func_8009AD84_func_8009AC04(short, short, int, unsigned char, unsigned char, unsigned char, unsigned char);
void func_800AF450_func_8009AC04(int, int, int);
void func_8009AC04(void) {
    if (D_80122450_func_8009AC04.f2 & 1) {
        if (D_80122450_func_8009AC04.f8 >= 0xC8) {
            func_8009AD84_func_8009AC04(D_80122450_func_8009AC04.f4, D_80122450_func_8009AC04.f6, 0, D_80122450_func_8009AC04.fC, D_80122450_func_8009AC04.fD, D_80122450_func_8009AC04.fE, D_80122450_func_8009AC04.fF);
            D_80122450_func_8009AC04.f2 = 0;
            D_80122450_func_8009AC04.f4 = 0;
            D_80122450_func_8009AC04.f6 = 0;
            D_80122450_func_8009AC04.f8 = 0x140;
            D_80122450_func_8009AC04.fA = 0xF0;
            func_800AF450_func_8009AC04(3, 0, 2);
        } else {
            D_80122450_func_8009AC04.f8 += 0xA;
            D_80122450_func_8009AC04.fA = D_80122450_func_8009AC04.f8;
        }
    }
}

typedef struct{u16 unk0;u16 unk2;}S_func_8009ACB8;extern S_func_8009ACB8 D_80122450_func_8009ACB8;extern int D_80122460_func_8009ACB8;
int func_8009ACB8(void){if(D_80122450_func_8009ACB8.unk2&1){D_80122450_func_8009ACB8.unk2=0;D_80122450_func_8009ACB8.unk0=0;}return D_80122460_func_8009ACB8=0;}
