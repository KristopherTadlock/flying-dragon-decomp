#include "common.h"

 
struct Entry_func_800CDCD0{u16 unk0;u16 unk2;u8 unk4;u8 unk5;};
struct Entry2_func_800CDCD0{u16 unk0;u16 unk2;u8 unk4;u8 unk5;u8 unk6;u8 unk7;};
extern struct Entry_func_800CDCD0 *D_8012E908_func_800CDCD0[]; extern struct Entry2_func_800CDCD0 D_8012E720_func_800CDCD0[];
void func_800CDCD0(u16 *arg0){struct Entry_func_800CDCD0 *e;struct Entry2_func_800CDCD0 *t;u8 x;
e = &D_8012E908_func_800CDCD0[arg0[0]][arg0[1]];
x = e->unk4;
if (x != 0x63) {
arg0[0] = e->unk0;
t = &D_8012E720_func_800CDCD0[x];
arg0[1] = e->unk2;
arg0[2] = t->unk4;
arg0[3] = t->unk5;
arg0[4] = t->unk0;
arg0[5] = t->unk2;
arg0[6] = t->unk6;
arg0[7] = t->unk7 | 0xFF00;
return;
}
arg0[0] = 0x8000;
}

typedef struct { int x[11]; } S_func_800CDD70;
extern S_func_800CDD70 D_8012E920_func_800CDD70[];
int func_800CDD70(int a, int b) {
    return (b >= 0 && b < 0x2C) ? D_8012E920_func_800CDD70[b].x[a] : 0xB;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f388D0/func_800CDDB4.s")

int func_80098BAC(int);
int func_800CE1A0(int a) { if (a == 0) return 0; if (func_80098BAC(a) == 0) return 1; return 0; }


typedef struct { char pad[0x14]; s16 unk14; } A_func_800CE1E0;
typedef struct { char pad[0x28]; float unk28; char pad2[0x170-0x2C]; float unk170; } B_func_800CE1E0;
extern A_func_800CE1E0 *D_8020AD64_func_800CE1E0;
extern B_func_800CE1E0 *D_8020AD5C_func_800CE1E0;
void func_800F5500_func_800CE1E0(float, float);
void func_800CE1E0(float arg0, float arg1) {
    float f;
    s16 x;
    x = D_8020AD64_func_800CE1E0->unk14;
    f = D_8020AD5C_func_800CE1E0->unk28;
    if (x == 2 || x == 0x1B || x == 9 || x == 0x31 || x == 0x23) {
        f += 180.0f;
        if (f >= 360.0f) {
            f -= 360.0f;
        }
    }
    func_800F5500_func_800CE1E0(f, D_8020AD5C_func_800CE1E0->unk170);
}

struct S_func_800CE274_func_800CE274 { char pad[0x180]; int unk180; char pad2[4]; int unk188; char pad3[0x14]; int unk1A0; char pad4[4]; short unk1A8; short unk1AA; char pad5[8]; int unk1B4; int unk1B8; int unk1BC; int unk1C0; char pad6[0x12]; short unk1D6; int unk1D8; int unk1DC; int unk1E0; int unk1E4; int unk1E8; int unk1EC; int unk1F0; };
extern struct S_func_800CE274_func_800CE274 *D_8020AD60_func_800CE274;
void func_800DC350_func_800CE274(int, int);
void func_800CE274(int arg0, int arg1) {
    func_800DC350_func_800CE274(arg0, arg0 ^ 1);
    D_8020AD60_func_800CE274->unk180 = arg1;
    D_8020AD60_func_800CE274->unk188 = 0;
    D_8020AD60_func_800CE274->unk1A0 = 0;
    D_8020AD60_func_800CE274->unk1A8 = 0;
    D_8020AD60_func_800CE274->unk1AA = 0;
    D_8020AD60_func_800CE274->unk1B4 = 0;
    D_8020AD60_func_800CE274->unk1B8 = 0;
    D_8020AD60_func_800CE274->unk1BC = 0;
    D_8020AD60_func_800CE274->unk1C0 = 0;
    D_8020AD60_func_800CE274->unk1D6 = 0;
    D_8020AD60_func_800CE274->unk1D8 = 0;
    D_8020AD60_func_800CE274->unk1DC = 0;
    D_8020AD60_func_800CE274->unk1E0 = 0;
    D_8020AD60_func_800CE274->unk1E4 = 0;
    D_8020AD60_func_800CE274->unk1E8 = 0;
    D_8020AD60_func_800CE274->unk1EC = 0;
    D_8020AD60_func_800CE274->unk1F0 = 0;
}





typedef struct {
    char pad0[0x44];
    u8 unk44;
    u8 unk45;
    u8 unk46;
    u8 unk47;
    char pad48[0x160];
    u8 unk1A8;
    u8 unk1A9;
    u8 unk1AA;
    u8 unk1AB;
    char pad1AC[0x24];
    u32 unk1D0;
} S_func_800CE32C;
extern u32 D_8013F974_func_800CE32C;
extern S_func_800CE32C *D_8020AD60_func_800CE32C;
extern s32 D_8020AE9C_func_800CE32C;
extern s32 D_8020C050_func_800CE32C;
void func_800CE428_func_800CE32C(S_func_800CE32C **);
void func_800CE4EC_func_800CE32C(void);
s16 func_800CE32C(void) {
    if (D_8020C050_func_800CE32C != 0) {
        *(s16 *)&D_8020AD60_func_800CE32C->unk1A8 = 0;
        *(s16 *)&D_8020AD60_func_800CE32C->unk1AA = 0;
    } else {
        D_8020AD60_func_800CE32C->unk1A8 = D_8020AD60_func_800CE32C->unk45;
        D_8020AD60_func_800CE32C->unk1A9 = D_8020AD60_func_800CE32C->unk44;
        D_8020AD60_func_800CE32C->unk1AA = D_8020AD60_func_800CE32C->unk47;
        D_8020AD60_func_800CE32C->unk1AB = D_8020AD60_func_800CE32C->unk46;
        if (D_8020AE9C_func_800CE32C != 0) {
            D_8020AD60_func_800CE32C->unk1D0 = D_8013F974_func_800CE32C >> 0x10;
        } else {
            D_8020AD60_func_800CE32C->unk1D0 = D_8013F974_func_800CE32C;
        }
        func_800CE428_func_800CE32C(&D_8020AD60_func_800CE32C);
        func_800CE4EC_func_800CE32C();
    }
    D_8020AD60_func_800CE32C->unk44 = D_8020AD60_func_800CE32C->unk1A9;
    D_8020AD60_func_800CE32C->unk45 = D_8020AD60_func_800CE32C->unk1A8;
    D_8020AD60_func_800CE32C->unk46 = D_8020AD60_func_800CE32C->unk1AB;
    D_8020AD60_func_800CE32C->unk47 = D_8020AD60_func_800CE32C->unk1AA;
    return *(s16 *)&D_8020AD60_func_800CE32C->unk46;
}

typedef struct { char pad[0x1C]; float unk1C; char pad2[0x16C-0x20]; int unk16C; } S1_func_800CE428;
typedef struct { char pad[0x1B4]; int unk1B4; int unk1B8; } S2_func_800CE428;
typedef struct { char pad[0x20]; short unk20; char pad2[7]; unsigned char unk29; } S3_func_800CE428;
extern S1_func_800CE428 * volatile D_8020AD5C_func_800CE428;
extern S2_func_800CE428 * volatile D_8020AD60_func_800CE428;
extern S1_func_800CE428 *D_8020AD6C_func_800CE428;
extern S3_func_800CE428 *D_8020AD74_func_800CE428;
void func_800CE428(void) {
    int v[2];
    if (!(D_8020AD74_func_800CE428->unk29 & 0x80)) {
        v[0] = D_8020AD5C_func_800CE428->unk1C - D_8020AD6C_func_800CE428->unk1C;
        if (v[0] < 0) v[0] = -v[0];
    } else {
        v[0] = D_8020AD5C_func_800CE428->unk1C - D_8020AD74_func_800CE428->unk20;
        if (v[0] < 0) v[0] = -v[0];
    }
    D_8020AD60_func_800CE428->unk1B4 = v[0];
    D_8020AD60_func_800CE428->unk1B8 = D_8020AD5C_func_800CE428->unk16C;
}
