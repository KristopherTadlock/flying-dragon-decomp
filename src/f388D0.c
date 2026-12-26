#include "common.h"

 
struct Entry_func_800CDCD0{u16 unk0;u16 unk2;u8 unk4;u8 unk5;};
struct Entry2_func_800CDCD0{u16 unk0;u16 unk2;u8 unk4;u8 unk5;u8 unk6;u8 unk7;};
extern struct Entry_func_800CDCD0 *D_8012E908[]; extern struct Entry2_func_800CDCD0 D_8012E720[];
void func_800CDCD0(u16 *arg0){struct Entry_func_800CDCD0 *e;struct Entry2_func_800CDCD0 *t;u8 x;
e = &D_8012E908[arg0[0]][arg0[1]];
x = e->unk4;
if (x != 0x63) {
arg0[0] = e->unk0;
t = &D_8012E720[x];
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
extern S_func_800CDD70 D_8012E920[];
int func_800CDD70(int a, int b) {
    return (b >= 0 && b < 0x2C) ? D_8012E920[b].x[a] : 0xB;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f388D0/func_800CDDB4.s")

int func_80098BAC(int);
int func_800CE1A0(int a) { if (a == 0) return 0; if (func_80098BAC(a) == 0) return 1; return 0; }


typedef struct { char pad[0x14]; s16 unk14; } A_func_800CE1E0;
typedef struct { char pad[0x28]; float unk28; char pad2[0x170-0x2C]; float unk170; } B_func_800CE1E0;
extern A_func_800CE1E0 *D_8020AD64;
extern B_func_800CE1E0 *D_8020AD5C;
void func_800F5500_func_800CE1E0(float, float);
void func_800CE1E0(float arg0, float arg1) {
    float f;
    s16 x;
    x = D_8020AD64->unk14;
    f = D_8020AD5C->unk28;
    if (x == 2 || x == 0x1B || x == 9 || x == 0x31 || x == 0x23) {
        f += 180.0f;
        if (f >= 360.0f) {
            f -= 360.0f;
        }
    }
    func_800F5500_func_800CE1E0(f, D_8020AD5C->unk170);
}

struct S_func_800CE274_func_800CE274 { char pad[0x180]; int unk180; char pad2[4]; int unk188; char pad3[0x14]; int unk1A0; char pad4[4]; short unk1A8; short unk1AA; char pad5[8]; int unk1B4; int unk1B8; int unk1BC; int unk1C0; char pad6[0x12]; short unk1D6; int unk1D8; int unk1DC; int unk1E0; int unk1E4; int unk1E8; int unk1EC; int unk1F0; };
extern struct S_func_800CE274_func_800CE274 *D_8020AD60;
void func_800DC350_func_800CE274(int, int);
void func_800CE274(int arg0, int arg1) {
    func_800DC350_func_800CE274(arg0, arg0 ^ 1);
    D_8020AD60->unk180 = arg1;
    D_8020AD60->unk188 = 0;
    D_8020AD60->unk1A0 = 0;
    D_8020AD60->unk1A8 = 0;
    D_8020AD60->unk1AA = 0;
    D_8020AD60->unk1B4 = 0;
    D_8020AD60->unk1B8 = 0;
    D_8020AD60->unk1BC = 0;
    D_8020AD60->unk1C0 = 0;
    D_8020AD60->unk1D6 = 0;
    D_8020AD60->unk1D8 = 0;
    D_8020AD60->unk1DC = 0;
    D_8020AD60->unk1E0 = 0;
    D_8020AD60->unk1E4 = 0;
    D_8020AD60->unk1E8 = 0;
    D_8020AD60->unk1EC = 0;
    D_8020AD60->unk1F0 = 0;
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
extern u32 D_8013F974;
extern S_func_800CE32C *D_8020AD60_func_800CE32C;
extern s32 D_8020AE9C;
extern s32 D_8020C050;
void func_800CE428_func_800CE32C(S_func_800CE32C **);
void func_800CE4EC_func_800CE32C(void);
s16 func_800CE32C(void) {
    if (D_8020C050 != 0) {
        *(s16 *)&D_8020AD60_func_800CE32C->unk1A8 = 0;
        *(s16 *)&D_8020AD60_func_800CE32C->unk1AA = 0;
    } else {
        D_8020AD60_func_800CE32C->unk1A8 = D_8020AD60_func_800CE32C->unk45;
        D_8020AD60_func_800CE32C->unk1A9 = D_8020AD60_func_800CE32C->unk44;
        D_8020AD60_func_800CE32C->unk1AA = D_8020AD60_func_800CE32C->unk47;
        D_8020AD60_func_800CE32C->unk1AB = D_8020AD60_func_800CE32C->unk46;
        if (D_8020AE9C != 0) {
            D_8020AD60_func_800CE32C->unk1D0 = D_8013F974 >> 0x10;
        } else {
            D_8020AD60_func_800CE32C->unk1D0 = D_8013F974;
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
extern S1_func_800CE428 *D_8020AD6C;
extern S3_func_800CE428 *D_8020AD74;
void func_800CE428(void) {
    int v[2];
    if (!(D_8020AD74->unk29 & 0x80)) {
        v[0] = D_8020AD5C_func_800CE428->unk1C - D_8020AD6C->unk1C;
        if (v[0] < 0) v[0] = -v[0];
    } else {
        v[0] = D_8020AD5C_func_800CE428->unk1C - D_8020AD74->unk20;
        if (v[0] < 0) v[0] = -v[0];
    }
    D_8020AD60_func_800CE428->unk1B4 = v[0];
    D_8020AD60_func_800CE428->unk1B8 = D_8020AD5C_func_800CE428->unk16C;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f388D0/func_800CE4EC.s")

struct S_func_800CE5B4 { char pad[0x28]; unsigned char f28; char pad2[0xD]; unsigned char f36; };
struct T_func_800CE5B4 { char pad[0x188]; int f188; char pad2[0x18]; int f1A4; };
extern struct S_func_800CE5B4 *D_8020AD64_func_800CE5B4;
extern struct T_func_800CE5B4 *D_8020AD60_func_800CE5B4;
void func_800D1D1C_func_800CE5B4();
void func_800CE624_func_800CE5B4();
void func_800CE650_func_800CE5B4();
void func_800CE5B4(void) {
    func_800D1D1C_func_800CE5B4();
    if ((D_8020AD64_func_800CE5B4->f28 & 0x80) != 0) {
        D_8020AD60_func_800CE5B4->f1A4 = D_8020AD64_func_800CE5B4->f36;
        func_800CE624_func_800CE5B4();
        if (D_8020AD60_func_800CE5B4->f188 < 9) {
            D_8020AD60_func_800CE5B4->f188++;
        }
        func_800CE650_func_800CE5B4();
    }
}


struct A_func_800CE624 { char pad[0x1A4]; s32 unk1A4; char pad2[0x14]; s32 unk1BC; };
struct B_func_800CE624 { char pad[0x120]; s32 *unk120; };
extern struct A_func_800CE624 *D_8020AD60_func_800CE624;
extern struct B_func_800CE624 *D_8020AD68;
void func_800CE624(void) {
    D_8020AD60_func_800CE624->unk1BC = D_8020AD68->unk120[D_8020AD60_func_800CE624->unk1A4];
}

typedef struct {
    char pad0[0x70];
    unsigned char unk70;
    unsigned char unk71;
    char pad72[0x9E - 0x72];
    short unk9E;
    char padA0[0x188 - 0xA0];
    union {
        int unk188;
        struct {
            short pad188;
            short unk18A;
        } s_func_800CE650;
    } u_func_800CE650;
    char pad18C[0x1C0 - 0x18C];
    int unk1C0;
} S_func_800CE650;
extern S_func_800CE650 *D_8020AD60_func_800CE650;
int func_800CE6C8_func_800CE650(void);
void func_800CE828_func_800CE650(void);
void func_800CE650(void) {
    short v;
    v = func_800CE6C8_func_800CE650();
    D_8020AD60_func_800CE650->unk1C0 = v & 0xFF;
    if ((D_8020AD60_func_800CE650->unk1C0 & 0x80) == 0) {
        func_800CE828_func_800CE650();
    } else {
        D_8020AD60_func_800CE650->u_func_800CE650.unk188 = 0;
        v = D_8020AD60_func_800CE650->u_func_800CE650.s_func_800CE650.unk18A;
        D_8020AD60_func_800CE650->unk9E = v;
        D_8020AD60_func_800CE650->unk71 = v;
        D_8020AD60_func_800CE650->unk70 = v;
    }
}

struct S_func_800CE6C8{char pad[0x1bc];unsigned char*unk1bc;};
extern struct S_func_800CE6C8*D_8020AD60_func_800CE6C8;
unsigned char func_800CE6C8(void){if(D_8020AD60_func_800CE6C8->unk1bc==0) return 0; return *D_8020AD60_func_800CE6C8->unk1bc++;}

struct S_func_800CE6F4 { char pad[0x1d4]; unsigned char unk1d4; unsigned char unk1d5; };
extern struct S_func_800CE6F4 *D_8020AD60_func_800CE6F4;
int func_800CE6C8_func_800CE6F4(void);
void func_800CE6F4(void) { D_8020AD60_func_800CE6F4->unk1d5 = func_800CE6C8_func_800CE6F4(); D_8020AD60_func_800CE6F4->unk1d4 = func_800CE6C8_func_800CE6F4(); }

void func_800CE6F4_func_800CE730(void); int func_800CE6C8_func_800CE730(void);
struct S_func_800CE730{char pad[0x1d8];int unk1d8;};
extern struct S_func_800CE730*D_8020AD60_func_800CE730;
void func_800CE730(void){func_800CE6F4_func_800CE730(); D_8020AD60_func_800CE730->unk1d8=func_800CE6C8_func_800CE730();}

struct S_func_800CE764_func_800CE764 { char pad[0x1DC]; int unk1DC; };
extern struct S_func_800CE764_func_800CE764 *D_8020AD60_func_800CE764;
void func_800CE730_func_800CE764();
int func_800CE6C8_func_800CE764();
void func_800CE764(void) { func_800CE730_func_800CE764(); D_8020AD60_func_800CE764->unk1DC = func_800CE6C8_func_800CE764(); }

struct S_func_800CE798 { char pad[0x1e0]; int f; };
extern struct S_func_800CE798 *D_8020AD60_func_800CE798;
int func_800CE764_func_800CE798();
int func_800CE6C8_func_800CE798();
void func_800CE798(void) {
    func_800CE764_func_800CE798();
    D_8020AD60_func_800CE798->f = func_800CE6C8_func_800CE798();
}

typedef struct { char pad[0x1D4]; unsigned char a; unsigned char b; unsigned char c; unsigned char d; } S_func_800CE7CC;
extern S_func_800CE7CC *D_8020AD60_func_800CE7CC;
int func_800CE6C8_func_800CE7CC(void);
void func_800CE7CC(void) {
    D_8020AD60_func_800CE7CC->b = func_800CE6C8_func_800CE7CC();
    D_8020AD60_func_800CE7CC->a = func_800CE6C8_func_800CE7CC();
    D_8020AD60_func_800CE7CC->d = func_800CE6C8_func_800CE7CC();
    D_8020AD60_func_800CE7CC->c = func_800CE6C8_func_800CE7CC();
}

#pragma GLOBAL_ASM("asm/nonmatchings/f388D0/func_800CE828.s")

     
struct S_func_800CEA90 { char pad[0x87]; unsigned char f87; char pad2[0x100]; int f188; char pad3[0x48]; union { short s; struct { unsigned char lo; unsigned char hi; } b_func_800CEA90; } f1d4_func_800CEA90; };
extern struct S_func_800CEA90 *D_8020AD60_func_800CEA90;
void func_800CFD68_func_800CEA90();
void func_800CEA90(void) {
    unsigned char v;
    v = D_8020AD60_func_800CEA90->f1d4_func_800CEA90.b_func_800CEA90.hi;
    if ((v & 0xc0) != 0xc0) {
        func_800CFD68_func_800CEA90(D_8020AD60_func_800CEA90->f1d4_func_800CEA90.s);
        D_8020AD60_func_800CEA90->f87 = 0;
        if (D_8020AD60_func_800CEA90->f188 < 9) {
            D_8020AD60_func_800CEA90->f188++;
        }
    } else {
        D_8020AD60_func_800CEA90->f87 = v & 0x3f;
        if (D_8020AD60_func_800CEA90->f188 < 9) {
            D_8020AD60_func_800CEA90->f188++;
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f388D0/func_800CEB18.s")


typedef struct{char pad[0x87];u8 unk87;char pad2[0x1A8-0x88];s16 unk1A8;char pad3[0x1D4-0x1AA];union{struct{s16 unk1D4;s16 unk1D6;};struct{char pad4;u8 unk1D5;};};char pad5[0x1E0-0x1D8];int unk1E0;int unk1E4;}S_func_800CED3C;
extern S_func_800CED3C *D_8020AD60_func_800CED3C;
void func_800CFD68_func_800CED3C(int);void func_800CFE04(int);
void func_800CED3C(void){
if(D_8020AD60_func_800CED3C->unk1E4==0){
func_800CFD68_func_800CED3C(D_8020AD60_func_800CED3C->unk1D6);
D_8020AD60_func_800CED3C->unk1A8=0;
D_8020AD60_func_800CED3C->unk1E4++;
}else if(D_8020AD60_func_800CED3C->unk1E4<D_8020AD60_func_800CED3C->unk1E0){
D_8020AD60_func_800CED3C->unk1E4++;
}else if(D_8020AD60_func_800CED3C->unk1E0<D_8020AD60_func_800CED3C->unk1E4&&D_8020AD60_func_800CED3C->unk1E0!=0){
func_800CFD68_func_800CED3C(D_8020AD60_func_800CED3C->unk1D4);
D_8020AD60_func_800CED3C->unk1A8=0;
D_8020AD60_func_800CED3C->unk1E4++;
}else{
if((D_8020AD60_func_800CED3C->unk1D5&0xC0)==0xC0){
D_8020AD60_func_800CED3C->unk87=D_8020AD60_func_800CED3C->unk1D5&0x3F;
}else{
func_800CFD68_func_800CED3C(D_8020AD60_func_800CED3C->unk1D4);
D_8020AD60_func_800CED3C->unk87=0;
}
func_800CFE04(0);
}
}

#pragma GLOBAL_ASM("asm/nonmatchings/f388D0/func_800CEE30.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f388D0/func_800CEF48.s")

typedef struct S_func_800CF1DC { char pad[0x1AA]; short unk1AA; } S_func_800CF1DC;
extern S_func_800CF1DC *D_8020AD60_func_800CF1DC;
void func_800CF1DC(void) {
    D_8020AD60_func_800CF1DC->unk1AA = 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f388D0/func_800CF1EC.s")


typedef struct{char pad[0x188];int unk188;char pad2[0x1A4-0x18C];int unk1A4;char pad3[2];s16 unk1AA;char pad4[0x1D4-0x1AC];s16 unk1D4;char pad5[2];int unk1D8;}A_func_800CF308;
typedef struct{char pad[0x28];u8 unk28;char pad2[0x36-0x29];u8 unk36;}B_func_800CF308;
extern A_func_800CF308 *D_8020AD60_func_800CF308;extern B_func_800CF308 *D_8020AD64_func_800CF308;extern int D_8020FED4;
void func_800D1D1C_func_800CF308(void);void func_800CFD68_func_800CF308(int);void func_800CE624_func_800CF308(void);
void func_800CF308(void){
D_8020AD60_func_800CF308->unk1D8--;
if(D_8020AD60_func_800CF308->unk1D8<=0){
D_8020AD60_func_800CF308->unk1AA=0;
if(D_8020AD60_func_800CF308->unk188<9)D_8020AD60_func_800CF308->unk188++;
}else{
func_800D1D1C_func_800CF308();
if(!(D_8020AD64_func_800CF308->unk28&0x80)){
func_800CFD68_func_800CF308(D_8020AD60_func_800CF308->unk1D4);
return;
}
if(D_8020FED4&&D_8020AD60_func_800CF308->unk1A4==0x38){
func_800CFD68_func_800CF308(D_8020AD60_func_800CF308->unk1D4);
return;
}
D_8020AD60_func_800CF308->unk1A4=D_8020AD64_func_800CF308->unk36;
func_800CE624_func_800CF308();
if(D_8020AD60_func_800CF308->unk188!=9)D_8020AD60_func_800CF308->unk188=1;
}
}

#pragma GLOBAL_ASM("asm/nonmatchings/f388D0/func_800CF40C.s")

typedef struct { char pad[4]; short f4; char pad2[0x36-6]; unsigned char f36; } A_func_800CF7D0;
typedef struct { char pad[0x28]; float f28; char pad2[0x170-0x2C]; float f170; char pad3[0x18C-0x174]; int f18C; int f190; } B_func_800CF7D0;
typedef struct { char pad[3]; unsigned char f3; unsigned char f4; char pad2[0x87-5]; unsigned char f87; char pad3[0x188-0x88]; int f188; char pad4[0x1A4-0x18C]; int f1A4; } C_func_800CF7D0;
extern A_func_800CF7D0 *D_8020AD64_func_800CF7D0;
extern B_func_800CF7D0 *D_8020AD5C_func_800CF7D0;
extern C_func_800CF7D0 *D_8020AD60_func_800CF7D0;
extern double D_80135DE8;
extern int D_8020FED8;
extern int D_8020C104;
extern int D_8020C080;
float func_800CE1E0_func_800CF7D0(float, float);
void func_800CE624_func_800CF7D0();
void func_800D1CFC_func_800CF7D0();
void func_800DE5E0_func_800CF7D0();
void func_800DED20_func_800CF7D0();
void func_800CFD68_func_800CF7D0();
void func_800CF7D0(void) {
    if (D_8020AD64_func_800CF7D0->f4 == 0 || D_8020AD5C_func_800CF7D0->f190 + 5 >= D_8020AD5C_func_800CF7D0->f18C) {
        if (D_80135DE8 < (double)func_800CE1E0_func_800CF7D0(D_8020AD5C_func_800CF7D0->f28, D_8020AD5C_func_800CF7D0->f170) && (D_8020FED8 != 1 || D_8020C104 != 0 || D_8020C080 >= 2)) {
            D_8020AD64_func_800CF7D0->f36 = 0x38;
            D_8020AD60_func_800CF7D0->f1A4 = D_8020AD64_func_800CF7D0->f36;
            func_800CE624_func_800CF7D0(&D_8020AD60_func_800CF7D0);
            D_8020AD60_func_800CF7D0->f188 = 1;
            func_800D1CFC_func_800CF7D0(&D_8020AD60_func_800CF7D0);
            func_800DE5E0_func_800CF7D0();
            func_800DED20_func_800CF7D0();
            return;
        }
        func_800CFD68_func_800CF7D0(0x80);
        D_8020AD60_func_800CF7D0->f87 = 0;
        if (D_8020AD60_func_800CF7D0->f188 < 9) {
            D_8020AD60_func_800CF7D0->f188++;
        }
        D_8020AD60_func_800CF7D0->f4 = 0;
        D_8020AD60_func_800CF7D0->f3 = D_8020AD60_func_800CF7D0->f4;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f388D0/func_800CF924.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f388D0/func_800CFAC8.s")

struct S_func_800CFC08{char pad[0x87];char unk87;char pad2[0x188-0x88];int unk188;char pad3[0x1d4-0x18c];short unk1d4;};
extern struct S_func_800CFC08*D_8020AD60_func_800CFC08;
void func_800CFC08(void){int t; D_8020AD60_func_800CFC08->unk87=D_8020AD60_func_800CFC08->unk1d4|0x80; t=D_8020AD60_func_800CFC08->unk188; if(t<9) D_8020AD60_func_800CFC08->unk188=t+1;}
