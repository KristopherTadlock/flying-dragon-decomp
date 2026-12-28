#include "common.h"









typedef struct {
    u8 pad0[0x1A4];
    u8 f1A4;
    u8 f1A5;
    u8 pad1A6[0x27A];
    s32 f420;
    u8 pad424[0x10];
    u8 f434[0xF];
    u8 f443[10];
    u8 pad44D[0xF];
} A_func_800F2E00;
typedef struct {
    u8 pad0[0xA3];
    u8 fA3;
    u8 padA4[0x258];
} B_func_800F2E00;
extern A_func_800F2E00 D_8020B780_func_800F2E00[];
extern B_func_800F2E00 D_8020AEA8_func_800F2E00[];
extern u8 D_80130230_func_800F2E00[];
extern s32 D_80209190_func_800F2E00;
extern s32 D_8020FFE4_func_800F2E00;
extern s32 D_8020FFF0_func_800F2E00;
extern s32 D_8020C294_func_800F2E00;
void func_800F2E00(s32 idx) {
    A_func_800F2E00 *a;
    B_func_800F2E00 *b;
    s32 i;
    s32 j;
    a = &D_8020B780_func_800F2E00[idx];
    for (i = 0; i < 10; i++) {
        a->f443[i] = 0;
    }
    b = &D_8020AEA8_func_800F2E00[idx];
    if ((b->fA3 & 0xC0) == 0x40) {
        a->f443[7] = 1;
        a->f443[6] = 1;
        a->f443[5] = 1;
        a->f443[3] = 1;
        if (D_80209190_func_800F2E00 < 6) {
            if ((idx != 0 ? D_8020FFF0_func_800F2E00 : D_8020FFE4_func_800F2E00) == 0 &&
                D_8020C294_func_800F2E00 == 0) {
                goto tail;
            }
        }
        a->f443[0] = 1;
        for (i = 1; i < 10; i++) {
            a->f443[i] = 1;
        }
        a->f420 = 0x1E;
    } else {
        for (i = 0; i < 10; i++) {
            for (j = 0; j < 15; j++) {
                if (a->f434[j] == D_80130230_func_800F2E00[i]) {
                    a->f443[i] = 1;
                }
            }
        }
        if (a->f443[3] != 0) {
            a->f420 = 0x1E;
        }
    }
tail:
    if (a->f443[4] != 0 && a->f1A4 < a->f1A5) {
        a->f1A4++;
    }
    if (a->f443[8] != 0 && a->f1A4 < a->f1A5) {
        a->f1A4++;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f5DA00/func_800F3054.s")

  
typedef struct { s32 unk0; char pad4[0x45C - 4]; } S_BA78_func_800F3130;
typedef struct { char pad0[0x2F8]; s32 unk2F8; char pad2FC[0x45C - 0x2FC]; } S_B780_func_800F3130;
extern S_BA78_func_800F3130 D_8020BA78_func_800F3130[];
extern S_B780_func_800F3130 D_8020B780_func_800F3130[];
extern s32 D_8020C298_func_800F3130;
extern s32 D_8020C038_func_800F3130;
typedef struct { u16 unk0; char pad2[0xC]; } S_E_func_800F3130;
typedef struct { S_E_func_800F3130 unk0[100]; } S_MID_func_800F3130;
typedef struct { char pad0[0x505E]; S_MID_func_800F3130 unk505E[1]; } S_OUT_func_800F3130;
extern S_OUT_func_800F3130 D_8020FE80_func_800F3130;
void func_800F3130(s32 arg0) {
    S_B780_func_800F3130 *p;
    s32 i;
    switch (D_8020C298_func_800F3130) {
    case 0:
        D_8020BA78_func_800F3130[arg0].unk0 = 6;
        break;
    case 1:
        D_8020BA78_func_800F3130[arg0].unk0 = 0x140;
        break;
    case 2:
        p = &D_8020B780_func_800F3130[arg0];
        if (arg0) {}
        p->unk2F8 = 0x200;
        for (i = 0; i < 100; i++) {
            if (D_8020FE80_func_800F3130.unk505E[D_8020C038_func_800F3130].unk0[i].unk0 == 0xB8) {
                p->unk2F8 = 0;
            }
        }
        p->unk2F8 |= 1;
        break;
    }
}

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









typedef struct { u8 pad[5]; u8 f5; u8 pad2[4]; s16 fA; u8 pad3[0x24]; s16 f30; u8 pad4[0x71]; u8 fA3; u8 pad5[0x258]; } Q_func_800F344C;
typedef struct { u8 pad[0x30]; s16 f30; u8 pad2[0xA]; u8 f3C; u8 pad3[0x3E]; s8 f7B; u8 pad4[0xE8]; s32 f164; u8 pad5[8]; s32 f170; u8 pad5b[0x1C]; s32 f190; u8 pad6[0x10]; u8 f1A4; u8 f1A5; u8 pad7[0x2B6]; } P_func_800F344C;
typedef struct { u8 pad[0x54]; s32 f54; s32 f58; u8 pad2[0x10]; s32 f6C; s32 f70; u8 pad3[0xE8]; s32 f15C; u8 pad4[4]; s32 f164; s32 f168; u8 pad5[4]; s32 f170; } FE_func_800F344C;
typedef struct { u8 pad[4]; s32 f4; u8 pad2[0x2B8]; u8 f2C0; u8 pad3[0x17]; } R_func_800F344C;
typedef struct { u8 pad[0xF8]; s8 *fF8; u8 pad2[0x74]; } S_func_800F344C;
extern s32 D_8012249C_func_800F344C;
extern R_func_800F344C *D_801224C0_func_800F344C;
extern f32 D_80136A00_func_800F344C;
extern f32 D_80136A04_func_800F344C;
extern f32 D_80136A08_func_800F344C;
extern Q_func_800F344C D_8020AEA8_func_800F344C[];
extern S_func_800F344C D_8020B4A0_func_800F344C[];
extern P_func_800F344C D_8020B780_func_800F344C[];
extern P_func_800F344C D_8020BBDC_func_800F344C;
extern s32 D_8020C038_func_800F344C;
extern s32 D_8020C07C_func_800F344C;
extern s32 D_8020C104_func_800F344C;
extern u8 D_8020C26B_func_800F344C;
extern s32 D_8020C274_func_800F344C;
extern s32 D_8020C294_func_800F344C;
extern s32 D_8020C298_func_800F344C;
extern s32 D_8020C2C8_func_800F344C;
extern s32 D_8020C2CC_func_800F344C;
extern s32 D_8020C2D0_func_800F344C;
extern s32 D_8020C2D4_func_800F344C;
extern s32 D_8020C2D8_func_800F344C;
extern s32 D_8020C304_func_800F344C;
extern f32 D_8020C308_func_800F344C;
extern FE_func_800F344C D_8020FE80_func_800F344C;
extern void func_800D7EBC_func_800F344C(P_func_800F344C *);
extern void func_800F3054_func_800F344C(s32, s32);
extern void func_800F3130_func_800F344C(s32);
extern void func_800F3300_func_800F344C(s32, s32);
extern void func_80115F60_func_800F344C(s32, s32);
void func_800F344C(void) {
    func_80115F60_func_800F344C(D_8020B780_func_800F344C[0].f3C, D_8020B780_func_800F344C[1].f3C);
    D_8020C304_func_800F344C = 0;
    D_8020C26B_func_800F344C = 0;
    switch (D_8020FE80_func_800F344C.f70) {
    case 0:
        D_8020C308_func_800F344C = 1.0f;
        break;
    case 1:
        D_8020C308_func_800F344C = D_80136A00_func_800F344C;
        break;
    case 2:
        D_8020C308_func_800F344C = D_80136A04_func_800F344C;
        break;
    case 3:
        D_8020C308_func_800F344C = D_80136A08_func_800F344C;
        break;
    }
    if (D_8012249C_func_800F344C == 0) {
        D_8020C2C8_func_800F344C = 0;
    } else {
        D_8020C2C8_func_800F344C = 1;
    }
    D_8020C2CC_func_800F344C = 0;
    D_8020C2D0_func_800F344C = 0;
    D_8020C2D4_func_800F344C = 0;
    D_8020C2D8_func_800F344C = 0;
    D_8020AEA8_func_800F344C[0].fA3 &= 0x3F;
    D_8020AEA8_func_800F344C[1].fA3 &= 0x3F;
    D_801224C0_func_800F344C[1].f2C0 = 0;
    D_801224C0_func_800F344C[0].f2C0 = D_801224C0_func_800F344C[1].f2C0;
    D_8020AEA8_func_800F344C[1].f30 = 0;
    D_8020AEA8_func_800F344C[0].f30 = D_8020AEA8_func_800F344C[1].f30;
    D_8020B780_func_800F344C[0].f7B = *(D_801224C0_func_800F344C[0].f4 + D_8020B4A0_func_800F344C[0].fF8);
    D_8020B780_func_800F344C[1].f7B = *(D_801224C0_func_800F344C[1].f4 + D_8020B4A0_func_800F344C[1].fF8);
    D_8020AEA8_func_800F344C[0].f5 = D_8020AEA8_func_800F344C[1].f5 = 0;
    if ((D_8020FE80_func_800F344C.f58 == 1) && (D_8020C104_func_800F344C == 0)) {
        if (D_8020C038_func_800F344C == 0) {
            D_8020C274_func_800F344C = 2;
        } else {
            D_8020C274_func_800F344C = 1;
        }
    } else if ((D_8020FE80_func_800F344C.f54 != 0) && (D_8020FE80_func_800F344C.f6C == 0)) {
        D_8020C274_func_800F344C = 3;
    }
    if (D_8020C274_func_800F344C & 1) {
        D_8020AEA8_func_800F344C[0].fA3 |= 0x40;
    }
    if (D_8020C274_func_800F344C & 2) {
        D_8020AEA8_func_800F344C[1].fA3 |= 0x40;
    }
    D_8020C07C_func_800F344C = 0;
    if ((D_801224C0_func_800F344C[0].f4 == 0x11) && (D_8020AEA8_func_800F344C[0].fA3 & 0x40)) {
        D_8020B780_func_800F344C[0].f7B = 0x36;
    }
    if ((D_801224C0_func_800F344C[1].f4 == 0x11) && (D_8020AEA8_func_800F344C[1].fA3 & 0x40)) {
        D_8020B780_func_800F344C[1].f7B = 0x36;
    }
    if ((D_8020FE80_func_800F344C.f58 == 1) && (D_8020C104_func_800F344C == 0) && (D_8020AEA8_func_800F344C[0].fA3 & 0x40)) {
        D_8020B780_func_800F344C[0].f164 = 0;
    }
    if ((D_8020FE80_func_800F344C.f58 == 1) && (D_8020C104_func_800F344C == 0) && (D_8020AEA8_func_800F344C[1].fA3 & 0x40)) {
        D_8020B780_func_800F344C[1].f164 = 0;
    }
    if ((D_8020FE80_func_800F344C.f58 != 1) || (D_8020C104_func_800F344C != 0)) {
        if ((D_8020B780_func_800F344C[0].f190 != 0) && (D_8020B780_func_800F344C[0].f190 < 5)) {
            D_8020AEA8_func_800F344C[0].fA3 |= 0xC0;
        }
        if ((D_8020B780_func_800F344C[1].f190 != 0) && (D_8020B780_func_800F344C[1].f190 < 5)) {
            D_8020AEA8_func_800F344C[1].fA3 |= 0xC0;
        }
        if (D_8020FE80_func_800F344C.f58 == 7) {
            if (D_8020AEA8_func_800F344C[0].fA3 & 0x40) {
                D_8020AEA8_func_800F344C[0].fA3 |= 0x80;
            }
            if (D_8020AEA8_func_800F344C[1].fA3 & 0x40) {
                D_8020AEA8_func_800F344C[1].fA3 |= 0x80;
            }
        }
    }
    if ((D_8020FE80_func_800F344C.f54 != 0) && (D_8020FE80_func_800F344C.f58 == 2)) {
        if (((D_8020AEA8_func_800F344C[0].fA3 & 0xC0) == 0xC0) || !(D_8020AEA8_func_800F344C[0].fA3 & 0x40)) {
            func_800F3300_func_800F344C(0, D_8020FE80_func_800F344C.f15C);
        } else if (((D_8020AEA8_func_800F344C[0].fA3 & 0xC0) == 0x40) && (D_8020FE80_func_800F344C.f164 != 0)) {
            func_800F3054_func_800F344C(0, D_8020FE80_func_800F344C.f15C);
        }
        if (((D_8020AEA8_func_800F344C[1].fA3 & 0xC0) == 0xC0) || !(D_8020AEA8_func_800F344C[1].fA3 & 0x40)) {
            func_800F3300_func_800F344C(1, D_8020FE80_func_800F344C.f168);
        } else if (((D_8020AEA8_func_800F344C[1].fA3 & 0xC0) == 0x40) && (D_8020FE80_func_800F344C.f170 != 0)) {
            func_800F3054_func_800F344C(1, D_8020FE80_func_800F344C.f168);
        }
        if (D_8020C294_func_800F344C != 0) {
            *(s32 *)((char *)&D_8020B780_func_800F344C[D_8020C294_func_800F344C] - 0x2C) = D_8020C298_func_800F344C + 1;
            func_800F3130_func_800F344C(D_8020C294_func_800F344C - 1);
        }
    }
    if (D_8020FE80_func_800F344C.f54 != 0) {
        if ((((D_8020AEA8_func_800F344C[0].fA3 & 0xC0) == 0xC0) || !(D_8020AEA8_func_800F344C[0].fA3 & 0x40)) && (D_8020FE80_func_800F344C.f164 != 0)) {
            func_800D7EBC_func_800F344C(&D_8020B780_func_800F344C[0]);
            D_8020B780_func_800F344C[0].f1A4 = D_8020B780_func_800F344C[0].f1A5;
        }
        if ((((D_8020AEA8_func_800F344C[1].fA3 & 0xC0) == 0xC0) || !(D_8020AEA8_func_800F344C[1].fA3 & 0x40)) && (D_8020FE80_func_800F344C.f170 != 0)) {
            func_800D7EBC_func_800F344C(&D_8020BBDC_func_800F344C);
            D_8020B780_func_800F344C[1].f1A4 = D_8020B780_func_800F344C[1].f1A5;
        }
    }
    if (D_8020FE80_func_800F344C.f58 == 2) {
        if ((D_8020AEA8_func_800F344C[0].fA3 & 0xC0) == 0x40) {
            D_8020B780_func_800F344C[0].f30 = 0xC8;
            D_8020AEA8_func_800F344C[0].fA = 0xC8;
            D_8020B780_func_800F344C[0].f170 = 0xC8;
        }
        if ((D_8020AEA8_func_800F344C[1].fA3 & 0xC0) == 0x40) {
            D_8020B780_func_800F344C[1].f30 = 0xC8;
            D_8020AEA8_func_800F344C[1].fA = 0xC8;
            D_8020B780_func_800F344C[1].f170 = 0xC8;
        }
    }
}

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

       
struct S_func_800F42FC { char pad0[0x18]; float f18; char pad1[0x2C-0x1C]; float f2C; char pad2[0x79-0x30]; unsigned char b79; char pad3[0x104-0x7A]; int f104; char pad4[0x314-0x108]; float f314; char pad5[0x328-0x318]; float f328; char pad6[0x375-0x32C]; unsigned char b375; };
struct T_func_800F42FC { char pad0[0x25]; unsigned char b25; char pad1[0x481-0x26]; unsigned char b481; };
extern struct S_func_800F42FC D_8020AEA8_func_800F42FC;
extern struct S_func_800F42FC *D_8020AD5C_func_800F42FC;
extern struct S_func_800F42FC *D_8020AD6C_func_800F42FC;
extern struct T_func_800F42FC D_8020B780_func_800F42FC;
extern void func_800FDF94_func_800F42FC(void);
extern void func_800DC350_func_800F42FC(int,int);
extern int func_800FA500_func_800F42FC(void);
extern void func_800F446C_func_800F42FC(void);
extern void func_800DC480_func_800F42FC(void);
extern void func_800DC524_func_800F42FC(int);
extern void func_800FFA98_func_800F42FC(void);
extern void func_800A9A90_func_800F42FC(void);
extern void func_800F8908_func_800F42FC(void);
void func_800F42FC(void) {
    D_8020AEA8_func_800F42FC.b79 = D_8020AEA8_func_800F42FC.b375 = 0;
    func_800FDF94_func_800F42FC();
    func_800DC350_func_800F42FC(0, 1);
    if (!func_800FA500_func_800F42FC()) func_800F446C_func_800F42FC();
    func_800DC480_func_800F42FC();
    if (!func_800FA500_func_800F42FC()) func_800F446C_func_800F42FC();
    if (D_8020AD5C_func_800F42FC->f104 & (1<<22)) D_8020AD5C_func_800F42FC->f104 &= ~0x800000;
    if (D_8020AD6C_func_800F42FC->f104 & 0x400000) D_8020AD6C_func_800F42FC->f104 &= ~0x800000;
    if ((D_8020B780_func_800F42FC.b25 & 0x20) && (D_8020B780_func_800F42FC.b481 & 0x20)) {
        D_8020AEA8_func_800F42FC.f18 *= 0.5;
        D_8020AEA8_func_800F42FC.f2C *= 0.5;
        D_8020AEA8_func_800F42FC.f314 *= 0.5;
        D_8020AEA8_func_800F42FC.f328 *= 0.5;
    }
    func_800DC524_func_800F42FC(0);
    func_800DC524_func_800F42FC(1);
    func_800FFA98_func_800F42FC();
    func_800A9A90_func_800F42FC();
    func_800F8908_func_800F42FC();
}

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

       
struct A_func_800F4D50 { char pad[0x104]; s32 unk104; char pad2[0x84]; s32 unk18C; s32 unk190; };
struct B_func_800F4D50 { char pad[0x30]; s16 unk30; char pad2[0x45A]; s16 unk48C; };
struct C_func_800F4D50 { char pad[0xC]; s32 unkC; };
extern struct A_func_800F4D50 *D_8020AD5C_func_800F4D50;
extern struct A_func_800F4D50 *D_8020AD6C_func_800F4D50;
extern struct B_func_800F4D50 D_8020B780_func_800F4D50;
extern struct C_func_800F4D50 D_8013FCE8_func_800F4D50;
extern struct C_func_800F4D50 D_8013FCF8_func_800F4D50;
extern u8 D_8020AD30_func_800F4D50;
extern s32 D_8020C2C8_func_800F4D50;
extern s32 D_8020FED4_func_800F4D50;
s32 func_800DC350_func_800F4D50(); s32 func_800ED978_func_800F4D50(); s32 func_800FF440_func_800F4D50(); s32 func_800FFA98_func_800F4D50();
void func_800F4D50(void) {
    s32 flag;
    D_8020C2C8_func_800F4D50 = 3;
    D_8020AD30_func_800F4D50 = 0;
    if (D_8020B780_func_800F4D50.unk48C == D_8020B780_func_800F4D50.unk30) {
        D_8020AD30_func_800F4D50 = 1;
        func_800DC350_func_800F4D50(1, 0);
        if (D_8020FED4_func_800F4D50 != 0) {
            func_800ED978_func_800F4D50(0x165);
        } else {
            func_800ED978_func_800F4D50(0x55);
        }
        flag = 0;
        D_8020AD5C_func_800F4D50->unk104 &= 0xDFFFFFFF;
        goto common;
    } else {
        flag = (D_8020B780_func_800F4D50.unk48C < D_8020B780_func_800F4D50.unk30) ? 1 : 0;
    }
common:
    func_800DC350_func_800F4D50(flag, flag ^ 1);
    if (D_8020FED4_func_800F4D50 != 0) {
        func_800ED978_func_800F4D50(0x165);
    } else {
        func_800ED978_func_800F4D50(0x55);
    }
    D_8020AD5C_func_800F4D50->unk104 &= 0xDFFFFFFF;
    while (1) {
        func_800FF440_func_800F4D50();
        D_8013FCE8_func_800F4D50.unkC = 1;
        D_8013FCF8_func_800F4D50.unkC = 1;
        func_800FFA98_func_800F4D50();
        func_800DC350_func_800F4D50(flag, flag ^ 1);
        if (D_8020AD5C_func_800F4D50->unk18C == D_8020AD5C_func_800F4D50->unk190 || D_8020AD6C_func_800F4D50->unk18C == D_8020AD6C_func_800F4D50->unk190) break;
    }
    D_8020AD5C_func_800F4D50->unk104 |= 0x20000000;
    D_8020AD6C_func_800F4D50->unk104 |= 0x20000000;
    D_8020C2C8_func_800F4D50 = 0;
}

typedef struct {
    char pad0[4]; short f4; char pad1[0x38-6]; unsigned char b38;
    char pad2[0x3E-0x39]; unsigned char b3E; unsigned char b3F;
    char pad3[0x7A-0x40]; unsigned char b7A;
    char pad4[0xE8-0x7B]; unsigned short *fE8;
} S_func_800F4F24;
typedef struct { char pad0[4]; int f4; } SA_func_800F4F24;
extern S_func_800F4F24 *D_8020AD64_func_800F4F24;
extern S_func_800F4F24 *D_8020AD74_func_800F4F24;
extern SA_func_800F4F24 *D_8020AD5C_func_800F4F24;
extern S_func_800F4F24 *D_8020AD68_func_800F4F24;
extern int D_8020AE9C_func_800F4F24;
extern int D_801224B0_func_800F4F24;
extern unsigned char D_8020C26D_func_800F4F24;
extern int D_8020FED8_func_800F4F24;
extern int D_8020C104_func_800F4F24;
extern int D_8020C2E4_func_800F4F24;
extern int D_8020C038_func_800F4F24;
extern int D_8020C088_func_800F4F24;
extern int D_8020C084_func_800F4F24;
extern void func_800F9300_func_800F4F24(void);
extern void func_800ED978_func_800F4F24(int);
extern void func_800DC480_func_800F4F24(void);
extern void func_800DE5E0_func_800F4F24(void);
extern void func_800DED20_func_800F4F24(void);
extern int func_800AC384_func_800F4F24(int);
extern int func_800DB5B0_func_800F4F24(int);
void func_800F4F24(void) {
    unsigned short *entry;
    int a0;
    int a1;
    int v1;
    if (D_8020AD64_func_800F4F24->b3E == 0) {
        D_8020AD64_func_800F4F24->b3F &= 0xDF;
        D_8020AD74_func_800F4F24->b3F &= 0xEF;
        return;
    }
    if ((D_8020AD5C_func_800F4F24->f4 == 0 || D_8020AD5C_func_800F4F24->f4 == 5) && D_8020AD64_func_800F4F24->f4 == 0x108) {
        a0 = 0x109; a1 = 0xC4; v1 = 4;
    } else if (D_8020AD5C_func_800F4F24->f4 == 1 && D_8020AD64_func_800F4F24->f4 == 0xA7) {
        if ((D_8020AD64_func_800F4F24->b7A & 0x20) != 0) {
            D_8020AD64_func_800F4F24->b7A &= 0xDF;
            a0 = 0xCC; a1 = 0x10C; v1 = 0xC;
            goto variant;
        }
        a0 = 0xA8; a1 = 0xC8; v1 = 8;
    } else if (D_8020AD5C_func_800F4F24->f4 == 1 && D_8020AD64_func_800F4F24->f4 == 0xB2) {
        if ((D_8020AD64_func_800F4F24->b7A & 0x20) != 0) {
            D_8020AD64_func_800F4F24->b7A &= 0xDF;
            a0 = 0x12D; a1 = 0x10D; v1 = 0x6D;
            goto variant;
        }
        a0 = 0xB3; a1 = 0x127; v1 = 0x67;
    } else if (D_8020AD5C_func_800F4F24->f4 == 6 && D_8020AD64_func_800F4F24->f4 == 0x99) {
        a0 = 0xA3; a1 = 0xC1; v1 = 1;
    } else if (D_8020AD5C_func_800F4F24->f4 == 7 && D_8020AD64_func_800F4F24->f4 == 0x10A) {
        a0 = 0x10B; a1 = 0xC1; v1 = 1;
    } else if (D_8020AD5C_func_800F4F24->f4 == 20 && D_8020AD64_func_800F4F24->f4 == 0xA8) {
        a0 = 0xA9; a1 = 0x102; v1 = 0x42;
    } else if (D_8020AD5C_func_800F4F24->f4 == 10 && D_8020AD64_func_800F4F24->f4 == 0x80) {
        a0 = 0x81; a1 = 0xC4; v1 = 4;
    } else if (D_8020AD5C_func_800F4F24->f4 == 13 && D_8020AD64_func_800F4F24->f4 == 0x81) {
        a0 = 0x82; a1 = 0xDB; v1 = 0x1B;
    } else if (D_8020AD5C_func_800F4F24->f4 == 13 && D_8020AD64_func_800F4F24->f4 == 0x86) {
        a0 = 0x87; a1 = 0xDF; v1 = 0x1F;
    } else {
        entry = D_8020AD68_func_800F4F24->fE8 + (D_8020AD64_func_800F4F24->b3E * 3 - 3);
        a0 = entry[0];
        a1 = entry[1];
        v1 = entry[2];
    }
    D_8020AD64_func_800F4F24->b38 = v1;
    func_800F9300_func_800F4F24();
    func_800ED978_func_800F4F24(a0);
    func_800DC480_func_800F4F24();
    func_800ED978_func_800F4F24(a1);
    func_800DC480_func_800F4F24();
    D_8020AD64_func_800F4F24->b3F &= 0xDF;
    D_8020AD74_func_800F4F24->b3F &= 0xEF;
    D_8020AD64_func_800F4F24->b3E = 0;
    if (D_8020AE9C_func_800F4F24 == 0) {
        D_801224B0_func_800F4F24 = 1;
    } else {
        D_801224B0_func_800F4F24 = 2;
    }
    D_8020C26D_func_800F4F24 = 0x3C;
    if (D_8020FED8_func_800F4F24 == 1 && D_8020C104_func_800F4F24 == 0 && D_8020C2E4_func_800F4F24 != 0 && D_8020AE9C_func_800F4F24 == D_8020C038_func_800F4F24) {
        func_800AC384_func_800F4F24(0xC5);
        D_8020C088_func_800F4F24 += 10;
        D_8020C084_func_800F4F24 = func_800DB5B0_func_800F4F24(D_8020C084_func_800F4F24);
    }
    func_800DC480_func_800F4F24();
    func_800DE5E0_func_800F4F24();
    func_800DED20_func_800F4F24();
    func_800DC480_func_800F4F24();
    return;
variant:
    func_800DC480_func_800F4F24();
    D_8020AD64_func_800F4F24->b38 = v1;
    func_800F9300_func_800F4F24();
    func_800ED978_func_800F4F24(a0);
    func_800DC480_func_800F4F24();
    func_800ED978_func_800F4F24(a1);
    func_800DC480_func_800F4F24();
    D_8020AD74_func_800F4F24->b3F &= 0xDF;
    D_8020AD64_func_800F4F24->b3F &= 0xEF;
    D_8020AD74_func_800F4F24->b3E = 0;
    if (D_8020AE9C_func_800F4F24 == 0) {
        D_801224B0_func_800F4F24 = 1;
    } else {
        D_801224B0_func_800F4F24 = 2;
    }
    D_8020C26D_func_800F4F24 = 0x3C;
    if (D_8020FED8_func_800F4F24 == 1 && D_8020C104_func_800F4F24 == 0 && D_8020C2E4_func_800F4F24 != 0 && D_8020AE9C_func_800F4F24 == D_8020C038_func_800F4F24) {
        func_800AC384_func_800F4F24(0xC5);
        D_8020C088_func_800F4F24 += 10;
        D_8020C084_func_800F4F24 = func_800DB5B0_func_800F4F24(D_8020C084_func_800F4F24);
    }
    func_800DE5E0_func_800F4F24();
    func_800DED20_func_800F4F24();
    func_800DC480_func_800F4F24();
}
void func_800F53D8(void) {}
