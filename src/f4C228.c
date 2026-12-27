#include "common.h"

void func_800E1628(void) {
}

#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E1630.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E1D0C.s")

struct S_func_800E1EE4_func_800E1EE4 { char pad[0x104]; unsigned int unk104; char pad2[0x1E]; unsigned short unk126; char pad3[0x68]; int unk190; };
struct T_func_800E1EE4_func_800E1EE4 { char pad[0x29]; unsigned char unk29; };
extern struct S_func_800E1EE4_func_800E1EE4 *D_8020AD5C_func_800E1EE4;
extern struct T_func_800E1EE4_func_800E1EE4 *D_8020AD64_func_800E1EE4;
void func_800E3234_func_800E1EE4();
void func_800FCFC4_func_800E1EE4(struct S_func_800E1EE4_func_800E1EE4 **);
void func_800E1EE4(void) {
    func_800E3234_func_800E1EE4();
    if ((D_8020AD5C_func_800E1EE4->unk104 >> 30) != 0) {
        D_8020AD64_func_800E1EE4->unk29 &= 0x77;
        D_8020AD5C_func_800E1EE4->unk104 &= 0xFFFBFFFF;
    }
    if (D_8020AD5C_func_800E1EE4->unk190 >= 0x11) {
        D_8020AD5C_func_800E1EE4->unk104 &= 0xFFFBFFFF;
        D_8020AD5C_func_800E1EE4->unk104 |= 0x80000;
    }
    if (D_8020AD5C_func_800E1EE4->unk126 != 0) {
        func_800FCFC4_func_800E1EE4(&D_8020AD5C_func_800E1EE4);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E1FA0.s")

       
struct A_func_800E246C { char pad0[4]; s16 f4; };
struct B_func_800E246C { char pad0[0x42]; union { s16 h; struct { u8 b42; u8 b43; } b_func_800E246C; } u_func_800E246C; };
struct C_func_800E246C { char pad0[0xB4]; u8 *fB4; };
struct D_func_800E246C { char pad0[0x104]; s32 f104; char pad1[0x188-0x108]; s16 f188; };
extern struct A_func_800E246C *D_8020AD64_func_800E246C;
extern struct B_func_800E246C *D_8020AD60_func_800E246C;
extern struct C_func_800E246C *D_8020AD68_func_800E246C;
extern struct D_func_800E246C *D_8020AD5C_func_800E246C;
void func_800E246C(void) {
    s32 idx;
    s16 v;
    s32 c;
    v = D_8020AD64_func_800E246C->f4;
    if (v >= 0xA && v < 0xD && (D_8020AD60_func_800E246C->u_func_800E246C.h & 0x380)) {
        if (D_8020AD60_func_800E246C->u_func_800E246C.b_func_800E246C.b43 & 0x80) {
            if (v == 0xA) idx = 0;
            if (v == 0xB) idx = 4;
            if (v == 0xC) idx = 8;
        } else if (D_8020AD60_func_800E246C->u_func_800E246C.b_func_800E246C.b42 & 3) {
            if (v == 0xA) idx = 2;
            if (v == 0xB) idx = 6;
            if (v == 0xC) idx = 0xA;
        }
        c = D_8020AD68_func_800E246C->fB4[idx];
        if (c != 0xFF) {
            D_8020AD5C_func_800E246C->f188 = c | 0x8000;
            D_8020AD5C_func_800E246C->f104 |= 0x40000;
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E2578.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E2930.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E2BE4.s")









typedef struct {
    u8 pad0[0x104];
    s32 f104;
    u8 pad108[0x84];
    s32 f18C;
    s32 f190;
} A_func_800E2FF0;
typedef struct {
    u8 pad0[0x18];
    f32 f18;
    u8 pad1C[4];
    f32 f20;
    u8 pad24[0x21];
    u8 f45;
    u8 pad46[0x5D];
    u8 fA3;
} B_func_800E2FF0;
typedef struct {
    u8 pad0[4];
    s16 f4;
    u8 pad6[0x23];
    u8 f29;
    u8 pad2A[0x17A];
    u8 f1A4;
    u8 pad1A5[0x26B];
    s32 f410;
} C_func_800E2FF0;
extern A_func_800E2FF0 *D_8020AD5C_func_800E2FF0;
extern B_func_800E2FF0 *D_8020AD60_func_800E2FF0;
extern C_func_800E2FF0 *D_8020AD64_func_800E2FF0;
extern s32 D_8020FED4_func_800E2FF0;
extern s32 D_8020FED8_func_800E2FF0;
extern s32 D_8020C104_func_800E2FF0;
extern s32 D_8020C2E4_func_800E2FF0;
void func_800D2574_func_800E2FF0();
s32 func_800E696C();
s32 func_800F2990();
void func_800ED978_func_800E2FF0();
void func_800E2FF0(void) {
    D_8020AD60_func_800E2FF0->f20 = D_8020AD60_func_800E2FF0->f20 / 6.0;
    D_8020AD60_func_800E2FF0->f18 += D_8020AD60_func_800E2FF0->f20;
    if (D_8020AD5C_func_800E2FF0->f104 & 0xC0000000) {
        if (D_8020FED4_func_800E2FF0 != 0) {
            D_8020AD64_func_800E2FF0->f410 = 0x14;
        } else {
            D_8020AD64_func_800E2FF0->f410 = 0x28;
        }
        func_800D2574_func_800E2FF0();
    }
    D_8020AD64_func_800E2FF0->f29 &= 0x77;
    D_8020AD5C_func_800E2FF0->f104 &= ~0x40000;
    if (D_8020AD64_func_800E2FF0->f4 != 0x4E && D_8020AD64_func_800E2FF0->f4 != 0x4F &&
        D_8020AD64_func_800E2FF0->f4 != 0xB0 && D_8020AD64_func_800E2FF0->f4 != 0x131 &&
        D_8020AD64_func_800E2FF0->f4 != 0x132 && D_8020AD64_func_800E2FF0->f4 != 0x133 &&
        D_8020AD64_func_800E2FF0->f4 != 0x138 && D_8020AD64_func_800E2FF0->f4 != 0x139 &&
        D_8020AD64_func_800E2FF0->f4 != 0x13A && D_8020AD64_func_800E2FF0->f4 != 0x13B &&
        D_8020AD5C_func_800E2FF0->f190 + 5 >= D_8020AD5C_func_800E2FF0->f18C &&
        !((D_8020AD60_func_800E2FF0->fA3 & 0x40) && D_8020C2E4_func_800E2FF0 != 0)) {
        if (func_800E696C() == 1) {
            return;
        }
    }
    if (D_8020FED4_func_800E2FF0 == 0) {
        return;
    }
    if (D_8020AD64_func_800E2FF0->f4 == 0x143) {
        return;
    }
    if (D_8020AD64_func_800E2FF0->f4 == 0) {
        return;
    }
    if (D_8020AD64_func_800E2FF0->f1A4 == 0) {
        return;
    }
    if ((D_8020AD60_func_800E2FF0->f45 & 0x40) == 0) {
        return;
    }
    if (func_800F2990() == 1) {
        return;
    }
    if (!(D_8020FED8_func_800E2FF0 == 1 && D_8020C104_func_800E2FF0 == 0)) {
        D_8020AD64_func_800E2FF0->f1A4--;
    }
    func_800ED978_func_800E2FF0(0x135);
}







struct A_func_800E3234 { u8 pad[0x18]; f32 unk18; u8 pad1C[4]; f32 unk20; u8 pad24[0x21]; u8 unk45; };
struct B_func_800E3234 { u8 pad[0x104]; u32 unk104; u8 pad108[0x80]; s16 unk188; };
struct C_func_800E3234 { u8 pad[0x14]; s16 unk14; u8 pad16[0x18E]; u8 unk1A4; u8 pad1A5[0x26B]; s32 unk410; };
extern struct A_func_800E3234 *D_8020AD60_func_800E3234;
extern struct B_func_800E3234 *D_8020AD5C_func_800E3234;
extern struct C_func_800E3234 *D_8020AD64_func_800E3234;
extern s32 D_8020FED4_func_800E3234;
extern s32 D_8020FED8_func_800E3234;
extern s32 D_8020C104_func_800E3234;
s32 func_800F2990_func_800E3234(void);
s32 func_800F1F90(void);
void func_800ED978_func_800E3234(s32);
void func_800E3234(void) {
    D_8020AD60_func_800E3234->unk20 = (f32)((f64)D_8020AD60_func_800E3234->unk20 / 6.0);
    D_8020AD60_func_800E3234->unk18 += D_8020AD60_func_800E3234->unk20;
    if (D_8020AD5C_func_800E3234->unk104 >> 30) {
        if (D_8020FED4_func_800E3234 != 0) {
            D_8020AD64_func_800E3234->unk410 = 0x14;
        } else {
            D_8020AD64_func_800E3234->unk410 = 0x28;
        }
    }
    if (D_8020FED4_func_800E3234 != 0 && D_8020AD64_func_800E3234->unk14 == 0xB && D_8020AD64_func_800E3234->unk1A4 != 0 && (D_8020AD60_func_800E3234->unk45 & 0x40) && func_800F2990_func_800E3234() != 1) {
        if (!(D_8020FED8_func_800E3234 == 1 && D_8020C104_func_800E3234 == 0)) {
            D_8020AD64_func_800E3234->unk1A4--;
        }
        func_800ED978_func_800E3234(0x135);
    } else if (func_800F1F90() == 1) {
        func_800ED978_func_800E3234(D_8020AD5C_func_800E3234->unk188 & 0x3FFF);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E339C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E3CDC.s")

typedef struct { char pad[0x25]; unsigned char unk25; } S_func_800E3F4C;
extern S_func_800E3F4C *D_8020AD64_func_800E3F4C;
void func_800E3F4C(void) {
    D_8020AD64_func_800E3F4C->unk25 |= 0x20;
}


struct A_func_800E3F64 { char pad[0x126]; u16 f126; };
struct B_func_800E3F64 { char pad[0x3F]; u8 f3F; char pad2[0xA]; u8 f4A; };
extern struct A_func_800E3F64 *D_8020AD6C_func_800E3F64;
extern struct B_func_800E3F64 *D_8020AD64_func_800E3F64;
extern s32 D_8020FED4_func_800E3F64;

void func_800E3F64(void) {
    struct B_func_800E3F64 *p;
    if (D_8020AD6C_func_800E3F64->f126 != 0) {
        if (D_8020FED4_func_800E3F64 != 0) {
            p = D_8020AD64_func_800E3F64;
        } else {
            p = D_8020AD64_func_800E3F64;
            if ((p->f3F & 8) == 0) return;
        }
        p->f4A |= 0x10;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E3FC0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E4380.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E4808.s")

float func_800F5500(float, float);
extern double D_80136530_func_800E4D90;
typedef struct { char pad[0x28]; float unk28; char pad2[0x170-0x2C]; float unk170; char pad3[0x188-0x174]; short unk188; } A_func_800E4D90;
typedef struct { char pad[0x44]; unsigned char unk44; } B_func_800E4D90;
typedef struct { char pad[4]; short unk4; char pad2[0x26-6]; unsigned char unk26; } C_func_800E4D90;
extern A_func_800E4D90 *D_8020AD5C_func_800E4D90;
extern B_func_800E4D90 *D_8020AD60_func_800E4D90;
extern C_func_800E4D90 *D_8020AD64_func_800E4D90;
void func_800E4D90(void) {
    float fv0;
    int v;
    fv0 = func_800F5500(D_8020AD5C_func_800E4D90->unk28, D_8020AD5C_func_800E4D90->unk170);
    v = D_8020AD60_func_800E4D90->unk44;
    if (v & 0x10) {
        if (!(D_8020AD64_func_800E4D90->unk26 & 0x80)) {
            if (!(v & 0xC0)) {
                goto block13;
            } else if (v & 0x80) {
                goto block15;
            } else {
                goto block14;
            }
        } else {
            if (!(v & 0xC0)) {
                goto block13;
            } else if (!(v & 0x80)) {
                goto block15;
            } else {
                goto block14;
            }
        }
block15:
        if (D_8020AD64_func_800E4D90->unk4 == 0xF) {
            return;
        }
        v = 0xF;
        goto store;
block13:
        v = 0xD;
        goto store;
block14:
        v = 0xE;
        if (D_80136530_func_800E4D90 < fv0 && D_8020AD64_func_800E4D90->unk4 == 0xE) {
            return;
        }
store:
        D_8020AD5C_func_800E4D90->unk188 = v | 0x8000;
    }
}

typedef struct { char pad0[0x104]; unsigned int unk104; char pad108[0x188 - 0x108]; short unk188; } S5C_func_800E4E7C;
typedef struct { char pad0[0x29]; unsigned char unk29; } S64_func_800E4E7C;
extern int D_8020FED4_func_800E4E7C;
extern S5C_func_800E4E7C *D_8020AD5C_func_800E4E7C;
extern S64_func_800E4E7C *D_8020AD64_func_800E4E7C;
int func_800F1F90_func_800E4E7C();
void func_800E4D90_func_800E4E7C();
void func_800ED978_func_800E4E7C();
void func_800F1DD8_func_800E4E7C();
void func_800F1BDC_func_800E4E7C();
void func_800E4E7C(void) {
    if (D_8020FED4_func_800E4E7C != 0) {
        if (func_800F1F90_func_800E4E7C() == 1 && (D_8020AD5C_func_800E4E7C->unk188 & 0x3FFF) != 0x3FFF) {
            func_800E4D90_func_800E4E7C();
            func_800ED978_func_800E4E7C(D_8020AD5C_func_800E4E7C->unk188 & 0x3FFF);
        } else if (D_8020AD5C_func_800E4E7C->unk104 >> 30) {
            D_8020AD64_func_800E4E7C->unk29 &= 0x77;
            D_8020AD5C_func_800E4E7C->unk104 &= ~0x40000;
        } else {
            func_800F1DD8_func_800E4E7C();
        }
    } else {
        if (func_800F1F90_func_800E4E7C() == 1 && (D_8020AD5C_func_800E4E7C->unk188 & 0x3FFF) != 0x3FFF) {
            func_800E4D90_func_800E4E7C();
            func_800ED978_func_800E4E7C(D_8020AD5C_func_800E4E7C->unk188 & 0x3FFF);
        } else if (D_8020AD5C_func_800E4E7C->unk104 >> 30) {
            D_8020AD64_func_800E4E7C->unk29 &= 0x77;
            D_8020AD5C_func_800E4E7C->unk104 &= ~0x40000;
        } else {
            func_800F1BDC_func_800E4E7C();
        }
    }
}

struct S_func_800E500C { char pad[0x190]; int f190; };
extern struct S_func_800E500C *D_8020AD5C_func_800E500C;
extern int D_8020FED4_func_800E500C;
void func_800ED978_func_800E500C();
void func_800E500C(void) {
    if (D_8020AD5C_func_800E500C->f190 == 0x19 || D_8020AD5C_func_800E500C->f190 == 0x1F || D_8020AD5C_func_800E500C->f190 == 0x25) {
        if (D_8020FED4_func_800E500C != 0) {
            func_800ED978_func_800E500C(0x96);
        } else {
            func_800ED978_func_800E500C(0x9C);
        }
    }
}

typedef struct { char pad[0x104]; int f104; char pad2[0x1E]; unsigned short f126; char pad3[0x64]; int f18C; int f190; char pad4[0x125]; unsigned char f2B9; } S5C_func_800E5074;
typedef struct { char pad[0x29]; unsigned char f29; } S64_func_800E5074;
typedef struct { char pad[0x10]; float f10; char pad2[4]; float f18; } S60_func_800E5074;
extern S5C_func_800E5074 *D_8020AD5C_func_800E5074;
extern S64_func_800E5074 *D_8020AD64_func_800E5074;
extern S60_func_800E5074 *D_8020AD60_func_800E5074;
extern int D_801224A4_func_800E5074;
extern int D_8020FED4_func_800E5074;
void func_800F558C(void);
void func_800FCFC4_func_800E5074(void);
void func_800E5074(void) {
    if (D_8020AD5C_func_800E5074->f18C < D_8020AD5C_func_800E5074->f190 - 1) {
        D_8020AD64_func_800E5074->f29 &= 0x77;
        D_8020AD5C_func_800E5074->f104 &= ~0x40000;
        D_8020AD5C_func_800E5074->f104 |= 0x80000;
    } else {
        D_8020AD5C_func_800E5074->f104 |= 0x40000;
        D_8020AD5C_func_800E5074->f104 &= ~0x80000;
    }
    if (D_8020AD5C_func_800E5074->f190 < 0x10) func_800F558C();
    if (D_8020AD5C_func_800E5074->f190 >= 2 && D_8020AD5C_func_800E5074->f190 < 0xD && !(D_801224A4_func_800E5074 & 0x40000000) && D_8020AD5C_func_800E5074->f2B9 == 0 && !(D_8020AD5C_func_800E5074->f104 & 0x20000000) && D_8020FED4_func_800E5074 != 0) {
        D_8020AD60_func_800E5074->f10 += 4.0;
        D_8020AD60_func_800E5074->f18 += 16.0;
    }
    if (D_8020AD5C_func_800E5074->f190 >= 0xD && D_8020AD5C_func_800E5074->f190 < 0x16 && !(D_801224A4_func_800E5074 & 0x40000000) && D_8020AD5C_func_800E5074->f2B9 == 0 && !(D_8020AD5C_func_800E5074->f104 & 0x20000000) && D_8020FED4_func_800E5074 != 0) {
        D_8020AD60_func_800E5074->f10 += 12.0;
        D_8020AD60_func_800E5074->f18 += 40.0;
    }
    if (D_8020AD5C_func_800E5074->f126 != 0) func_800FCFC4_func_800E5074();
}

#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E52AC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E5674.s")

typedef struct { char pad[4]; short unk4; char pad2[0x47]; unsigned char unk4D; } A_func_800E66E0;
extern A_func_800E66E0 *D_8020AD64_func_800E66E0;
int func_800DF81C(void);
int func_800DFBE8(void);
int func_800E0354(void);
int func_800E043C(void);
int func_800E04EC(void);
int func_800EE5F4(void);
int func_800E66E0(void) {
    short v;
    if (func_800EE5F4() == 1) {
        return 1;
    }
    if (D_8020AD64_func_800E66E0->unk4D == 4) {
        return 0;
    }
    if (func_800DF81C() == 1) {
        return 1;
    }
    if (func_800DFBE8() == 1) {
        return 1;
    }
    v = D_8020AD64_func_800E66E0->unk4;
    if (v != 5 && v != 0x16 && v != 0x17 && v != 0x1B && v != 0x1C && v != 0x124 && v != 0xB8 && func_800E04EC() == 1) {
        return 1;
    }
    if (func_800E0354() == 1) {
        return 1;
    }
    if (func_800E043C() == 1) {
        return 1;
    }
    return 0;
}

typedef struct { char pad0[0x26]; unsigned char unk26; char pad27[0x29]; unsigned char unk50; char pad51[0x17]; int unk68; } S_func_800E6804;
extern S_func_800E6804 *D_8020AD64_func_800E6804;
int func_800F286C(int, S_func_800E6804 **);
int func_800E6804(void) {
    int v;
    if (D_8020AD64_func_800E6804->unk68 == 0) {
        if (func_800F286C(0x24, &D_8020AD64_func_800E6804) != 1) {
            v = (D_8020AD64_func_800E6804->unk26 & 0x80) ? 0 : 1;
        } else if (func_800F286C(0x25, &D_8020AD64_func_800E6804) != 1) {
            v = (D_8020AD64_func_800E6804->unk26 & 0x80) ? 1 : 0;
        } else {
            return 0;
        }
        D_8020AD64_func_800E6804->unk50 |= v << 6;
        D_8020AD64_func_800E6804->unk68 = 0x12;
    }
    return 1;
}

struct S_func_800E68D4 { char pad[0x25]; unsigned char f25; unsigned char f26; char pad2[0x4F]; unsigned char f76; char pad3[0xAF]; unsigned short f126; };
extern struct S_func_800E68D4 *D_8020AD60_func_800E68D4;
extern struct S_func_800E68D4 *D_8020AD64_func_800E68D4;
extern struct S_func_800E68D4 *D_8020AD6C_func_800E68D4;
extern struct S_func_800E68D4 *D_8020AD74_func_800E68D4;
int func_800E68D4(void) {
    int v;
    int a;
    v = !(D_8020AD64_func_800E68D4->f26 & 0x80) ? 0x80 : 0;
    if (!(((D_8020AD60_func_800E68D4->f76 & 0x80) ^ v) & 0x80)) {
        a = D_8020AD64_func_800E68D4->f25;
        if ((a & 0x10) && D_8020AD6C_func_800E68D4->f126 != 0) {
            D_8020AD64_func_800E68D4->f25 = a & 0xE7;
            return 1;
        }
    }
    D_8020AD74_func_800E68D4->f25 = D_8020AD74_func_800E68D4->f25 & 0xE7;
    return 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E696C.s")


typedef struct { char pad[4]; int f4; } A_func_800E6CDC;
typedef struct { char pad[0x43]; unsigned char f43; } B_func_800E6CDC;
extern A_func_800E6CDC *D_8020AD5C_func_800E6CDC;
extern B_func_800E6CDC *D_8020AD60_func_800E6CDC;
int func_800D6020(void);
int func_800F286C_func_800E6CDC(int);
void func_800ED978_func_800E6CDC(int);
int func_800E6CDC(void) {
    if (func_800D6020() == 0) {
        if (D_8020AD5C_func_800E6CDC->f4 == 255 || D_8020AD5C_func_800E6CDC->f4 == 8) {
            if (D_8020AD60_func_800E6CDC->f43 & 0x80) {
                if (func_800F286C_func_800E6CDC(0x1A) != 1) {
                    if (D_8020AD5C_func_800E6CDC->f4 == 255) {
                        func_800ED978_func_800E6CDC(0x8F);
                    } else {
                        func_800ED978_func_800E6CDC(0x8D);
                    }
                    return 1;
                }
            }
        }
    }
    return 0;
}



typedef struct{char pad[0x30];short f30;}A_func_800E6D84;
typedef struct{char pad[7];unsigned char f7;}B_func_800E6D84;
typedef struct{char pad[0x126];unsigned short f126;}C_func_800E6D84;
extern A_func_800E6D84*D_8020AD64_func_800E6D84;extern B_func_800E6D84*D_8020AD60_func_800E6D84;extern C_func_800E6D84*D_8020AD5C_func_800E6D84;void func_800D673C();void func_800FCFC4_func_800E6D84();
void func_800E6D84(void){if(D_8020AD64_func_800E6D84->f30>=D_8020AD60_func_800E6D84->f7){D_8020AD64_func_800E6D84->f30-=D_8020AD60_func_800E6D84->f7;}else{D_8020AD64_func_800E6D84->f30=0;func_800D673C(D_8020AD64_func_800E6D84,D_8020AD5C_func_800E6D84);}D_8020AD60_func_800E6D84->f7=0;if(D_8020AD5C_func_800E6D84->f126!=0)func_800FCFC4_func_800E6D84();}

struct S_func_800E6E08 { char pad[0x104]; unsigned int f104; };
extern struct S_func_800E6E08 *D_8020AD5C_func_800E6E08;
void func_800F54F8_func_800E6E08();
void func_800D2574_func_800E6E08();
int func_800E6E64_func_800E6E08();
void func_800E6E08(void) {
    if ((D_8020AD5C_func_800E6E08->f104 >> 30) != 0) {
        func_800F54F8_func_800E6E08();
        func_800D2574_func_800E6E08();
    }
    if (func_800E6E64_func_800E6E08() == 1) {
        func_800F54F8_func_800E6E08();
    }
}


struct S_func_800E6E64 { char pad[0x18C]; s32 f18C; s32 f190; };
extern struct S_func_800E6E64 *D_8020AD5C_func_800E6E64;
extern s32 func_800EE5F4_func_800E6E64();

s32 func_800E6E64(void) {
    if (D_8020AD5C_func_800E6E64->f190 + 2 < D_8020AD5C_func_800E6E64->f18C) return 0;
    else if (func_800EE5F4_func_800E6E64() == 1) return 1;
    else return 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E6EC4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E78B4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E7B64.s")

typedef struct { char pad[0x104]; unsigned int unk104; char pad2[0x1E]; unsigned short unk126; char pad3[0x68]; int unk190; } S_func_800E7FA0;
typedef struct { char pad[0x25]; unsigned char unk25; } T_func_800E7FA0;
void func_800F54F8_func_800E7FA0(void);
void func_800FCFC4_func_800E7FA0(void);
void func_800AC384_func_800E7FA0();
int func_800E11A4(void);
extern S_func_800E7FA0 *D_8020AD5C_func_800E7FA0;
extern T_func_800E7FA0 *D_8020AD64_func_800E7FA0;
void func_800E7FA0(void) {
    func_800F54F8_func_800E7FA0();
    if (D_8020AD5C_func_800E7FA0->unk126 != 0) {
        func_800FCFC4_func_800E7FA0();
    }
    if ((D_8020AD5C_func_800E7FA0->unk104 >> 30) != 0 && !(D_8020AD64_func_800E7FA0->unk25 & 0x20)) {
        func_800AC384_func_800E7FA0(6);
    }
    if (func_800E11A4() != 1) {
        if (D_8020AD5C_func_800E7FA0->unk190 >= 0x18) {
            D_8020AD5C_func_800E7FA0->unk104 &= 0xFFFBFFFF;
            D_8020AD5C_func_800E7FA0->unk104 |= 0x80000;
        } else {
            D_8020AD5C_func_800E7FA0->unk104 &= 0xFFF7FFFF;
        }
    }
}

void func_800E0E28_func_800E8080();
int func_800EFC38();
void func_800F06C0_func_800E8080();
int func_800F0890();
int func_800F286C_func_800E8080();
struct A_func_800E8080 { char pad[4]; int unk4; char pad2[0x190-8]; int unk190; };
extern struct A_func_800E8080 *D_8020AD5C_func_800E8080;
struct B_func_800E8080 { char pad[0x28]; unsigned char unk28; char pad2[0x42-0x29]; short unk42; char pad3[0xA3-0x44]; unsigned char unkA3; };
extern struct B_func_800E8080 *D_8020AD60_func_800E8080;
struct C_func_800E8080 { char pad[0x8C]; int unk8C; int unk90; int unk94; };
extern struct C_func_800E8080 *D_8020AD68_func_800E8080;
extern int D_8020C104_func_800E8080;
extern int D_8020FED4_func_800E8080;
extern int D_8020FED8_func_800E8080;
void func_800E8080(void) {
    func_800E0E28_func_800E8080();
    if (D_8020AD5C_func_800E8080->unk190 >= 0x15) {
        if (D_8020AD60_func_800E8080->unkA3 & 0x40) {
            if (((D_8020FED8_func_800E8080 != 1) || (D_8020C104_func_800E8080 != 0) || (D_8020AD60_func_800E8080->unk28 != 0x24)) && (D_8020AD5C_func_800E8080->unk4 == 0xFF) && (func_800EFC38(2, 0x8D, 0xD1, 0x11) == 1)) {
                return;
            }
        } else if ((D_8020AD60_func_800E8080->unk42 & 0x100) && ((func_800F286C_func_800E8080(0x10) == 1) || (D_8020AD5C_func_800E8080->unk4 != 0xFF) || (func_800EFC38(2, 0x8D, 0xD1, 0x11) != 1)) && ((func_800F286C_func_800E8080(0x21) == 1) || (D_8020AD5C_func_800E8080->unk4 != 0xFF) || (func_800EFC38(2, 0x96, 0xD0, 0x10) != 1))) {
            if (D_8020FED4_func_800E8080 != 0) {
                if ((func_800F0890(D_8020AD68_func_800E8080->unk94) != 1) && (func_800F0890(D_8020AD68_func_800E8080->unk8C) != 1) && (func_800F0890(D_8020AD68_func_800E8080->unk90) == 1)) {
                    return;
                }
            } else {
                func_800F06C0_func_800E8080(D_8020AD68_func_800E8080->unk8C);
            }
        }
    }
}

typedef struct { int p0; int w4; int w8; char p[0x184]; int w190; } A_func_800E8248;
typedef struct { int p0; short s4; } B_func_800E8248;
extern A_func_800E8248 *D_8020AD5C_func_800E8248;
extern B_func_800E8248 *D_8020AD64_func_800E8248;
void func_800E0E28_func_800E8248(void);
void func_800D2574_func_800E8248(void);
int func_800DF81C_func_800E8248(void);
int func_800DFBE8_func_800E8248(void);
int func_800E0354_func_800E8248(void);
int func_800E043C_func_800E8248(void);
int func_800E04EC_func_800E8248(void);
int func_800E696C_func_800E8248(void);
int func_800EE5F4_func_800E8248();
void func_800E8248(void) {
    func_800E0E28_func_800E8248();
    if ((D_8020AD5C_func_800E8248->w4 != 0xFF || D_8020AD64_func_800E8248->s4 != 0x94) &&
        (D_8020AD5C_func_800E8248->w4 != 5 || D_8020AD64_func_800E8248->s4 != 0x96) &&
        (D_8020AD5C_func_800E8248->w4 != 5 || D_8020AD64_func_800E8248->s4 != 0x97) &&
        D_8020AD5C_func_800E8248->w8 != -1 &&
        D_8020AD5C_func_800E8248->w190 >= 0xA &&
        func_800EE5F4_func_800E8248() != 1 &&
        func_800DF81C_func_800E8248() != 1 &&
        func_800DFBE8_func_800E8248() != 1 &&
        func_800E696C_func_800E8248() != 1 &&
        func_800E04EC_func_800E8248() != 1 &&
        func_800E0354_func_800E8248() != 1 &&
        func_800E043C_func_800E8248() != 1) {
        func_800D2574_func_800E8248();
    }
}

extern void func_800FCFC4_func_800E838C(void);
void func_800E838C(void) {
    func_800FCFC4_func_800E838C();
}

void func_800E83AC(void) {}









struct A_func_800E83B4 { char pad50[0x50]; u8 f50; };
struct B_func_800E83B4 { char pad54[0x54]; s32 f54; s32 f58; };
extern s32 D_8020C050_func_800E83B4;
extern struct B_func_800E83B4 D_8020FE80_func_800E83B4;
extern s32 D_801224AC_func_800E83B4;
extern s32 D_8020AE9C_func_800E83B4;
extern u8 D_8020C26E_func_800E83B4;
extern s32 D_8020C104_func_800E83B4;
extern s32 D_8020C2E4_func_800E83B4;
extern s32 D_8020C038_func_800E83B4;
extern s32 D_8020C088_func_800E83B4;
extern s32 D_8020C084_func_800E83B4;
extern struct A_func_800E83B4 *D_8020AD64_func_800E83B4;
extern s32 D_8020FF90_func_800E83B4;
extern s32 D_8020FED8_func_800E83B4;
s32 func_800AC384_func_800E83B4();
s32 func_800DB5B0();
void func_800DC480_func_800E83B4();
void func_800D5F2C_func_800E83B4();
void func_800D7B60_func_800E83B4();
void func_800CD3D4_func_800E83B4();
void func_800E83B4(void) {
    if (D_8020C050_func_800E83B4 & 0x80) {
        return;
    }
    if (D_8020FE80_func_800E83B4.f54 != 0) {
        if (D_801224AC_func_800E83B4 != 0) {
            return;
        }
        if (D_8020AE9C_func_800E83B4 != 0) {
            D_801224AC_func_800E83B4 = 1;
        } else {
            D_801224AC_func_800E83B4 = 2;
        }
        D_8020C26E_func_800E83B4 = 0x3C;
        if (D_8020FE80_func_800E83B4.f58 == 1 && D_8020C104_func_800E83B4 == 0 && D_8020C2E4_func_800E83B4 != 0 && D_8020AE9C_func_800E83B4 == D_8020C038_func_800E83B4) {
            func_800AC384_func_800E83B4(0xC5);
            D_8020C088_func_800E83B4 += 10;
            D_8020C084_func_800E83B4 = func_800DB5B0(D_8020C084_func_800E83B4);
        }
        return;
    }
    func_800DC480_func_800E83B4();
    if (D_8020AD64_func_800E83B4->f50 & 0x38) {
        if (D_8020FF90_func_800E83B4 != 0) {
            func_800D5F2C_func_800E83B4(0x96);
        } else {
            func_800D5F2C_func_800E83B4(0x64);
        }
        D_8020AD64_func_800E83B4->f50 &= 0xC7;
        if (D_801224AC_func_800E83B4 == 0) {
            if (D_8020AE9C_func_800E83B4 == 0) {
                D_801224AC_func_800E83B4 = 1;
            } else {
                D_801224AC_func_800E83B4 = 2;
            }
            D_8020C26E_func_800E83B4 = 0x3C;
            if (D_8020FED8_func_800E83B4 == 1 && D_8020C104_func_800E83B4 == 0 && D_8020C2E4_func_800E83B4 != 0 && D_8020AE9C_func_800E83B4 == D_8020C038_func_800E83B4) {
                func_800AC384_func_800E83B4(0xC5);
                D_8020C088_func_800E83B4 += 10;
                D_8020C084_func_800E83B4 = func_800DB5B0(D_8020C084_func_800E83B4);
            }
            func_800D7B60_func_800E83B4(2);
            func_800CD3D4_func_800E83B4(D_8020AE9C_func_800E83B4);
        }
    }
    func_800DC480_func_800E83B4();
}



struct A_func_800E85CC { char pad[4]; s32 unk4; s32 unk8; char pad2[0x104-0xC]; s32 unk104; char pad3[0x18C-0x108]; s32 unk18C; s32 unk190; };
struct B_func_800E85CC { char pad[4]; s16 unk4; };
extern struct A_func_800E85CC *D_8020AD5C_func_800E85CC;
extern struct B_func_800E85CC *D_8020AD64_func_800E85CC;
extern s32 D_801224A8_func_800E85CC;
void func_800E8080_func_800E85CC(void);
void func_800E0E28_func_800E85CC(void);
void func_800E8744_func_800E85CC(void);
void func_800E85CC(void) {
    if (D_8020AD5C_func_800E85CC->unk4 == 0xB && D_8020AD64_func_800E85CC->unk4 == 0x6F) {
        func_800E8080_func_800E85CC();
    } else {
        func_800E0E28_func_800E85CC();
    }
    func_800E8744_func_800E85CC();
    if (D_8020AD5C_func_800E85CC->unk4 != 0x12 || D_8020AD64_func_800E85CC->unk4 != 0x70) {
        D_8020AD5C_func_800E85CC->unk104 &= ~0x40000;
        D_8020AD5C_func_800E85CC->unk104 |= 0x80000;
    } else {
        D_8020AD5C_func_800E85CC->unk104 |= 0x40000;
        D_8020AD5C_func_800E85CC->unk104 &= ~0x80000;
    }
    if (D_8020AD5C_func_800E85CC->unk8 == -1 || D_8020AD5C_func_800E85CC->unk18C == D_8020AD5C_func_800E85CC->unk190 + 1) {
        D_801224A8_func_800E85CC = 0;
    }
}


struct A_func_800E86EC { char pad[8]; s32 f8; char pad2[0x18C-0xC]; s32 f18C; s32 f190; };
extern struct A_func_800E86EC *D_8020AD5C_func_800E86EC;
extern int D_801224A8_func_800E86EC;
void func_800E2BE4_func_800E86EC();
void func_800E8744_func_800E86EC();
void func_800E86EC(void) {
    func_800E2BE4_func_800E86EC();
    func_800E8744_func_800E86EC();
    if (D_8020AD5C_func_800E86EC->f8 == -1 || D_8020AD5C_func_800E86EC->f18C == D_8020AD5C_func_800E86EC->f190 + 1) {
        D_801224A8_func_800E86EC = 0;
    }
}









typedef struct { char pad[0x104]; u32 f104; char pad2[0x18]; s32 f120; char pad3[0x48]; s32 f16C; } P_func_800E8744;
typedef struct { char pad[4]; s16 f4; char pad2[0x4A]; u8 f50; } Q_func_800E8744;
typedef struct { char pad[0x54]; s32 f54; s32 f58; } T_func_800E8744;
typedef struct { char pad[0x126]; u16 f126; } R_func_800E8744;
extern P_func_800E8744 *D_8020AD5C_func_800E8744; extern Q_func_800E8744 *D_8020AD64_func_800E8744; extern R_func_800E8744 *D_8020AD6C_func_800E8744; extern T_func_800E8744 D_8020FE80_func_800E8744;
extern s32 D_801224A8_func_800E8744; extern s32 D_8020AE9C_func_800E8744; extern s32 D_8020C038_func_800E8744; extern s32 D_8020C084_func_800E8744;
extern s32 D_8020C088_func_800E8744; extern s32 D_8020C104_func_800E8744; extern s8 D_8020C26E_func_800E8744; extern s32 D_8020C2E4_func_800E8744;
s32 func_800AC384_func_800E8744(s32); s32 func_800DB5B0_func_800E8744(s32); void func_800D7B60_func_800E8744(s32); void func_800CD3D4_func_800E8744(s32);
void func_800E8744(void) {
    u32 v;
    u32 w;
    if ((D_8020AD5C_func_800E8744->f104 & 0x200000) && !(D_8020AD5C_func_800E8744->f104 & 0x04000000)) {
        D_8020AD64_func_800E8744->f50 &= 0xC7;
    }
    if ((D_8020AD5C_func_800E8744->f104 >> 0x1E) == 0) {
        w = D_8020AD6C_func_800E8744->f126;
        if (w != 0) {
            if (D_8020FE80_func_800E8744.f54 != 0) {
                switch (D_8020AD64_func_800E8744->f4) {
                case 0x6F:
                    if (w != 1 && w != 2 && w != 0xC) return;
                    goto common;
                case 0x70:
                    if (w != 3 && w != 0xB) return;
                    goto common;
                default:
                    return;
                }
            } else {
                switch (D_8020AD64_func_800E8744->f50 & 0x38) {
                case 8:
                    if (w != 1 && w != 0xC) return;
                    goto common;
                case 16:
                    if (w != 2) return;
                    goto common;
                case 32:
                    if (w == 3 || w == 0xB) goto common;
                    return;
                default:
                    return;
                }
            }
        common:
            if ((u32)(D_8020AD5C_func_800E8744->f16C + 0x14) < (u32)D_8020AD5C_func_800E8744->f120 && D_801224A8_func_800E8744 == 0) {
                if (D_8020AE9C_func_800E8744 == 0) {
                    D_801224A8_func_800E8744 = 1;
                } else {
                    D_801224A8_func_800E8744 = 2;
                }
                D_8020C26E_func_800E8744 = 0x3C;
                if (D_8020FE80_func_800E8744.f58 == 1 && D_8020C104_func_800E8744 == 0 && D_8020C2E4_func_800E8744 != 0 && D_8020AE9C_func_800E8744 == D_8020C038_func_800E8744) {
                    func_800AC384_func_800E8744(0xC5);
                    D_8020C088_func_800E8744 += 0xA;
                    D_8020C084_func_800E8744 = func_800DB5B0_func_800E8744(D_8020C084_func_800E8744);
                }
                func_800D7B60_func_800E8744(2);
                func_800CD3D4_func_800E8744(D_8020AE9C_func_800E8744);
                return;
            }
        }
    } else {
        D_801224A8_func_800E8744 = 0;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E8994.s")

      
typedef struct {
    char pad0[4]; s32 f4; char pad8[0x14-8]; s16 f14; char pad16[0x30-0x16]; s16 f30; s16 f32;
    char pad34[0x58-0x34]; s8 f58; char pad59[3]; s32 f5C; char pad60[0x79-0x60]; u8 f79;
    char pad7A[0x84-0x7A]; s16 f84; char pad86[0x104-0x86]; s32 f104; char pad108[0x138-0x108]; s32 f138; s32 f13C;
} S_func_800E903C;
extern S_func_800E903C *D_8020AD5C_func_800E903C; extern S_func_800E903C *D_8020AD60_func_800E903C; extern S_func_800E903C *D_8020AD64_func_800E903C; extern S_func_800E903C *D_8020AD6C_func_800E903C; extern S_func_800E903C *D_8020AD74_func_800E903C;
extern s32 D_8020AE9C_func_800E903C; extern s32 D_8020AEA0_func_800E903C; extern s32 D_8020C050_func_800E903C;
extern s32 D_8020C2C0_func_800E903C; extern s32 D_8020C2CC_func_800E903C; extern s32 D_8020C2D0_func_800E903C; extern s32 D_8020C2D4_func_800E903C; extern s32 D_8020C2D8_func_800E903C;
extern s32 D_8020FED4_func_800E903C;
void func_80097248_func_800E903C(); void func_8009A674_func_800E903C(); void func_800AC384_func_800E903C(); void func_800CD438_func_800E903C();
void func_800D5F2C_func_800E903C(); void func_800D673C_func_800E903C(); void func_800D6B40_func_800E903C(); void func_800DACC0_func_800E903C();
void func_800DB350_func_800E903C(); void func_800DC480_func_800E903C(); void func_800F330C_func_800E903C(); void func_800F83C4_func_800E903C();
void func_800E903C(void) {
    s16 v;
    func_800DC480_func_800E903C();
    if (D_8020AD64_func_800E903C->f14 == 0x1A || D_8020AD64_func_800E903C->f14 == 0x24) {
        func_800F83C4_func_800E903C(0);
    } else {
        func_800F83C4_func_800E903C(1);
    }
    func_800DC480_func_800E903C();
    D_8020AD5C_func_800E903C->f104 &= 0xFFEFFFFF;
    if (!(D_8020C050_func_800E903C & 0x80)) {
        func_800DC480_func_800E903C();
        if (!(D_8020AD74_func_800E903C->f79 & 8)) {
            func_800D5F2C_func_800E903C(D_8020AD60_func_800E903C->f84 * 3);
        }
        func_800DC480_func_800E903C();
        func_800DACC0_func_800E903C(D_8020AD64_func_800E903C, D_8020AD60_func_800E903C);
        func_800DB350_func_800E903C(D_8020AD64_func_800E903C, D_8020AD60_func_800E903C->f84, D_8020AD74_func_800E903C, D_8020AD60_func_800E903C);
        func_800D6B40_func_800E903C(0);
        if (D_8020AD64_func_800E903C->f30 == 0) {
            func_800D673C_func_800E903C(D_8020AD64_func_800E903C, D_8020AD5C_func_800E903C);
        }
        if (D_8020AD74_func_800E903C->f30 == 0) {
            func_800D673C_func_800E903C(D_8020AD74_func_800E903C, D_8020AD6C_func_800E903C);
        }
        v = D_8020AD64_func_800E903C->f30;
        if (v == 0) {
            D_8020C2C0_func_800E903C = 1;
            func_800AC384_func_800E903C(0x45);
            v = D_8020AD64_func_800E903C->f30;
        }
        if (v == 0 && D_8020AD64_func_800E903C->f32 == 0 && (D_8020AD74_func_800E903C->f79 & 8)) {
            if (D_8020C2CC_func_800E903C == 0) {
                if (D_8020FED4_func_800E903C != 0) {
                    func_80097248_func_800E903C(D_8020AD64_func_800E903C);
                    D_8020AD5C_func_800E903C->f138 = D_8020AD6C_func_800E903C->f138 = 0;
                } else {
                    func_8009A674_func_800E903C(5, 0x1E, D_8020AD6C_func_800E903C->f4);
                }
                D_8020C2CC_func_800E903C = 1;
                D_8020C2D0_func_800E903C = 0x1E;
                D_8020C2D4_func_800E903C = D_8020AEA0_func_800E903C;
                D_8020C2D8_func_800E903C = D_8020AD6C_func_800E903C->f4;
                func_800CD438_func_800E903C(D_8020AE9C_func_800E903C ^ 1);
                D_8020AD64_func_800E903C->f58 = D_8020AD5C_func_800E903C->f13C = 0;
                D_8020AD64_func_800E903C->f5C = D_8020AD5C_func_800E903C->f138 = 0;
            }
        } else if (v == 0 && !(D_8020AD74_func_800E903C->f79 & 8)) {
            func_800F330C_func_800E903C(D_8020AE9C_func_800E903C ^ 1);
        }
    }
    D_8020AD5C_func_800E903C->f104 &= 0xFFEFFFFF;
}

       
typedef struct {
    char pad0[4]; s32 f4; s32 f8; char pad1[0x18-0xC]; f32 f18;
    char pad2[0x20-0x1C]; f32 f20; char pad3[4]; f32 f28;
    char pad4[0x100-0x2C]; f32 f100; s32 f104;
    char pad5[0x170-0x108]; f32 f170;
    char pad6[0x188-0x174]; s16 f188; char pad7[2]; s32 f18C; s32 f190;
    char pad8[0x258-0x194]; f32 f258;
} SA_func_800E933C;
typedef struct {
    char pad0[4]; s16 f4; char pad1[0x19-6]; u8 b19;
    char pad2[0x25-0x1A]; u8 b25; u8 b26;
    char pad3[0x2D-0x27]; u8 b2D;
    char pad4[0x35-0x2E]; u8 b35; char pad5[1]; u8 b37; u8 b38;
    char pad6[0x4A-0x39]; u8 b4A;
    char pad7[0x7D-0x4B]; u8 b7D; char pad8[0x8A-0x7E]; s16 f8A;
    char pad9[0x94-0x8C]; s32 f94;
    char pad10[0x194-0x98]; f32 f194; f32 f198; f32 f19C;
} SB_func_800E933C;
typedef struct { char pad0[6]; u8 b6; char pad1[0x3E-7]; s16 f3E; } SC_func_800E933C;
typedef struct { char pad0[0x118]; u8 *f118; } SE_func_800E933C;
extern SB_func_800E933C *D_8020AD64_func_800E933C;
extern SA_func_800E933C *D_8020AD5C_func_800E933C;
extern SC_func_800E933C *D_8020AD60_func_800E933C;
extern SB_func_800E933C *D_8020AD74_func_800E933C;
extern SE_func_800E933C *D_8020AD68_func_800E933C;
extern s32 D_8020AE9C_func_800E933C;
extern s32 D_8020FED4_func_800E933C;
extern void func_800DC350_func_800E933C();
extern void func_800E903C_func_800E933C(void);
extern s32 func_800F1F90_func_800E933C(void);
extern void func_800ED978_func_800E933C(s32);
extern void func_800E1628_func_800E933C(void);
void func_800E933C(void) {
    if ((D_8020AD64_func_800E933C->b4A & 4) == 0 && D_8020AD5C_func_800E933C->f8 != 0) {
        D_8020AD5C_func_800E933C->f258 = D_8020AD5C_func_800E933C->f28;
        D_8020AD64_func_800E933C->b4A |= 4;
    }
    D_8020AD64_func_800E933C->b35 |= 8;
    D_8020AD5C_func_800E933C->f104 |= 0x40000;
    if (D_8020AD64_func_800E933C->b2D != 0) {
        D_8020AD5C_func_800E933C->f18 += D_8020AD64_func_800E933C->f194;
        D_8020AD5C_func_800E933C->f100 += D_8020AD64_func_800E933C->f198;
        D_8020AD5C_func_800E933C->f20 += D_8020AD64_func_800E933C->f19C;
        D_8020AD64_func_800E933C->f194 = D_8020AD64_func_800E933C->f198 = D_8020AD64_func_800E933C->f19C = 0.0f;
        D_8020AD64_func_800E933C->b2D = 0;
    }
    D_8020AD64_func_800E933C->b19 &= 0xDF;
    D_8020AD64_func_800E933C->b25 &= 0xE7;
    D_8020AD60_func_800E933C->f3E = 0;
    func_800DC350_func_800E933C(D_8020AE9C_func_800E933C, D_8020AD64_func_800E933C->b37);
    D_8020AD64_func_800E933C->b38 = D_8020AD74_func_800E933C->b38;
    if ((D_8020AD5C_func_800E933C->f104 & 0x100000) != 0) {
        func_800E903C_func_800E933C();
    }
    if ((D_8020AD68_func_800E933C->f118[D_8020AD64_func_800E933C->f4] & 0x10) != 0) {
        if (D_8020FED4_func_800E933C != 0 &&
            ((D_8020AD64_func_800E933C->f4 == 0xC2 && D_8020AD5C_func_800E933C->f190 < 50) ||
             (D_8020AD64_func_800E933C->f4 == 0xE4 && D_8020AD5C_func_800E933C->f190 < 40) ||
             (D_8020AD64_func_800E933C->f4 == 0xEE && D_8020AD5C_func_800E933C->f190 < 40) ||
             (D_8020AD64_func_800E933C->f4 == 0xF4 && D_8020AD5C_func_800E933C->f190 < 40) ||
             (D_8020AD64_func_800E933C->f4 == 0xFB && D_8020AD5C_func_800E933C->f190 < 50))) {
            goto check;
        }
        if (D_8020AD5C_func_800E933C->f4 == 17 && (D_8020AD64_func_800E933C->f4 == 0xDD || D_8020AD64_func_800E933C->f4 == 0xE6)) {
            D_8020AD5C_func_800E933C->f104 |= 0x1000;
        }
        if (func_800F1F90_func_800E933C() == 1) {
            if ((D_8020AD68_func_800E933C->f118[D_8020AD64_func_800E933C->f4] & 0x20) != 0) {
                D_8020AD5C_func_800E933C->f104 |= 0x100000;
                D_8020AD74_func_800E933C->b4A |= 8;
                D_8020AD60_func_800E933C->b6 |= 1;
                func_800E903C_func_800E933C();
                D_8020AD74_func_800E933C->b4A &= 0xF7;
            }
            if ((D_8020AD5C_func_800E933C->f188 & 0x3FFF) != 0x3FFF) {
                func_800ED978_func_800E933C(D_8020AD5C_func_800E933C->f188 & 0x3FFF);
            }
            return;
        }
    }
check:
    if (D_8020AD5C_func_800E933C->f190 + 1 == D_8020AD5C_func_800E933C->f18C && (D_8020AD64_func_800E933C->b4A & 4) != 0) {
        if (D_8020AD64_func_800E933C->f4 == 0xF5) {
            if ((D_8020AD5C_func_800E933C->f28 = D_8020AD5C_func_800E933C->f258 + 180.0f) >= 360.0f) {
                D_8020AD5C_func_800E933C->f28 -= 360.0f;
            }
            D_8020AD64_func_800E933C->b26 ^= 0x80;
            func_800E1628_func_800E933C();
            D_8020AD64_func_800E933C->b4A &= 0xFB;
            if ((D_8020AD64_func_800E933C->b7D & 0x80) != 0) {
                D_8020AD64_func_800E933C->b26 ^= 0x80;
                D_8020AD5C_func_800E933C->f28 += 180.0f;
                if (D_8020AD5C_func_800E933C->f28 >= 360.0f) {
                    D_8020AD5C_func_800E933C->f28 -= 360.0f;
                }
                D_8020AD64_func_800E933C->b7D &= 0x7F;
            }
        }
    }
    if (D_8020AD5C_func_800E933C->f8 != -1 && D_8020AD5C_func_800E933C->f18C == D_8020AD5C_func_800E933C->f190 + 1) {
        D_8020AD64_func_800E933C->b35 &= 0xF3;
        D_8020AD74_func_800E933C->b35 &= 0xF3;
        D_8020AD64_func_800E933C->b4A &= 0xF7;
        D_8020AD74_func_800E933C->b4A &= 0xF7;
        D_8020AD5C_func_800E933C->f104 &= ~0x40000;
    } else {
        D_8020AD64_func_800E933C->f8A = D_8020AD64_func_800E933C->f4;
        D_8020AD64_func_800E933C->f94 = (s32)D_8020AD5C_func_800E933C->f28;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f4C228/func_800E984C.s")
