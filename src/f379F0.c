#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f379F0/func_800CCDF0.s")

struct S_func_800CD058 { char pad[0x54]; int unk54; int unk58; char pad2[8]; int unk64; };
struct T_func_800CD058 { char pad[0xBE]; short unkBE; char pad2[0x40]; };
extern struct S_func_800CD058 D_8020FE80_func_800CD058;
extern struct T_func_800CD058 D_80215C00_func_800CD058[];
void func_800CD058(int arg0) {
    if (D_8020FE80_func_800CD058.unk54 == 0 && D_8020FE80_func_800CD058.unk64 < 2 && D_8020FE80_func_800CD058.unk58 == 2) {
        D_80215C00_func_800CD058[arg0].unkBE = 1;
    }
}


struct Elem_func_800CD0A4 { s32 unk[49]; };
struct Big_func_800CD0A4 { char pad[0x54]; s32 unk54; s32 unk58; char pad2[8]; s32 unk64; char pad3[0x11F0-0x68]; struct Elem_func_800CD0A4 arr[2][2][9]; };
struct Src_func_800CD0A4 { struct Elem_func_800CD0A4 e; char pad[60]; };
extern struct Big_func_800CD0A4 D_8020FE80_func_800CD0A4;
extern struct Src_func_800CD0A4 D_80215BC0_func_800CD0A4[];
void func_800A1CF4_func_800CD0A4(struct Big_func_800CD0A4 *);
void func_800CD0A4(s32 arg0, s32 arg1) {
    s32 v;
    if (D_8020FE80_func_800CD0A4.unk54 != 0) {
        return;
    }
    v = D_8020FE80_func_800CD0A4.unk64;
    if (v >= 2) {
        return;
    }
    if (D_8020FE80_func_800CD0A4.unk58 != 2) {
        return;
    }
    if (arg1 >= 0x14) {
        arg1 = 8;
    }
    D_8020FE80_func_800CD0A4.arr[arg0][v][arg1] = D_80215BC0_func_800CD0A4[arg0].e;
    func_800A1CF4_func_800CD0A4(&D_8020FE80_func_800CD0A4);
}


struct S_func_800CD198 { char pad[0x54]; s32 f54; s32 f58; char pad2[8]; s32 f64; };
extern struct S_func_800CD198 D_8020FE80_func_800CD198;
extern s32 D_8012249C_func_800CD198;
extern u8 D_80215BC0_func_800CD198[];
void func_800CD198(s32 arg0, s32 arg1) {
    u8 *p;
    if (D_8020FE80_func_800CD198.f54 != 0) return;
    if (D_8020FE80_func_800CD198.f64 >= 2) return;
    if (D_8020FE80_func_800CD198.f58 != 2) return;
    if (D_8012249C_func_800CD198 != 0) return;
    p = &D_80215BC0_func_800CD198[(arg0 << 8) + (arg1 << 1)];
    p[0xD5] |= p[0xD4];
}


typedef struct { char pad[0x54]; int f54; int f58; char pad2[8]; int f64; } A_func_800CD208;
typedef struct { char pad[0xE6]; unsigned char fE6; unsigned char fE7; char pad2[0x18]; } B_func_800CD208;
extern A_func_800CD208 D_8020FE80_func_800CD208;
extern int D_8012249C_func_800CD208;
extern B_func_800CD208 D_80215BC0_func_800CD208[];
void func_800CD208(int a0, int a1, int a2) {
    B_func_800CD208 *p;
    if (D_8020FE80_func_800CD208.f54 == 0 && D_8020FE80_func_800CD208.f64 < 2 && D_8020FE80_func_800CD208.f58 == 2 && D_8012249C_func_800CD208 == 0) {
        p = &D_80215BC0_func_800CD208[a0];
        if (p->fE6 < a1) {
            p->fE6 = (unsigned int)a1 > 255 ? 255 : a1;
        }
        if (p->fE7 < a2) {
            p->fE7 = (unsigned int)a2 > 255 ? 255 : a2;
        }
    }
}

struct S_func_800CD2A8 { char pad[0x54]; int f54; int f58; char pad2[8]; int f64; };
struct T_func_800CD2A8 { char pad[0xF2]; unsigned short fF2; char pad2[0xC]; };
extern struct S_func_800CD2A8 D_8020FE80_func_800CD2A8;
extern struct T_func_800CD2A8 D_80215BC0_func_800CD2A8[];
extern int D_8012249C_func_800CD2A8;
void func_800CD2A8(int a0) {
    if (D_8020FE80_func_800CD2A8.f54 == 0 && D_8020FE80_func_800CD2A8.f64 < 2 && D_8020FE80_func_800CD2A8.f58 == 2 && D_8012249C_func_800CD2A8 == 0) {
        D_80215BC0_func_800CD2A8[a0].fF2++;
    }
}


