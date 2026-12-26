#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F2E00.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F3054.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F3130.s")

void func_800F3300(int a0, int a1) { int *p = &a0; }

extern int D_80209234_func_800F330C;
extern int D_8020C038_func_800F330C;
void func_800F330C(int arg0) {
    if (arg0 == 2) {
        D_80209234_func_800F330C &= ~1;
    }
    if (arg0 == D_8020C038_func_800F330C) {
        D_80209234_func_800F330C &= ~1;
    }
}

extern int D_8020C038_func_800F335C;
extern int D_80209234_func_800F335C;
void func_800F335C(int arg0) { if (arg0 == D_8020C038_func_800F335C) { D_80209234_func_800F335C &= ~2; } }

extern int D_80209234_func_800F338C;
void func_800F338C(void) { D_80209234_func_800F338C &= ~4; }

extern int D_8020C038_func_800F33A8;
extern int D_8020AE9C_func_800F33A8;
extern int D_80209234_func_800F33A8;
void func_800F33A8(void) {
    if (D_8020AE9C_func_800F33A8 == D_8020C038_func_800F33A8) {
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
extern S_func_800F40A0 *D_8020AD64_func_800F40A0;
extern int D_8020C2CC_func_800F40A0;
extern int D_8020C2D0_func_800F40A0;
extern int D_8020C2D4_func_800F40A0;
extern int D_8020C2D8_func_800F40A0;
extern int D_8020FED4_func_800F40A0;
void func_800DC350_func_800F40A0(int, int, int *);
void func_800ED978_func_800F40A0(int);
void func_800972F4_func_800F40A0(void);
void func_8009A904_func_800F40A0(int, int);
void func_800F40A0(void) {
    if (D_8020C2CC_func_800F40A0 != 0) {
        if (D_8020C2CC_func_800F40A0 == 1) {
            if (D_8020C2D0_func_800F40A0 == 0) {
                func_800DC350_func_800F40A0(D_8020C2D4_func_800F40A0, D_8020C2D4_func_800F40A0 ^ 1, &D_8020C2D0_func_800F40A0);
                if (!(D_8020AD64_func_800F40A0->unk35 & 0xC) && D_8020AD64_func_800F40A0->unk4 == 0) {
                    D_8020C2CC_func_800F40A0 = 2;
                    if (D_8020AD64_func_800F40A0->unk30 != 0) {
                        func_800ED978_func_800F40A0(0);
                    }
                    if (D_8020FED4_func_800F40A0 != 0) {
                        func_800972F4_func_800F40A0();
                        D_8020C2D0_func_800F40A0 = 1;
                    } else {
                        func_8009A904_func_800F40A0(0x1E, D_8020C2D8_func_800F40A0);
                        D_8020C2D0_func_800F40A0 = 0x1E;
                    }
                }
            } else {
                D_8020C2D0_func_800F40A0--;
            }
        } else {
            if (D_8020C2D0_func_800F40A0 == 0) {
                D_8020C2CC_func_800F40A0 = 3;
            } else {
                D_8020C2D0_func_800F40A0--;
            }
        }
    }
}



struct P_func_800F41B4 { char pad[4]; s16 unk4; char pad2[0x45C-6]; };
extern s32 D_8012249C_func_800F41B4;
extern s32 D_8020FF74_func_800F41B4;
extern s32 D_801302B4_func_800F41B4[];
extern s32 D_8020C05C_func_800F41B4;
extern s32 D_8020C050_func_800F41B4;
extern s32 D_8020C054_func_800F41B4;
extern struct P_func_800F41B4 D_8020B780_func_800F41B4[];
extern s32 D_8020C070_func_800F41B4;
s32 func_800F8840(void);
void func_800F4CD0_func_800F41B4(void);
s32 func_800F41B4(void) {
    s32 v;
    s32 w;
    if (D_8012249C_func_800F41B4 != 0) {
        return 0;
    }
    v = func_800F8840() ? 0 : D_8020FF74_func_800F41B4;
    if (v != 0) {
        w = D_801302B4_func_800F41B4[v];
        if (w < D_8020C05C_func_800F41B4 + 0x3C) {
            if (!(D_8020C050_func_800F41B4 & 0x80)) {
                D_8020C050_func_800F41B4 |= 0x80;
                D_8020C054_func_800F41B4 = 0xC8;
            }
        }
        if (w < D_8020C05C_func_800F41B4) {
            func_800F4CD0_func_800F41B4();
            if ((D_8020B780_func_800F41B4[0].unk4 == 0 || D_8020B780_func_800F41B4[0].unk4 == 0x106) &&
                (D_8020B780_func_800F41B4[1].unk4 == 0 || D_8020B780_func_800F41B4[1].unk4 == 0x106)) {
                D_8020C070_func_800F41B4 = 3;
            }
        }
    }
    return D_8020C070_func_800F41B4;
}

struct A_func_800F42AC { char padA[0xA]; short fA; char pad306[0x306-0xC]; short f306; };
struct B_func_800F42AC { char pad30[0x30]; short f30; char pad48C[0x48C-0x32]; short f48C; };
extern struct A_func_800F42AC D_8020AEA8_func_800F42AC;
extern struct B_func_800F42AC D_8020B780_func_800F42AC;
int func_800F42AC(void) {
    int diff;
    diff = D_8020B780_func_800F42AC.f30 - D_8020AEA8_func_800F42AC.fA;
    if (diff != 0) {
        return diff;
    }
    diff = D_8020B780_func_800F42AC.f48C - D_8020AEA8_func_800F42AC.f306;
    if (diff != 0) {
        return diff;
    }
    return diff;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F42FC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F446C.s")

extern int D_8020AF64_func_800F4C64;
extern int D_8020B260_func_800F4C64;
extern int D_8020AEAC_func_800F4C64[];
struct S_func_800F4C64_func_800F4C64 { char pad[0x72]; short unk72; char pad2; char unk75; char pad3[0x6A]; int unkE0; char pad4[0x218]; };
extern struct S_func_800F4C64_func_800F4C64 D_8020AEA8_func_800F4C64[];
void func_800F4C64(void) {
    int i;
    D_8020AF64_func_800F4C64 = 0;
    for (i = 0, D_8020B260_func_800F4C64 = 0; i < 2; i++) {
        D_8020AEAC_func_800F4C64[i * 4 + 0x30] = 0;
        D_8020AEAC_func_800F4C64[i * 4 + 0xEF] = 0;
        D_8020AEAC_func_800F4C64[i * 4 + 0x31] = 0;
        D_8020AEAC_func_800F4C64[i * 4 + 0xF0] = 0;
        D_8020AEAC_func_800F4C64[i * 4 + 0x32] = 0;
        D_8020AEAC_func_800F4C64[i * 4 + 0xF1] = 0;
        D_8020AEAC_func_800F4C64[i * 4 + 0x2F] = 0;
        D_8020AEAC_func_800F4C64[i * 4 + 0xEE] = 0;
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
extern s32 D_801224A4_func_800F4CD0;
extern struct S_func_800F4CD0 *D_801224C0_func_800F4CD0;
void func_800B4ADC_func_800F4CD0();
void func_800F4CD0(void) {
    func_800B4ADC_func_800F4CD0();
    if ((D_8020C050_func_800F4CD0 & 1) == 0) {
        D_8020C050_func_800F4CD0 |= 1;
        D_8020C054_func_800F4CD0 = 0xC8;
    }
    D_801224A4_func_800F4CD0 &= ~0x40000000;
    D_801224C0_func_800F4CD0->unk598 = 0;
    D_801224C0_func_800F4CD0->unk2C0 = D_801224C0_func_800F4CD0->unk598;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F4D50.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F4F24.s")
