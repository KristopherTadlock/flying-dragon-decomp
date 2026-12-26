#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F2E00.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F3054.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F3130.s")

void func_800F3300(int a0, int a1) { int *p = &a0; }

extern int D_80209234;
extern int D_8020C038;
void func_800F330C(int arg0) {
    if (arg0 == 2) {
        D_80209234 &= ~1;
    }
    if (arg0 == D_8020C038) {
        D_80209234 &= ~1;
    }
}

extern int D_8020C038_func_800F335C;
extern int D_80209234_func_800F335C;
void func_800F335C(int arg0) { if (arg0 == D_8020C038_func_800F335C) { D_80209234_func_800F335C &= ~2; } }

extern int D_80209234_func_800F338C;
void func_800F338C(void) { D_80209234_func_800F338C &= ~4; }

extern int D_8020C038_func_800F33A8;
extern int D_8020AE9C;
extern int D_80209234_func_800F33A8;
void func_800F33A8(void) {
    if (D_8020AE9C == D_8020C038_func_800F33A8) {
        D_80209234_func_800F33A8 &= ~8;
    }
}

extern int D_8020C038_func_800F33E0;
extern int D_8020AE9C_func_800F33E0;
extern int D_80209234_func_800F33E0;
void func_800F33E0(void) {
    if (D_8020AE9C_func_800F33E0 == D_8020C038_func_800F33E0) {
        D_80209234_func_800F33E0 |= 0x10;
    }
}

