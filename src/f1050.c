#include "common.h"

       
extern s32 D_80122498_func_80096450;
extern u32 D_8013F974_func_80096450;
extern s8 D_8013F988_func_80096450;
extern s8 D_8013F989_func_80096450;
extern s8 D_8013F98A_func_80096450;
extern s8 D_8013F98B_func_80096450;
extern u32 D_8013F980_func_80096450;
extern u32 D_8013F970_func_80096450;
extern u32 D_8013F97C_func_80096450;
extern u32 D_8013F984_func_80096450;
extern s32 D_80122488_func_80096450;
extern void (*D_8012247C_func_80096450)(s32 *);
extern s32 D_80122460_func_80096450;
extern s32 D_8013FA24_func_80096450;
extern char D_8013F9B0_func_80096450[];
s32 func_80102070(char *, s32 *, s32);
s32 func_800965DC_func_80096450(s8, s8);
s32 func_80098B28_func_80096450(void);
void func_8009ACEC_func_80096450(void);
void func_8009732C_func_80096450(void);
s32 func_80096450(s32 arg0) {
    s32 v1;
    arg0 /= 2;
    if (arg0 == 0) {
        arg0 = 1;
    }
    do {
        v1 = func_80102070(D_8013F9B0_func_80096450, 0, 1);
        v1 = D_80122498_func_80096450;
    } while (v1 < arg0);
    D_80122498_func_80096450 = 0;
    D_8013F974_func_80096450 &= 0xFF3FFF3F;
    arg0 = v1 - arg0;
    D_8013F974_func_80096450 |= func_800965DC_func_80096450(D_8013F988_func_80096450, D_8013F989_func_80096450);
    D_8013F974_func_80096450 |= func_800965DC_func_80096450(D_8013F98A_func_80096450, D_8013F98B_func_80096450) << 0x10;
    D_8013F980_func_80096450 = D_8013F974_func_80096450 >> 0x10;
    D_8013F97C_func_80096450 = ~D_8013F970_func_80096450 & D_8013F974_func_80096450;
    D_8013F970_func_80096450 = D_8013F974_func_80096450;
    D_8013F984_func_80096450 = D_8013F97C_func_80096450 >> 0x10;
    func_80098B28_func_80096450();
    D_80122488_func_80096450++;
    if (D_8012247C_func_80096450 != 0) {
        D_8012247C_func_80096450(&D_80122488_func_80096450);
    }
    if (D_80122460_func_80096450 != 0) {
        func_8009ACEC_func_80096450();
    }
    if (D_8013FA24_func_80096450 != 0 && D_8013FA24_func_80096450 < 0xE) {
        func_8009732C_func_80096450();
    }
    return arg0;
}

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

extern char D_8CD050[];
extern char D_8D1210[];
extern char D_8D1BD0[];
extern char D_8D1E20[];
extern int D_80122420_func_800973C4;
extern int D_80122424_func_800973C4;
extern char D_8013FA10_func_800973C4[];
extern int *D_8013FA20_func_800973C4;
extern int D_8013FA24_func_800973C4;
int func_800967CC_func_800973C4(char *, int, int);
void func_800ACBFC_func_800973C4(char *, int, int, int, int, int, int, int, int, int);
void func_800973C4(void) {
    int v;
    if (&D_8013FA10_func_800973C4) {} v = func_800967CC_func_800973C4(D_8CD050, 0, D_8D1210 - D_8CD050); func_800ACBFC_func_800973C4(D_8013FA10_func_800973C4, v, 0, 0, D_80122420_func_800973C4, D_80122424_func_800973C4, 0, 0, 0x400, 0x400); func_800967CC_func_800973C4(D_8D1BD0, *D_8013FA20_func_800973C4, D_8D1E20 - D_8D1BD0);
    D_8013FA24_func_800973C4 = 1;
}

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









