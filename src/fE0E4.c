#include "common.h"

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

#pragma GLOBAL_ASM("asm/nonmatchings/fE0E4/func_800A3540.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fE0E4/func_800A3A24.s")


typedef struct { char pad[0x20]; int x20; float x24; float x28; float x2C; int x30; char pad2[0xC]; } S_func_800A3E44;
extern unsigned short *D_8016B434_func_800A3E44; extern int D_8016B438_func_800A3E44; extern S_func_800A3E44 *D_8016B468_func_800A3E44;

void func_800A3E44(void) {
    int i; short t;
    i = D_8016B438_func_800A3E44 >> 6;
    D_8016B468_func_800A3E44[i].x20 = *D_8016B434_func_800A3E44; D_8016B434_func_800A3E44++;
    t = *D_8016B434_func_800A3E44; D_8016B434_func_800A3E44++; D_8016B468_func_800A3E44[i].x24 = t * 0.015625f;
    t = *D_8016B434_func_800A3E44; D_8016B434_func_800A3E44++; D_8016B468_func_800A3E44[i].x28 = t * 0.015625f;
    t = *D_8016B434_func_800A3E44; D_8016B434_func_800A3E44++; D_8016B468_func_800A3E44[i].x2C = t * 0.015625f;
    D_8016B468_func_800A3E44[i].x30 = *D_8016B434_func_800A3E44; D_8016B434_func_800A3E44++;
}