extern int D_8020C038_func_800F3414;
extern int D_8020AE9C_func_800F3414;
extern int D_80209234_func_800F3414;
void func_800F3414(void) {
    if (D_8020AE9C_func_800F3414 == D_8020C038_func_800F3414) {
        D_80209234_func_800F3414 &= ~0x20;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F344C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F3A18.s")

typedef struct { char pad[4]; short unk4; char pad2[0x30 - 6]; short unk30; char pad3[3]; unsigned char unk35; } S_func_800F40A0;
extern S_func_800F40A0 *D_8020AD64;
extern int D_8020C2CC;
extern int D_8020C2D0;
extern int D_8020C2D4;
extern int D_8020C2D8;
extern int D_8020FED4;
void func_800DC350_func_800F40A0(int, int, int *);
void func_800ED978_func_800F40A0(int);
void func_800972F4_func_800F40A0(void);
void func_8009A904_func_800F40A0(int, int);
void func_800F40A0(void) {
    if (D_8020C2CC != 0) {
        if (D_8020C2CC == 1) {
            if (D_8020C2D0 == 0) {
                func_800DC350_func_800F40A0(D_8020C2D4, D_8020C2D4 ^ 1, &D_8020C2D0);
                if (!(D_8020AD64->unk35 & 0xC) && D_8020AD64->unk4 == 0) {
                    D_8020C2CC = 2;
                    if (D_8020AD64->unk30 != 0) {
                        func_800ED978_func_800F40A0(0);
                    }
                    if (D_8020FED4 != 0) {
                        func_800972F4_func_800F40A0();
                        D_8020C2D0 = 1;
                    } else {
                        func_8009A904_func_800F40A0(0x1E, D_8020C2D8);
                        D_8020C2D0 = 0x1E;
                    }
                }
            } else {
                D_8020C2D0--;
            }
        } else {
            if (D_8020C2D0 == 0) {
                D_8020C2CC = 3;
            } else {
                D_8020C2D0--;
            }
        }
    }
}



struct P_func_800F41B4 { char pad[4]; s16 unk4; char pad2[0x45C-6]; };
extern s32 D_8012249C;
extern s32 D_8020FF74;
extern s32 D_801302B4[];
extern s32 D_8020C05C;
extern s32 D_8020C050;
extern s32 D_8020C054;
extern struct P_func_800F41B4 D_8020B780[];
extern s32 D_8020C070;
s32 func_800F8840_func_800F41B4(void);
void func_800F4CD0_func_800F41B4(void);
s32 func_800F41B4(void) {
    s32 v;
    s32 w;
    if (D_8012249C != 0) {
        return 0;
    }
    v = func_800F8840_func_800F41B4() ? 0 : D_8020FF74;
    if (v != 0) {
        w = D_801302B4[v];
        if (w < D_8020C05C + 0x3C) {
            if (!(D_8020C050 & 0x80)) {
                D_8020C050 |= 0x80;
                D_8020C054 = 0xC8;
            }
        }
        if (w < D_8020C05C) {
            func_800F4CD0_func_800F41B4();
            if ((D_8020B780[0].unk4 == 0 || D_8020B780[0].unk4 == 0x106) &&
                (D_8020B780[1].unk4 == 0 || D_8020B780[1].unk4 == 0x106)) {
                D_8020C070 = 3;
            }
        }
    }
    return D_8020C070;
}

struct A_func_800F42AC { char padA[0xA]; short fA; char pad306[0x306-0xC]; short f306; };
struct B_func_800F42AC { char pad30[0x30]; short f30; char pad48C[0x48C-0x32]; short f48C; };
extern struct A_func_800F42AC D_8020AEA8;
extern struct B_func_800F42AC D_8020B780_func_800F42AC;
int func_800F42AC(void) {
    int diff;
    diff = D_8020B780_func_800F42AC.f30 - D_8020AEA8.fA;
    if (diff != 0) {
        return diff;
    }
    diff = D_8020B780_func_800F42AC.f48C - D_8020AEA8.f306;
    if (diff != 0) {
        return diff;
    }
    return diff;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F42FC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F446C.s")

extern int D_8020AF64;
extern int D_8020B260;
extern int D_8020AEAC[];
struct S_func_800F4C64_func_800F4C64 { char pad[0x72]; short unk72; char pad2; char unk75; char pad3[0x6A]; int unkE0; char pad4[0x218]; };
extern struct S_func_800F4C64_func_800F4C64 D_8020AEA8_func_800F4C64[];
void func_800F4C64(void) {
    int i;
    D_8020AF64 = 0;
    for (i = 0, D_8020B260 = 0; i < 2; i++) {
        D_8020AEAC[i * 4 + 0x30] = 0;
        D_8020AEAC[i * 4 + 0xEF] = 0;
        D_8020AEAC[i * 4 + 0x31] = 0;
        D_8020AEAC[i * 4 + 0xF0] = 0;
        D_8020AEAC[i * 4 + 0x32] = 0;
        D_8020AEAC[i * 4 + 0xF1] = 0;
        D_8020AEAC[i * 4 + 0x2F] = 0;
        D_8020AEAC[i * 4 + 0xEE] = 0;
    }
    D_8020AEA8_func_800F4C64[0].unkE0 = 0;
    D_8020AEA8_func_800F4C64[1].unkE0 = 0;
    D_8020AEA8_func_800F4C64[0].unk72 = 0;
    D_8020AEA8_func_800F4C64[1].unk72 = 0;
    D_8020AEA8_func_800F4C64[0].unk75 = 0;
    D_8020AEA8_func_800F4C64[1].unk75 = 0;
}

      
struct S_func_800F4CD0 { char pad[0x2C0]; u8 unk2C0; char pad2[0x598-0x2C1]; u8 unk598; };
extern s32 D_8020C050_func_800F4CD0;
extern s32 D_8020C054_func_800F4CD0;
extern s32 D_801224A4;
extern struct S_func_800F4CD0 *D_801224C0;
void func_800B4ADC_func_800F4CD0();
void func_800F4CD0(void) {
    func_800B4ADC_func_800F4CD0();
    if ((D_8020C050_func_800F4CD0 & 1) == 0) {
        D_8020C050_func_800F4CD0 |= 1;
        D_8020C054_func_800F4CD0 = 0xC8;
    }
    D_801224A4 &= ~0x40000000;
    D_801224C0->unk598 = 0;
    D_801224C0->unk2C0 = D_801224C0->unk598;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F4D50.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F4F24.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F53E0.s")

struct S_func_800F5480 { char pad[0x28]; float a; char pad2[0x144]; float b; char pad3[0x164]; };
extern struct S_func_800F5480 *D_801224C0_func_800F5480;
extern char D_8020B780_func_800F5480[];
void func_800F53E0_func_800F5480();
void func_800F5480(int arg0) {
    struct S_func_800F5480 *p;
    p = D_801224C0_func_800F5480 + arg0;
    p->a = p->b;
    func_800F53E0_func_800F5480(p, D_8020B780_func_800F5480 + arg0 * 0x45C, arg0);
}

void func_800F54F8(void) {}

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F5500.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F558C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F580C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F5A8C.s")

typedef struct { char pad[0x126]; unsigned short unk126; char pad2[0x28]; unsigned short unk150; unsigned short unk152; char pad3[0x3C]; int unk190; } S_func_800F7280;
typedef struct { char pad[0x14]; short unk14; } T_func_800F7280;
extern S_func_800F7280 *D_8020AD6C;
extern T_func_800F7280 *D_8020AD74;
int func_800F7280(void) {
    if (D_8020AD6C->unk126 != 0) {
        return 1;
    }
    if (D_8020AD74->unk14 == 0xB) {
        return 0;
    }
    if (D_8020AD6C->unk150 == D_8020AD6C->unk152) {
        return 0;
    }
    if (D_8020AD6C->unk150 < D_8020AD6C->unk190 && D_8020AD6C->unk152 + 1 >= D_8020AD6C->unk190) {
        return 1;
    }
    return 0;
}

typedef struct {
    char pad0[0x160];
    int unk160;
} A_func_800F7304;
typedef struct {
    char pad0[0x114];
    int unk114;
    char pad118[0x138 - 0x118];
    unsigned char *unk138;
    int unk13C;
} B_func_800F7304;
extern int D_8020FED4_func_800F7304;
extern A_func_800F7304 *D_8020AD64_func_800F7304;
extern B_func_800F7304 *D_8020AD6C_func_800F7304;
extern int D_8020AE9C_func_800F7304;
void func_800CD30C_func_800F7304(int);
int func_800F7304(void) {
    unsigned char *p;
    if (D_8020FED4_func_800F7304 != 0) {
        return 0;
    }
    if (D_8020AD64_func_800F7304->unk160 != 1) {
        return 0;
    }
    if (D_8020AD6C_func_800F7304->unk13C != 0) {
        return 0;
    }
    p = D_8020AD6C_func_800F7304->unk138;
    if (p == 0) {
        return 0;
    }
    for (; *p != 0; p++) {
        if (D_8020AD6C_func_800F7304->unk114 == *p) {
            func_800CD30C_func_800F7304(D_8020AE9C_func_800F7304);
            return 1;
        }
    }
    return 0;
}

void func_800CD30C_func_800F73C0();
typedef struct { char pad[0x160]; int unk160; } S64_func_800F73C0;
typedef struct { char pad[0x114]; int unk114; char pad2[0x138-0x118]; unsigned char *unk138; int unk13C; } S6C_func_800F73C0;
extern S64_func_800F73C0 *D_8020AD64_func_800F73C0;
extern S6C_func_800F73C0 *D_8020AD6C_func_800F73C0;
extern int D_8020AE9C_func_800F73C0;
extern int D_8020FED4_func_800F73C0;
int func_800F73C0(void) {
    unsigned char *p;
    if (D_8020FED4_func_800F73C0 != 0) {
        return 0;
    }
    if (D_8020AD64_func_800F73C0->unk160 != 1) {
        return 0;
    }
    if (D_8020AD6C_func_800F73C0->unk13C != 1) {
        return 0;
    }
    p = D_8020AD6C_func_800F73C0->unk138;
    if (p == 0) {
        return 0;
    }
    for (; *p != 0; p++) {
        if (D_8020AD6C_func_800F73C0->unk114 == *p) {
            func_800CD30C_func_800F73C0(D_8020AE9C_func_800F73C0, D_8020AD6C_func_800F73C0);
            return 1;
        }
    }
    return 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F747C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F807C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F8218.s")



typedef struct{char pad[0x49];unsigned char f49;char pad2[5];unsigned char f4F;}A_func_800F8330;
typedef struct{char pad[0x30];short f30;char pad2[0x56];unsigned char f88;}B_func_800F8330;
typedef struct{char pad[0x104];int f104;char pad2[0x1B8];unsigned char f2C0;}C_func_800F8330;
extern A_func_800F8330*D_8020AD64_func_800F8330;extern B_func_800F8330*D_8020AD60;extern C_func_800F8330*D_8020AD5C;void func_800DC480();void func_800ED978_func_800F8330();
void func_800F8330(int a){func_800DC480();func_800ED978_func_800F8330(a);D_8020AD64_func_800F8330->f49|=4;D_8020AD5C->f2C0=0;D_8020AD60->f88=D_8020AD5C->f2C0;D_8020AD60->f30=0;D_8020AD5C->f104&=0xDFFFFFFF;D_8020AD64_func_800F8330->f4F=0;func_800DC480();}

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F83C4.s")

typedef struct { char pad[0x58]; int unk58; char pad2[0x100]; int unk15C; char pad3[4]; int unk164; int unk168; char pad4[4]; int unk170; } S_func_800F8840;
typedef struct { char pad[0xA3]; unsigned char unkA3; char pad2[0x2FB]; unsigned char unk39F; } T_func_800F8840;
extern S_func_800F8840 D_8020FE80;
extern T_func_800F8840 D_8020AEA8_func_800F8840;
extern int D_8020C104;
int func_800F8840(void) {
    if (D_8020FE80.unk58 == 1 && D_8020C104 == 0) {
        return 1;
    }
    if (D_8020FE80.unk58 == 2) {
        if ((D_8020AEA8_func_800F8840.unkA3 & 0xC0) == 0x40 && (D_8020FE80.unk164 != 0 || D_8020FE80.unk15C == 0x11 || D_8020FE80.unk15C == 0x14)) {
            return 1;
        }
        if ((D_8020AEA8_func_800F8840.unk39F & 0xC0) == 0x40 && (D_8020FE80.unk170 != 0 || D_8020FE80.unk168 == 0x11 || D_8020FE80.unk168 == 0x14)) {
            return 1;
        }
    }
    return 0;
}

struct S_func_800F8908 { char pad[0xE4]; int fE4; int fE8; int fEC; char pad2[0x2FC-0xF0]; };
extern struct S_func_800F8908 D_8020AEA8_func_800F8908[];
extern int D_8020C05C_func_800F8908;
void func_800F8908(void) {
    int i;
    for (i = 0; i < 2; i++) {
        if (++D_8020AEA8_func_800F8908[i].fEC >= 0x1E) {
            D_8020AEA8_func_800F8908[i].fEC = 0;
            D_8020AEA8_func_800F8908[i].fE8++;
            if (D_8020C05C_func_800F8908 == 0x3C || D_8020C05C_func_800F8908 == 0x64) {
                if (++D_8020AEA8_func_800F8908[i].fE4 >= 8) D_8020AEA8_func_800F8908[i].fE4 = 7;
            }
        }
    }
}