typedef struct { char pad[0x54]; int unk54; int unk58; char pad2[8]; int unk64; } S_func_800CD30C;
typedef struct { char pad[0xf4]; unsigned short unkf4; char pad2[0x100-0xf6]; } T_func_800CD30C;
extern S_func_800CD30C D_8020FE80_func_800CD30C;
extern int D_8012249C_func_800CD30C;
extern T_func_800CD30C D_80215BC0_func_800CD30C[];
void func_800CD30C(int a) {
    if (D_8020FE80_func_800CD30C.unk54 == 0 && D_8020FE80_func_800CD30C.unk64 < 2 && D_8020FE80_func_800CD30C.unk58 == 2 && D_8012249C_func_800CD30C == 0) {
        D_80215BC0_func_800CD30C[a].unkf4++;
    }
}

 
struct A_func_800CD370 { char pad[0x54]; s32 f54; s32 f58; char pad2[0x64-0x5C]; s32 f64; };
extern struct A_func_800CD370 D_8020FE80_func_800CD370;
extern int D_8012249C_func_800CD370;
struct B_func_800CD370 { char pad[0xF6]; u16 fF6; char pad2[0x100-0xF8]; };
extern struct B_func_800CD370 D_80215BC0_func_800CD370[];
void func_800CD370(int arg0) {
    if (D_8020FE80_func_800CD370.f54 == 0 && D_8020FE80_func_800CD370.f64 < 2 && D_8020FE80_func_800CD370.f58 == 2 && D_8012249C_func_800CD370 == 0) {
        D_80215BC0_func_800CD370[arg0].fF6++;
    }
}

typedef struct { char pad[0x54]; int a; int b; char pad2[8]; int c; } S_func_800CD3D4;
typedef struct { char pad[0xF8]; unsigned short f; char pad2[6]; } T_func_800CD3D4;
extern S_func_800CD3D4 D_8020FE80_func_800CD3D4;
extern int D_8012249C_func_800CD3D4;
extern T_func_800CD3D4 D_80215BC0_func_800CD3D4[];
void func_800CD3D4(int a0) {
    if (D_8020FE80_func_800CD3D4.a == 0 && D_8020FE80_func_800CD3D4.c < 2 && D_8020FE80_func_800CD3D4.b == 2 && D_8012249C_func_800CD3D4 == 0) {
        D_80215BC0_func_800CD3D4[a0].f++;
    }
}

      

struct S_func_800CD438 { char pad[0x54]; s32 unk54; s32 unk58; char pad2[8]; s32 unk64; };
extern struct S_func_800CD438 D_8020FE80_func_800CD438;
extern s32 D_8012249C_func_800CD438;
struct T_func_800CD438 { char pad[0xFA]; u16 unkFA; char pad2[4]; };
extern struct T_func_800CD438 D_80215BC0_func_800CD438[];
void func_800CD438(s32 a) {
    if (D_8020FE80_func_800CD438.unk54 == 0 && D_8020FE80_func_800CD438.unk64 < 2 && D_8020FE80_func_800CD438.unk58 == 2 && D_8012249C_func_800CD438 == 0) {
        D_80215BC0_func_800CD438[a].unkFA++;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f379F0/func_800CD49C.s")

struct S_func_800CDB98 { char pad[0x54]; int f54; int f58; char pad2[8]; int f64; };
struct T_func_800CDB98 { char pad[0xE8]; int fE8; char pad2[0xFC]; int f1E8; };
extern struct S_func_800CDB98 D_8020FE80_func_800CDB98;
extern struct T_func_800CDB98 D_80215BC0_func_800CDB98;
void func_800CDB98(void) {
    if (D_8020FE80_func_800CDB98.f54 == 0 && D_8020FE80_func_800CDB98.f64 < 2 && D_8020FE80_func_800CDB98.f58 == 2) {
        D_80215BC0_func_800CDB98.fE8++;
        D_80215BC0_func_800CDB98.f1E8++;
    }
}


typedef struct { char pad[0x54]; int unk54; int unk58; char pad2[8]; int unk64; } S_func_800CDBF0;
typedef struct { char pad[0xec]; int unkec; char pad2[0x100-4]; int unk1ec; } T_func_800CDBF0;
extern S_func_800CDBF0 D_8020FE80_func_800CDBF0;
extern T_func_800CDBF0 D_80215BC0_func_800CDBF0;
void func_800CDBF0(void) {
    if (D_8020FE80_func_800CDBF0.unk54 == 0 && D_8020FE80_func_800CDBF0.unk64 < 2 && D_8020FE80_func_800CDBF0.unk58 == 2) {
        D_80215BC0_func_800CDBF0.unkec++;
        D_80215BC0_func_800CDBF0.unk1ec++;
    }
}

void func_800CDC48(int*a0,int*a1,int a2){ (*a0)++; *a1+=a2; if(*a1>999999998||*a1<-999999998){ *a1/=*a0; *a0=1; } }