typedef struct{int f0;int f4;}E_func_800A3F24;
extern E_func_800A3F24*D_80129040_func_800A3F24[];
int func_80122324();
void func_80096730();
int func_800A3F24(int a,int b){
int ret;
int start;
int size;
E_func_800A3F24*e;
e=&D_80129040_func_800A3F24[a][b];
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

#pragma GLOBAL_ASM("asm/nonmatchings/fE0E4/func_800A3F98.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fE0E4/func_800A4044.s")

struct Elem_func_800A4178 { int flags; float unk4; float unk8; float unkC; char pad[0x30]; };
struct Arg_func_800A4178 { char pad[0x18]; float unk18; char pad2[0x4]; float unk20; char pad3[0xDC]; float unk100; };
extern struct Elem_func_800A4178 *D_8016B468_func_800A4178;
void func_800A4178(struct Arg_func_800A4178 *arg0, int arg1) {
    if ((*(struct Elem_func_800A4178 *)(arg1 * 0x40 + (int)D_8016B468_func_800A4178)).flags & 0x8000) {
        if ((*(struct Elem_func_800A4178 *)(arg1 * 0x40 + (int)D_8016B468_func_800A4178)).flags & 1) {
            arg0->unk18 += (*(struct Elem_func_800A4178 *)(arg1 * 0x40 + (int)D_8016B468_func_800A4178)).unk4;
            arg0->unk100 += D_8016B468_func_800A4178[arg1].unk8;
            arg0->unk20 += D_8016B468_func_800A4178[arg1].unkC;
            if (!((*(struct Elem_func_800A4178 *)(arg1 * 0x40 + (int)D_8016B468_func_800A4178)).flags & 2)) {
                (*(struct Elem_func_800A4178 *)(arg1 * 0x40 + (int)D_8016B468_func_800A4178)).flags &= 0xFFFF7FFF;
            }
        } else {
            arg0->unk18 = (*(struct Elem_func_800A4178 *)(arg1 * 0x40 + (int)D_8016B468_func_800A4178)).unk4;
            arg0->unk100 = (*(struct Elem_func_800A4178 *)(arg1 * 0x40 + (int)D_8016B468_func_800A4178)).unk8;
            arg0->unk20 = (*(struct Elem_func_800A4178 *)(arg1 * 0x40 + (int)D_8016B468_func_800A4178)).unkC;
            (*(struct Elem_func_800A4178 *)(arg1 * 0x40 + (int)D_8016B468_func_800A4178)).flags &= 0xFFFF7FFF;
        }
    }
}

typedef struct { char pad[0x10]; int unk10; float unk14; float unk18; float unk1C; char pad2[0x40-0x20]; } S_func_800A4258;
typedef struct { char pad[0x24]; float unk24; float unk28; float unk2C; } T_func_800A4258;
extern S_func_800A4258 *D_8016B468_func_800A4258;
void func_800A4258(T_func_800A4258 *arg0, int arg1) {
    if (((S_func_800A4258 *)(arg1 * 0x40 + (char *)D_8016B468_func_800A4258))->unk10 & 0x8000) {
        if (((S_func_800A4258 *)(arg1 * 0x40 + (char *)D_8016B468_func_800A4258))->unk10 & 1) {
            arg0->unk24 += ((S_func_800A4258 *)(arg1 * 0x40 + (char *)D_8016B468_func_800A4258))->unk14;
            arg0->unk28 += D_8016B468_func_800A4258[arg1].unk18;
            arg0->unk2C += D_8016B468_func_800A4258[arg1].unk1C;
            if (!(((S_func_800A4258 *)(arg1 * 0x40 + (char *)D_8016B468_func_800A4258))->unk10 & 2)) {
                ((S_func_800A4258 *)(arg1 * 0x40 + (char *)D_8016B468_func_800A4258))->unk10 &= ~0x8000;
            }
        } else {
            arg0->unk24 = ((S_func_800A4258 *)(arg1 * 0x40 + (char *)D_8016B468_func_800A4258))->unk14;
            arg0->unk28 = ((S_func_800A4258 *)(arg1 * 0x40 + (char *)D_8016B468_func_800A4258))->unk18;
            arg0->unk2C = ((S_func_800A4258 *)(arg1 * 0x40 + (char *)D_8016B468_func_800A4258))->unk1C;
            ((S_func_800A4258 *)(arg1 * 0x40 + (char *)D_8016B468_func_800A4258))->unk10 &= ~0x8000;
        }
    }
}


typedef struct { char pad[0xC]; int unkC; } A_func_800A4338;
typedef struct { char pad[0x20]; int unk20; float unk24; float unk28; float unk2C; int unk30; float unk34; float unk38; float unk3C; } S_func_800A4338;
extern S_func_800A4338 *D_8016B468_func_800A4338;
void func_8011C920();
void func_800A4338(A_func_800A4338 *arg0, int arg1) {
    int x;
    int y;
    int z;
    if ((*(S_func_800A4338*)(arg1 * 64 + (int)D_8016B468_func_800A4338)).unk20 != 0) {
        (*(S_func_800A4338*)(arg1 * 64 + (int)D_8016B468_func_800A4338)).unk20--;
        (*(S_func_800A4338*)(arg1 * 64 + (int)D_8016B468_func_800A4338)).unk34 += (*(S_func_800A4338*)(arg1 * 64 + (int)D_8016B468_func_800A4338)).unk24;
        x = (*(S_func_800A4338*)(arg1 * 64 + (int)D_8016B468_func_800A4338)).unk34;
        (*(S_func_800A4338*)(arg1 * 64 + (int)D_8016B468_func_800A4338)).unk38 += (*(S_func_800A4338*)(arg1 * 64 + (int)D_8016B468_func_800A4338)).unk28;
        y = (*(S_func_800A4338*)(arg1 * 64 + (int)D_8016B468_func_800A4338)).unk38;
        (*(S_func_800A4338*)(arg1 * 64 + (int)D_8016B468_func_800A4338)).unk3C += (*(S_func_800A4338*)(arg1 * 64 + (int)D_8016B468_func_800A4338)).unk2C;
        z = (*(S_func_800A4338*)(arg1 * 64 + (int)D_8016B468_func_800A4338)).unk3C;
        func_8011C920(arg0->unkC, (*(S_func_800A4338*)(arg1 * 64 + (int)D_8016B468_func_800A4338)).unk30, x, y, z);
    }
}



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

#pragma GLOBAL_ASM("asm/nonmatchings/fE0E4/func_800A4440.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fE0E4/func_800A48C4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fE0E4/func_800A4CD4.s")

     

extern int D_8012907C_func_800A4EC8[][2];
extern int D_80129F28_func_800A4EC8;
int func_80122324_func_800A4EC8();
int func_800967CC();
void func_800ACBFC();
void func_800A4EC8(int arg0) {
    int x;
    int start;
    int size;
    start = D_8012907C_func_800A4EC8[arg0][0];
    size = D_8012907C_func_800A4EC8[arg0][1] - start;
    D_80129F28_func_800A4EC8 = func_80122324_func_800A4EC8(0x14);
    func_800ACBFC(D_80129F28_func_800A4EC8, func_800967CC(start, 0, size), 0, 0, 0, 0, 0, 0, 0x400, 0x400);
}

void func_8009BB2C_func_800A4F5C(int, int, float, float);
void func_800AE8FC_func_800A4F5C();
int func_800967CC_func_800A4F5C(int, int, int);
void func_800ACBFC_func_800A4F5C(char *, int, int, int, int, int, int, int, int, int);
void func_800A50C8_func_800A4F5C();
void func_800A51F8();
extern int D_8012A088_func_800A4F5C;
extern char D_8C80A0[];
extern char D_8CB870[];
extern char D_8016B4A0_func_800A4F5C[];
extern int D_80122420_func_800A4F5C;
extern int D_80122424_func_800A4F5C;
extern int D_8013FA0C_func_800A4F5C;
extern int D_8016B444_func_800A4F5C;
extern void *D_8012905C_func_800A4F5C;
extern int D_8016B4B4_func_800A4F5C;
extern int D_802082A4_func_800A4F5C;
void func_800A4F5C(void) {
    int n;
    if (D_8012A088_func_800A4F5C != 0) {
        func_8009BB2C_func_800A4F5C(0, 1, 1.0f, 1.0f);
    } else {
        func_8009BB2C_func_800A4F5C(0, 3, 1.0f, 1.0f);
    }
    func_800AE8FC_func_800A4F5C();
    n = func_800967CC_func_800A4F5C((int)D_8C80A0, 0, D_8CB870 - D_8C80A0);
    func_800ACBFC_func_800A4F5C(D_8016B4A0_func_800A4F5C, n, 0, 0, D_80122420_func_800A4F5C, D_80122424_func_800A4F5C, 0, 0, 0x400, 0x400);
    if (!(D_8013FA0C_func_800A4F5C & 1)) {
        func_800ACBFC_func_800A4F5C(D_8016B4A0_func_800A4F5C, n + 0x18, 0, 0, D_80122420_func_800A4F5C, D_80122424_func_800A4F5C, 0, 0, 0x400, 0x400);
    }
    func_800A50C8_func_800A4F5C(D_8016B444_func_800A4F5C);
    D_8012905C_func_800A4F5C = func_800A51F8;
    D_8016B4B4_func_800A4F5C = 0xFF;
    D_802082A4_func_800A4F5C = 1;
}

extern int D_80129114_func_800A50C8[];
extern int D_80129164_func_800A50C8[];
extern int D_801291B0_func_800A50C8[];
extern char D_80208290_func_800A50C8[];
void func_800C1F70_func_800A50C8();
void func_800A516C_func_800A50C8();
void func_800A50C8(int arg0) {
    arg0 = D_80129114_func_800A50C8[arg0];
    func_800C1F70_func_800A50C8(D_80208290_func_800A50C8, 0x16, 3, D_80129164_func_800A50C8[arg0], 0, 8, 0);
    func_800C1F70_func_800A50C8(D_80208290_func_800A50C8, 5, 0x13, D_801291B0_func_800A50C8[arg0], 0, 8, 0);
    func_800A516C_func_800A50C8(arg0);
}

extern short D_80208330_func_800A516C;
extern short D_80208332_func_800A516C;
extern short D_80208334_func_800A516C;
extern short D_80208336_func_800A516C;
extern short D_80208338_func_800A516C;
extern short D_8020833A_func_800A516C;
extern short D_8020833C_func_800A516C;
extern short D_8020833E_func_800A516C;
extern short D_80208340_func_800A516C;
extern short D_80208342_func_800A516C;
void func_800A4EC8_func_800A516C();
void func_800A516C(int arg0) {
    D_80208330_func_800A516C = 0x20;
    D_80208332_func_800A516C = 0x10;
    D_80208334_func_800A516C = 0x80;
    D_80208336_func_800A516C = 0x80;
    D_80208338_func_800A516C = 0;
    D_8020833A_func_800A516C = 0;
    D_8020833E_func_800A516C = 0;
    D_8020833C_func_800A516C = D_8020833E_func_800A516C;
    D_80208342_func_800A516C = 0x400;
    D_80208340_func_800A516C = D_80208342_func_800A516C;
    func_800A4EC8_func_800A516C(arg0, &D_80208342_func_800A516C);
}

#pragma GLOBAL_ASM("asm/nonmatchings/fE0E4/func_800A51F8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fE0E4/func_800A52B0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fE0E4/func_800A5460.s")

void func_800A52B0_func_800A561C(void);
int func_800A5460(void);
extern int D_8016B454_func_800A561C;
extern int D_8016B458_func_800A561C;
void func_800A561C(void) {
    while (1) {
        if (D_8016B454_func_800A561C < 0) {
            if (D_8016B458_func_800A561C & 2) {
                func_800A52B0_func_800A561C();
            }
            return;
        }
        if (D_8016B454_func_800A561C != 0) {
            D_8016B454_func_800A561C--;
        }
        if (D_8016B454_func_800A561C != 0) {
            func_800A52B0_func_800A561C();
            return;
        }
        if (func_800A5460() == 0) {
            D_8016B454_func_800A561C = -1;
        }
    }
}

void func_800A4044();
void func_800A56BC(int arg0) { if (arg0 == 0) { arg0 = 0x11; } func_800A4044(arg0); }

#pragma GLOBAL_ASM("asm/nonmatchings/fE0E4/func_800A56E4.s")
