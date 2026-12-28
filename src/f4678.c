#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f4678/func_80099A78.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f4678/func_80099F88.s")

  
struct S_func_8009A498 { char pad[0x1D4]; char f1D4[0x40]; char f214[0x40]; s16 f254; s16 f256; };
extern double D_801349A8_func_8009A498; extern double D_801349B0_func_8009A498;
f32 func_800AF910(f32, f32);
void func_80102940_func_8009A498(void *, f32, f32, f32, f32 *, f32 *, f32 *);
f32 func_8009A498(struct S_func_8009A498 *arg0) {
    f32 sp44; f32 sp40; f32 sp3C; f32 sp38; f32 sp34; f32 sp30; f32 sp2C;
    f32 y;
    if (arg0->f254 == arg0->f256) {
        return 0.0f;
    }
    func_80102940_func_8009A498(arg0->f1D4, 100.0f, 100.0f, 0.0f, &sp44, &sp40, &sp3C);
    func_80102940_func_8009A498(arg0->f214, 100.0f, 100.0f, 0.0f, &sp38, &sp34, &sp30);
    sp2C = func_800AF910(sp3C, sp44) * D_801349A8_func_8009A498;
    y = sp2C - (f32)(func_800AF910(sp30, sp38) * D_801349B0_func_8009A498);
    sp40 = y;
    sp2C = y;
    if (y < 0.0f) {
        y = -sp40;
        sp40 = y;
        y = sp2C + 360.0f;
        sp2C = y;
    }
    if (sp40 < 30.0) {
        sp2C = 0.0f;
    }
    return sp2C;
}


typedef struct { char pad[0xC]; int unkC; char pad2[0x100]; unsigned char *unk110; int unk114; } S_func_8009A5D8;
int func_8011CA88();
int func_8011CB10();
int func_8009A5D8(S_func_8009A5D8 *arg0, S_func_8009A5D8 *arg1) {
    unsigned char *p;
    int v;
    if (arg0->unk110 == 0) return 0;
    p = arg0->unk110;
    while (*p != 0) {
        v = func_8011CB10(arg1->unkC, func_8011CA88(arg0->unkC, *p));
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
extern struct { short a; short b; short c; short d; short e; short f; unsigned char g; unsigned char h; unsigned char i; unsigned char j; } D_80122450;
void func_8009A674(int arg0, int arg1, int arg2) {
    if (D_8012249C_func_8009A674 == 0) {
        D_80122460_func_8009A674 = 1;
        D_8013F594_func_8009A674 = arg1;
        D_8013F590_func_8009A674 = 0;
        D_8013F598_func_8009A674 = (arg2 >= 0x15 ? 0x14 : arg2) * 3;
        D_80122450.a = 2;
        D_80122450.b = 0;
        D_80122450.c = 0;
        D_80122450.d = 0;
        D_80122450.e = 0x140;
        D_80122450.f = 0xF0;
        D_80122450.i = 0;
        D_80122450.h = 0;
        D_80122450.g = 0;
        D_80122450.j = 0;
    }
}

       
struct S_func_8009A708 { u8 pad[0xC]; u8 unkC; u8 unkD; u8 unkE; u8 unkF; };
extern struct S_func_8009A708 D_80122450_func_8009A708;
extern u8 D_80122910_func_8009A708[];
extern s32 D_8013F590_func_8009A708;
extern s32 D_8013F594_func_8009A708;
extern s32 D_8013F598_func_8009A708;
void func_8009A708(void) {
    u8 a1;
    u8 a0;
    u8 v1;
    if (D_8013F598_func_8009A708 < 0) {
        v1 = 0xFF;
        a0 = 0xFF;
        a1 = 0xFF;
    } else {
        a1 = D_80122910_func_8009A708[D_8013F598_func_8009A708];
        a0 = D_80122910_func_8009A708[D_8013F598_func_8009A708 + 1];
        v1 = D_80122910_func_8009A708[D_8013F598_func_8009A708 + 2];
    }
    if (D_8013F590_func_8009A708 >= D_8013F594_func_8009A708) {
        if (D_80122450_func_8009A708.unkC == 0xFF && D_80122450_func_8009A708.unkD == 0xFF && D_80122450_func_8009A708.unkE == 0xFF && D_80122450_func_8009A708.unkF == 0xFF) {
            return;
        }
        if (D_80122450_func_8009A708.unkC >= 0xF5) {
            D_80122450_func_8009A708.unkC = 0xFF;
        } else {
            D_80122450_func_8009A708.unkC += 0xA;
        }
        if (D_80122450_func_8009A708.unkD >= 0xF5) {
            D_80122450_func_8009A708.unkD = 0xFF;
        } else {
            D_80122450_func_8009A708.unkD += 0xA;
        }
        if (D_80122450_func_8009A708.unkE >= 0xF5) {
            D_80122450_func_8009A708.unkE = 0xFF;
        } else {
            D_80122450_func_8009A708.unkE += 0xA;
        }
        if (D_80122450_func_8009A708.unkF >= 0xF5) {
            D_80122450_func_8009A708.unkF = 0xFF;
        } else {
            D_80122450_func_8009A708.unkF += 0xA;
        }
    } else {
        D_8013F590_func_8009A708++;
        D_80122450_func_8009A708.unkC = a1 * D_8013F590_func_8009A708 / D_8013F594_func_8009A708;
        D_80122450_func_8009A708.unkD = a0 * D_8013F590_func_8009A708 / D_8013F594_func_8009A708;
        D_80122450_func_8009A708.unkE = v1 * D_8013F590_func_8009A708 / D_8013F594_func_8009A708;
        if (D_80122450_func_8009A708.unkF >= 0xF5) {
            D_80122450_func_8009A708.unkF = 0xFF;
        } else {
            D_80122450_func_8009A708.unkF += 0xA;
        }
    }
}


extern int D_8012249C,D_80122460,D_8013F594,D_8013F598_func_8009A904;
void func_8009A904(int a,int b){if(!D_8012249C){D_80122460=2;D_8013F594=a;D_8013F598_func_8009A904=(b>0x14?0x14:b)*3;}}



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
