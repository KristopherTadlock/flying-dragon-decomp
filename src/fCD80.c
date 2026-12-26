#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/fCD80/func_800A2180.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fCD80/func_800A278C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fCD80/func_800A2A18.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fCD80/func_800A2B58.s")


struct A_func_800A30D0 { s32 f0; char pad[0x2D4]; };
struct B_func_800A30D0 { s32 f0; char pad[0xC]; s32 f10; char pad2[0x2C]; };
extern s32 D_8016B438;
extern struct A_func_800A30D0 *D_801224C0;
extern struct B_func_800A30D0 *D_8016B468;
void func_800A30D0(void) {
    s32 i = D_8016B438 >> 6;
    D_801224C0[i].f0 = -1;
    D_8016B468[i].f10 = 0;
    D_8016B468[i].f0 = D_8016B468[i].f10;
}

#pragma GLOBAL_ASM("asm/nonmatchings/fCD80/func_800A3138.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fCD80/func_800A31E0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fCD80/func_800A32C0.s")

void func_800A3370(void) {
}

#pragma GLOBAL_ASM("asm/nonmatchings/fCD80/func_800A3378.s")

extern int D_8016B438_func_800A34E4;
extern void func_800AC384_func_800A34E4(int);
void func_800A34E4(void) {
    func_800AC384_func_800A34E4(D_8016B438_func_800A34E4);
}

extern int D_8016B438_func_800A3508;
extern int (*D_80129060[])();
int func_800A3508(void) {
    return D_80129060[D_8016B438_func_800A3508]();
}

#pragma GLOBAL_ASM("asm/nonmatchings/fCD80/func_800A3540.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fCD80/func_800A3A24.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fCD80/func_800A3E44.s")


typedef struct{int f0;int f4;}E_func_800A3F24;
extern E_func_800A3F24*D_80129040[];
int func_80122324();
void func_80096730();
int func_800A3F24(int a,int b){
int ret;
int start;
int size;
E_func_800A3F24*e;
e=&D_80129040[a][b];
start=e->f0;
size=e->f4-start;
if(size!=0){
ret=func_80122324(size);
func_80096730(start,ret,size);
}else{
ret=0;
}
return ret;
}

#pragma GLOBAL_ASM("asm/nonmatchings/fCD80/func_800A3F98.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fCD80/func_800A4044.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fCD80/func_800A4178.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fCD80/func_800A4258.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fCD80/func_800A4338.s")



int func_800A4400(u8 a, int b) {
    int t = a + b;
    int r = t;
    if (b >= 0) {
        if (t >= 0x100) {
            r = 0xFF;
        }
    } else if (t < 0) {
        r = 0;
    }
    return r & 0xFF;
}

#pragma GLOBAL_ASM("asm/nonmatchings/fCD80/func_800A4440.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fCD80/func_800A48C4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fCD80/func_800A4CD4.s")

     

extern int D_8012907C[][2];
extern int D_80129F28;
int func_80122324_func_800A4EC8();
int func_800967CC();
void func_800ACBFC();
void func_800A4EC8(int arg0) {
    int x;
    int start;
    int size;
    start = D_8012907C[arg0][0];
    size = D_8012907C[arg0][1] - start;
    D_80129F28 = func_80122324_func_800A4EC8(0x14);
    func_800ACBFC(D_80129F28, func_800967CC(start, 0, size), 0, 0, 0, 0, 0, 0, 0x400, 0x400);
}

#pragma GLOBAL_ASM("asm/nonmatchings/fCD80/func_800A4F5C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fCD80/func_800A50C8.s")

extern short D_80208330;
extern short D_80208332;
extern short D_80208334;
extern short D_80208336;
extern short D_80208338;
extern short D_8020833A;
extern short D_8020833C;
extern short D_8020833E;
extern short D_80208340;
extern short D_80208342;
void func_800A4EC8_func_800A516C();
void func_800A516C(int arg0) {
    D_80208330 = 0x20;
    D_80208332 = 0x10;
    D_80208334 = 0x80;
    D_80208336 = 0x80;
    D_80208338 = 0;
    D_8020833A = 0;
    D_8020833E = 0;
    D_8020833C = D_8020833E;
    D_80208342 = 0x400;
    D_80208340 = D_80208342;
    func_800A4EC8_func_800A516C(arg0, &D_80208342);
}

#pragma GLOBAL_ASM("asm/nonmatchings/fCD80/func_800A51F8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fCD80/func_800A52B0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fCD80/func_800A5460.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fCD80/func_800A561C.s")

void func_800A4044();
void func_800A56BC(int arg0) { if (arg0 == 0) { arg0 = 0x11; } func_800A4044(arg0); }

#pragma GLOBAL_ASM("asm/nonmatchings/fCD80/func_800A56E4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fCD80/func_800A59BC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fCD80/func_800A5BBC.s")

extern int (*D_8016B4D0)();
extern int D_8016B440;
extern int D_8013F974;
extern int D_8016B4DC;
void func_800AE02C_func_800A5CA4();
void func_800A5EDC_func_800A5CA4();
void func_800A5CA4(void) {
    func_800AE02C_func_800A5CA4();
    if (D_8016B4D0 != 0) {
        D_8016B440 = D_8016B4D0();
    } else {
        D_8016B440 = D_8013F974 & 0xC000;
    }
    if (D_8016B4DC != 0) {
        func_800A5EDC_func_800A5CA4();
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/fCD80/func_800A5D14.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fCD80/func_800A5EDC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fCD80/func_800A6220.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fCD80/func_800A6424.s")
