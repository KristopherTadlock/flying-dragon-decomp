#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
f32 func_800AF910_func_8009A498(f32, f32);
void func_80102940_func_8009A498(f32 (*)[4],f32,f32,f32,f32*,f32*,f32*);
void func_800AF820_func_8009AB68();
void func_8009AD84_func_8009AC04(s16, s16, s32, u8, u8, u8, u8);
void func_800AF450_func_8009AC04(s32, s32, s32);

#pragma GLOBAL_ASM("asm/nonmatchings/f4678/func_80099A78.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f4678/func_80099F88.s")

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



f32 func_8009A498(char *arg0) {
    f32 sp44; f32 sp40; f32 sp3C; f32 sp38; f32 sp34; f32 sp30; f32 sp2C;
    f32 y;
    if ((*((s16*)((char*)(arg0)+0x256)) == (*((s16*)((char*)(arg0)+0x254))))) {
        return 0.0f;
    }
    func_80102940_func_8009A498(((char*)((char*)(arg0)+0x1D4)), 100.0f, 100.0f, 0.0f, &sp44, &sp40, &sp3C);
    func_80102940_func_8009A498(((char*)((char*)(arg0)+0x214)), 100.0f, 100.0f, 0.0f, &sp38, &sp34, &sp30);
    sp2C = func_800AF910_func_8009A498(sp3C, sp44) * D_801349A8;
    y = sp2C - (f32)(func_800AF910_func_8009A498(sp30, sp38) * D_801349B0);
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

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_8011CA88_func_8009A5D8();
int func_8011CB10_func_8009A5D8();
int func_8009A5D8_func_8009A5D8(char *arg0, char *arg1) {
    unsigned char *p;
    int v;
    if ((*((u8**)((char*)(arg0)+0x110))) == 0) return 0;
    p = (*((u8**)((char*)(arg0)+0x110)));
    while (*p != 0) {
        v = func_8011CB10_func_8009A5D8((*((s32*)((char*)(arg1)+0xC))), func_8011CA88_func_8009A5D8((*((s32*)((char*)(arg0)+0xC))), *p));
        if (v != 0) {
            (*((s32*)((char*)(arg0)+0x114))) = *p;
            (*((s32*)((char*)(arg1)+0x114))) = v;
            return 1;
        }
        p++;
    }
    return 0;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_8009A674(int arg0, int arg1, int arg2) {
    if (D_8012249C == 0) {
        D_80122460 = 1;
        D_8013F594 = arg1;
        D_8013F590 = 0;
        D_8013F598 = (arg2 >= 0x15 ? 0x14 : arg2) * 3;
        (D_80122450.unk0) = 2;
        (D_80122450.unk2) = 0;
        (D_80122450.unk4) = 0;
        (D_80122450.unk6) = 0;
        (D_80122450.unk8) = 0x140;
        (D_80122450.unkA) = 0xF0;
        (D_80122450.unkE) = 0;
        (D_80122450.unkD) = 0;
        (D_80122450.unkC) = 0;
        (D_80122450.unkF) = 0;
    }
}

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_8009A708(void) {
    u8 a1;
    u8 a0;
    u8 v1;
    if (D_8013F598 < 0) {
        v1 = 0xFF;
        a0 = 0xFF;
        a1 = 0xFF;
    } else {
        a1 = D_80122910[D_8013F598];
        a0 = D_80122910[D_8013F598 + 1];
        v1 = D_80122910[D_8013F598 + 2];
    }
    if (D_8013F590 >= D_8013F594) {
        if (D_80122450.unkC == 0xFF && D_80122450.unkD == 0xFF && D_80122450.unkE == 0xFF && D_80122450.unkF == 0xFF) {
            return;
        }
        if (D_80122450.unkC >= 0xF5) {
            D_80122450.unkC = 0xFF;
        } else {
            D_80122450.unkC += 0xA;
        }
        if (D_80122450.unkD >= 0xF5) {
            D_80122450.unkD = 0xFF;
        } else {
            D_80122450.unkD += 0xA;
        }
        if (D_80122450.unkE >= 0xF5) {
            D_80122450.unkE = 0xFF;
        } else {
            D_80122450.unkE += 0xA;
        }
        if (D_80122450.unkF >= 0xF5) {
            D_80122450.unkF = 0xFF;
        } else {
            D_80122450.unkF += 0xA;
        }
    } else {
        D_8013F590++;
        D_80122450.unkC = a1 * D_8013F590 / D_8013F594;
        D_80122450.unkD = a0 * D_8013F590 / D_8013F594;
        D_80122450.unkE = v1 * D_8013F590 / D_8013F594;
        if (D_80122450.unkF >= 0xF5) {
            D_80122450.unkF = 0xFF;
        } else {
            D_80122450.unkF += 0xA;
        }
    }
}

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_8009A904(int a,int b){if(!D_8012249C){D_80122460=2;D_8013F594=a;D_8013F598=(b>0x14?0x14:b)*3;}}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_8009A954(void) {
    u8 a;
    u8 b;
    u8 c;
    int t;
    int idx;
    idx = D_8013F598;
    c = 0xFF;
    b = 0xFF;
    if (idx < 0) {
        a = 0xFF;
    } else {
        a = D_80122910[idx];
        b = D_80122910[idx + 1];
        c = D_80122910[idx + 2];
    }
    t = --D_8013F590;
    if (t <= 0) {
        D_80122450.unk0 = 0;
        D_80122460 = 0;
    }
    D_80122450.unkC = a * t / D_8013F594;
    D_80122450.unkD = b * t / D_8013F594;
    D_80122450.unkE = c * t / D_8013F594;
    if (D_80122450.unkF < 0xB) {
        D_80122450.unkF = 0;
    } else {
        D_80122450.unkF -= 0xA;
    }
}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_8009AAAC(int a,int b,int c,int d,int e,int f){
if(D_8012249C==0){
D_80122460=3;
D_8013F594=c;
D_80122450.unk0=1;
D_80122450.unk2=0;
D_80122450.unk4=0;
D_80122450.unk6=0;
D_80122450.unk8=0x140;
D_80122450.unkA=0xF0;
D_80122450.unkC=d;
D_80122450.unkD=e;
D_80122450.unkE=f;
D_80122450.unkF=0xFF;
}
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void func_8009AB24(void){if(--D_8013F594==0){(*((s16*)&D_80122450))=0; D_80122460=0;}}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_8009AB54(int arg0, int arg1) {
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_8009AB60(void) {}

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_8009AB68(int arg0)
{
    if (D_8012249C == 0) {
        if (arg0 != 0) {
            D_80122460 = 5;
            D_80122450.unk0 = 1;
            D_80122450.unk2 = 1;
            D_80122450.unk4 = 0xA0;
            D_80122450.unk6 = 0x78;
            D_80122450.unk8 = 0xA;
            D_80122450.unkA = 0xA;
            D_80122450.unkC = 0;
            D_80122450.unkD = 0;
            D_80122450.unkE = 0;
            D_80122450.unkF = 0xFF;
            return;
        }
        D_80122460 = 0;
        D_80122450.unk0 = 0;
        D_80122450.unk2 = 0;
        func_800AF820_func_8009AB68();
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */



void func_8009AC04(void) {
    if ((*((u16*)&(D_80122450.unk2))) & 1) {
        if (D_80122450.unk8 >= 0xC8) {
            func_8009AD84_func_8009AC04(D_80122450.unk4, D_80122450.unk6, 0, D_80122450.unkC, D_80122450.unkD, D_80122450.unkE, D_80122450.unkF);
            (*((u16*)&(D_80122450.unk2))) = 0;
            D_80122450.unk4 = 0;
            D_80122450.unk6 = 0;
            D_80122450.unk8 = 0x140;
            D_80122450.unkA = 0xF0;
            func_800AF450_func_8009AC04(3, 0, 2);
        } else {
            D_80122450.unk8 += 0xA;
            D_80122450.unkA = D_80122450.unk8;
        }
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

int func_8009ACB8(void){if((*((u16*)&(D_80122450.unk2)))&1){(*((u16*)&(D_80122450.unk2)))=0;(*((u16*)&(D_80122450.unk0)))=0;}return D_80122460=0;}
