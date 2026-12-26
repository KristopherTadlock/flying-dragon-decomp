#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/fD758/func_800A2B58.s")


struct A_func_800A30D0 { s32 f0; char pad[0x2D4]; };
struct B_func_800A30D0 { s32 f0; char pad[0xC]; s32 f10; char pad2[0x2C]; };
extern s32 D_8016B438_func_800A30D0;
extern struct A_func_800A30D0 *D_801224C0_func_800A30D0;
extern struct B_func_800A30D0 *D_8016B468_func_800A30D0;
void func_800A30D0(void) {
    s32 i = D_8016B438_func_800A30D0 >> 6;
    D_801224C0_func_800A30D0[i].f0 = -1;
    D_8016B468_func_800A30D0[i].f10 = 0;
    D_8016B468_func_800A30D0[i].f0 = D_8016B468_func_800A30D0[i].f10;
}

typedef struct { int unk0; char pad[0x2D4]; } S_func_800A3138;
extern unsigned short *D_8016B434_func_800A3138;
extern int D_8016B438_func_800A3138;
extern S_func_800A3138 *D_801224C0_func_800A3138;
void func_800AFCA0_func_800A3138(S_func_800A3138 *, int, int);
void func_800B06C0_func_800A3138(S_func_800A3138 *, int, int);
void func_800B085C_func_800A3138(S_func_800A3138 *);
void func_800B103C_func_800A3138(S_func_800A3138 *);
void func_800A3138(void) {
    S_func_800A3138 *s;
    struct { int a; int b; int c; } temp_func_800A3138;
    int idx;
    idx = D_8016B438_func_800A3138 >> 6;
    s = &D_801224C0_func_800A3138[idx];
    temp_func_800A3138.b = *D_8016B434_func_800A3138++;
    if (s->unk0 != -1) {
        func_800AFCA0_func_800A3138(s, temp_func_800A3138.b, 0);
        func_800B06C0_func_800A3138(s, temp_func_800A3138.b, 0);
        func_800B085C_func_800A3138(s);
        func_800B103C_func_800A3138(s);
    }
}

typedef struct { int unk0; float unk4; float unk8; float unkC; char pad[0x30]; } S_func_800A31E0;
extern short *D_8016B434_func_800A31E0;
extern int D_8016B438_func_800A31E0;
extern S_func_800A31E0 *D_8016B468_func_800A31E0;
void func_800A31E0(void) {
    int idx;
    idx = D_8016B438_func_800A31E0 >> 6;
    D_8016B468_func_800A31E0[idx].unk0 = D_8016B438_func_800A31E0 | 0x8000;
    D_8016B468_func_800A31E0[idx].unk4 = (float)*D_8016B434_func_800A31E0++ / 10.0;
    D_8016B468_func_800A31E0[idx].unk8 = -(float)*D_8016B434_func_800A31E0++ / 10.0;
    D_8016B468_func_800A31E0[idx].unkC = (float)*D_8016B434_func_800A31E0++ / 10.0;
}

typedef struct {
    char pad[0x10];
    int unk10;
    float unk14;
    float unk18;
    float unk1C;
    char pad2[0x40 - 0x20];
} Entry_func_800A32C0;

extern int D_8016B438_func_800A32C0;
extern Entry_func_800A32C0 *D_8016B468_func_800A32C0;
extern short *D_8016B434_func_800A32C0;

void func_800A32C0(void)
{
    int i;

    i = D_8016B438_func_800A32C0 >> 6;
    D_8016B468_func_800A32C0[i].unk10 = D_8016B438_func_800A32C0 | 0x8000;
    D_8016B468_func_800A32C0[i].unk14 = *D_8016B434_func_800A32C0++;
    D_8016B468_func_800A32C0[i].unk18 = *D_8016B434_func_800A32C0++;
    D_8016B468_func_800A32C0[i].unk1C = *D_8016B434_func_800A32C0++;
}