extern s32 D_8013F96C_func_80098BE4;
extern u16 D_8013F976_func_80098BE4;
extern u16 D_8013F982_func_80098BE4;
void func_80098BE4(s16 *a0, s16 *a1, s16 *a2, s16 *a3) {
    u16 in;
    u16 v;
    if (D_8013F96C_func_80098BE4 != 0) {
        in = D_8013F976_func_80098BE4;
        v = 0;
        if (in & 0x800) v |= 0x1000;
        if (in & 0x400) v |= 0x2000;
        if (in & 0x200) v |= 0x4000;
        if (in & 0x100) v |= 0x8000;
        if (in & 0x8) v |= 0x40;
        if (in & 0x4) v |= 0x200;
        if (in & 0x2) v |= 0x80;
        if (in & 0x1) v |= 0x100;
        if (in & 0x20) v |= 0x20;
        if (in & 0x10) v |= 0x10;
        if (in & 0x8000) v |= 0x8;
        if (in & 0x4000) v |= 0x4;
        if (in & 0x1000) v |= 0x800;
        if (in & 0x2000) v |= 0x400;
        if (in & 0x40) v |= 0x1;
        if (in & 0x80) v |= 0x2;
        *a1 = ~*a0 & v;
        *a0 = v;
        in = D_8013F982_func_80098BE4;
        v = 0;
        if (in & 0x800) v |= 0x1000;
        if (in & 0x400) v |= 0x2000;
        if (in & 0x200) v |= 0x4000;
        if (in & 0x100) v |= 0x8000;
        if (in & 0x8) v |= 0x40;
        if (in & 0x4) v |= 0x200;
        if (in & 0x2) v |= 0x80;
        if (in & 0x1) v |= 0x100;
        if (in & 0x20) v |= 0x20;
        if (in & 0x10) v |= 0x10;
        if (in & 0x8000) v |= 0x8;
        if (in & 0x4000) v |= 0x4;
        if (in & 0x1000) v |= 0x800;
        if (in & 0x2000) v |= 0x400;
        if (in & 0x40) v |= 0x1;
        if (in & 0x80) v |= 0x2;
        *a3 = ~*a2 & v;
        *a2 = v;
    }
}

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

       
struct S_func_80098E8C { u16 a; u16 b; };
extern struct S_func_80098E8C D_80122450_func_80098E8C;
extern s32 D_80122464_func_80098E8C;
extern s32 D_8012312C_func_80098E8C;
extern void func_800966C8_func_80098E8C(s32);
extern void func_800AADA8_func_80098E8C(void);
void func_80098E8C(void) {
    func_800966C8_func_80098E8C(1);
    D_80122450_func_80098E8C.a = D_80122450_func_80098E8C.b = 0;
    D_80122464_func_80098E8C = 0;
    D_8012312C_func_80098E8C = -1;
    func_800AADA8_func_80098E8C();
    func_800966C8_func_80098E8C(1);
}









struct G_func_80098EDC { s32 w0; s32 w1; };
extern s32 D_80122420_func_80098EDC;
extern s32 D_80122424_func_80098EDC;
extern u32 D_8012242C_func_80098EDC;
extern u32 D_80122430_func_80098EDC;
extern u32 D_80122434_func_80098EDC;
extern u32 D_80122438_func_80098EDC;
extern s32 D_8013F6C8_func_80098EDC;
extern s32 D_8013F710_func_80098EDC;
extern s32 D_8013F750_func_80098EDC;
extern s32 D_13F750;
extern struct G_func_80098EDC *D_801696C8_func_80098EDC;
void func_801036B4(s32 *, f32, f32, f32, f32, f32, f32, f32);
void func_80103298_func_80098EDC(s32 *, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void func_801038A8_func_80098EDC();
void func_80098EDC(void) {
    func_801036B4(&D_8013F6C8_func_80098EDC, 0.0f, (f32) D_80122420_func_80098EDC, 0.0f, (f32) D_80122424_func_80098EDC, -1.0f, 10.0f, 1.0f);
    func_80103298_func_80098EDC(&D_8013F710_func_80098EDC, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f);
    { struct G_func_80098EDC *_g = D_801696C8_func_80098EDC++; _g->w0 = 0x01030040; _g->w1 = (s32) &D_8013F6C8_func_80098EDC; }
    { struct G_func_80098EDC *_g = D_801696C8_func_80098EDC++; _g->w0 = 0x01010040; _g->w1 = (s32) &D_8013F710_func_80098EDC; }
    func_801038A8_func_80098EDC(&D_8013F750_func_80098EDC);
    { struct G_func_80098EDC *_g = D_801696C8_func_80098EDC++; _g->w0 = 0x01020040; _g->w1 = (s32) &D_13F750; }
    { struct G_func_80098EDC *_g = D_801696C8_func_80098EDC++; _g->w0 = 0xED000000 | (((s32) ((f32) D_8012242C_func_80098EDC * 4.0f) & 0xFFF) << 12) | ((s32) ((f32) D_80122430_func_80098EDC * 4.0f) & 0xFFF); _g->w1 = (((s32) ((f32) D_80122434_func_80098EDC * 4.0f) & 0xFFF) << 12) | ((s32) ((f32) D_80122438_func_80098EDC * 4.0f) & 0xFFF); }
}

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