void func_800A3370(void) {
}

#pragma GLOBAL_ASM("asm/nonmatchings/fD758/func_800A3378.s")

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

#pragma GLOBAL_ASM("asm/nonmatchings/fD758/func_800A3540.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fD758/func_800A3A24.s")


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

#pragma GLOBAL_ASM("asm/nonmatchings/fD758/func_800A3F98.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fD758/func_800A4044.s")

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

#pragma GLOBAL_ASM("asm/nonmatchings/fD758/func_800A4440.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fD758/func_800A48C4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fD758/func_800A4CD4.s")

     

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

#pragma GLOBAL_ASM("asm/nonmatchings/fD758/func_800A4F5C.s")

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

#pragma GLOBAL_ASM("asm/nonmatchings/fD758/func_800A51F8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fD758/func_800A52B0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fD758/func_800A5460.s")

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

#pragma GLOBAL_ASM("asm/nonmatchings/fD758/func_800A56E4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fD758/func_800A59BC.s")

void func_80096450_func_800A5BBC();
void func_80098A80_func_800A5BBC();
void func_80098E8C_func_800A5BBC();
void func_800A2180_func_800A5BBC();
void func_800AE02C_func_800A5BBC();
void func_80122300_func_800A5BBC();
extern int D_8012929C_func_800A5BBC;
extern int D_8013FA24_func_800A5BBC;
extern char D_8016B4B8_func_800A5BBC[];
extern int D_8016B4CC_func_800A5BBC;
extern int D_8016B4D0_func_800A5BBC;
extern int D_8016B4D4_func_800A5BBC;
extern int D_8016B4DC_func_800A5BBC;
extern int D_802082A4_func_800A5BBC;
extern int D_802082BC_func_800A5BBC;
extern int D_802082C0_func_800A5BBC;
int func_800A5BBC(int arg0, int arg1, int arg2, int arg3, int arg4) {
    D_8016B4DC_func_800A5BBC = 2;
    D_8016B4D4_func_800A5BBC = 0;
    D_8016B4CC_func_800A5BBC = arg3;
    D_8016B4D0_func_800A5BBC = arg4;
    D_8016B4B8_func_800A5BBC[0] = arg0;
    D_8016B4B8_func_800A5BBC[1] = arg1;
    D_8016B4B8_func_800A5BBC[2] = arg2;
    func_800A2180_func_800A5BBC(D_8012929C_func_800A5BBC + arg0 - 9, 0x16, 3, 0);
    func_80098E8C_func_800A5BBC();
    D_802082A4_func_800A5BBC = D_802082BC_func_800A5BBC = D_802082C0_func_800A5BBC = D_8013FA24_func_800A5BBC = 0;
    func_80098A80_func_800A5BBC(0, 0, &D_802082BC_func_800A5BBC);
    func_800AE02C_func_800A5BBC();
    func_80098E8C_func_800A5BBC();
    func_80096450_func_800A5BBC(1);
    func_80122300_func_800A5BBC();
    return 0;
}

extern int (*D_8016B4D0_func_800A5CA4)();
extern int D_8016B440_func_800A5CA4;
extern int D_8013F974_func_800A5CA4;
extern int D_8016B4DC_func_800A5CA4;
void func_800AE02C_func_800A5CA4();
void func_800A5EDC_func_800A5CA4();
void func_800A5CA4(void) {
    func_800AE02C_func_800A5CA4();
    if (D_8016B4D0_func_800A5CA4 != 0) {
        D_8016B440_func_800A5CA4 = D_8016B4D0_func_800A5CA4();
    } else {
        D_8016B440_func_800A5CA4 = D_8013F974_func_800A5CA4 & 0xC000;
    }
    if (D_8016B4DC_func_800A5CA4 != 0) {
        func_800A5EDC_func_800A5CA4();
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/fD758/func_800A5D14.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fD758/func_800A5EDC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fD758/func_800A6220.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fD758/func_800A6424.s")
