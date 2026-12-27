#include "common.h"

      

struct FE_func_800D0DF0 { char pad[0x54]; s32 f54; s32 f58; };
struct S64_func_800D0DF0 { char pad[0x184]; s32 f184; char pad2[0x1A4-0x188]; u8 f1A4; char pad3[0x2DF-0x1A5]; u8 f2DF; char pad4[0x2F8-0x2E0]; s32 f2F8; };
struct S60_func_800D0DF0 { char pad[0xC]; s16 fC; };
extern struct FE_func_800D0DF0 D_8020FE80_func_800D0DF0[];
extern s32 D_8020C104_func_800D0DF0;
extern struct S64_func_800D0DF0 *D_8020AD64_func_800D0DF0;
extern struct S60_func_800D0DF0 *D_8020AD60_func_800D0DF0;
s32 func_800D07A0_func_800D0DF0();
void func_800D5ED0_func_800D0DF0();
s32 func_800D0DF0(s32 (*arg0)(), s32 arg1) {
    if (D_8020FE80_func_800D0DF0[0].f58 == 1 && D_8020C104_func_800D0DF0 == 0) {
        return arg0(arg1);
    }
    if (D_8020AD64_func_800D0DF0->f184 != 0) {
        if (D_8020FE80_func_800D0DF0[0].f54 != 0) {
            if ((D_8020FE80_func_800D0DF0[0].f58 != 1 || D_8020C104_func_800D0DF0 != 0) && !(D_8020AD64_func_800D0DF0->f2F8 & 1) && D_8020AD64_func_800D0DF0->f1A4 < D_8020AD64_func_800D0DF0->f2DF) {
                return func_800D07A0_func_800D0DF0();
            }
            if (arg0(arg1) == 1) {
                D_8020AD64_func_800D0DF0->f1A4 -= D_8020AD64_func_800D0DF0->f2DF;
                return 1;
            }
            goto shared;
        }
        if (D_8020AD60_func_800D0DF0->fC != 0x190) {
            return func_800D07A0_func_800D0DF0();
        }
        if (arg0(arg1) == 1) {
            func_800D5ED0_func_800D0DF0();
            return 1;
        }
        goto shared;
    }
    return func_800D07A0_func_800D0DF0();
shared:
    return func_800D07A0_func_800D0DF0();
}

#pragma GLOBAL_ASM("asm/nonmatchings/f3B9F0/func_800D0F3C.s")

typedef struct { char pad[0x29]; unsigned char unk29; char pad2[0x15]; unsigned char unk3F; char pad3[0x47]; unsigned char unk87; char pad4[0x7C]; int unk104; char pad5[0x1E]; unsigned short unk126; } S_func_800D15E0;
extern S_func_800D15E0 *D_8020AD60_func_800D15E0;
extern S_func_800D15E0 *D_8020AD64_func_800D15E0;
extern S_func_800D15E0 *D_8020AD6C_func_800D15E0;
extern int D_8020FED8_func_800D15E0;
extern int D_8020C104_func_800D15E0;
extern int D_8020C080_func_800D15E0;
int func_800D07A0_func_800D15E0(int, S_func_800D15E0 **);
int func_800ED978(int, S_func_800D15E0 **);
int func_800D15E0(S_func_800D15E0 *arg0) {
    int v;
    if (D_8020AD64_func_800D15E0->unk29 & 0x80) {
        return func_800D07A0_func_800D15E0(arg0, &D_8020AD64_func_800D15E0);
    }
    if ((D_8020FED8_func_800D15E0 != 1 || D_8020C104_func_800D15E0 != 0 || D_8020C080_func_800D15E0 >= 2) &&
        (D_8020AD6C_func_800D15E0->unk126 == 0 || (!(D_8020AD6C_func_800D15E0->unk104 & 0x04000000) && (D_8020AD6C_func_800D15E0->unk104 & 0x200000)))) {
        return func_800D07A0_func_800D15E0(arg0, &D_8020AD64_func_800D15E0);
    }
    v = func_800ED978(arg0, &D_8020AD64_func_800D15E0);
    arg0 = D_8020AD60_func_800D15E0;
    v = arg0->unk87 - 0x10;
    switch (v) {
    case 0:
        D_8020AD64_func_800D15E0->unk3F |= 4;
        break;
    case 1:
        D_8020AD64_func_800D15E0->unk3F |= 5;
        break;
    case 2:
        D_8020AD64_func_800D15E0->unk3F |= 6;
        break;
    }
    arg0 = D_8020AD60_func_800D15E0;
    arg0->unk87 = 0;
    return 1;
}

       
typedef struct { char pad[4]; s16 unk4; char pad2[0x14 - 6]; s16 unk14; char pad3[0x29 - 0x16]; u8 unk29; char pad4[0x3F - 0x2A]; u8 unk3F; } A_func_800D1730;
typedef struct { char pad[0x87]; u8 unk87; } B_func_800D1730;
typedef struct { char pad[0xE4]; u8 *unkE4; } C_func_800D1730;
extern A_func_800D1730 *D_8020AD64_func_800D1730;
extern B_func_800D1730 *D_8020AD60_func_800D1730;
extern C_func_800D1730 *D_8020AD68_func_800D1730;
extern s32 D_8020FED4_func_800D1730;
s32 func_800D07A0_func_800D1730(s32, s32, A_func_800D1730 **);
void func_800ED978_func_800D1730(s32);
s32 func_800D1730(s32 arg0, s32 arg1) {
    u8 *p;
    if (D_8020FED4_func_800D1730 != 0) {
        if ((D_8020AD64_func_800D1730->unk29 & 0x80) || D_8020AD64_func_800D1730->unk14 != 0) {
            return func_800D07A0_func_800D1730(arg0, arg1, &D_8020AD64_func_800D1730);
        }
    } else if ((D_8020AD64_func_800D1730->unk29 & 0x80) || (D_8020AD64_func_800D1730->unk14 != 0x17 && D_8020AD64_func_800D1730->unk14 != 0x10 && D_8020AD64_func_800D1730->unk14 != 0x12)) {
        return func_800D07A0_func_800D1730(arg0, arg1, &D_8020AD64_func_800D1730);
    }
    func_800ED978_func_800D1730(arg0);
    p = D_8020AD68_func_800D1730->unkE4;
    if (D_8020AD64_func_800D1730->unk4 == p[0]) {
        D_8020AD64_func_800D1730->unk3F |= 4;
    }
    if (D_8020AD64_func_800D1730->unk4 == p[1]) {
        D_8020AD64_func_800D1730->unk3F |= 5;
    }
    if (D_8020AD64_func_800D1730->unk4 == p[2]) {
        D_8020AD64_func_800D1730->unk3F |= 6;
    }
    if (D_8020AD64_func_800D1730->unk4 == p[3]) {
        D_8020AD64_func_800D1730->unk3F |= 7;
    }
    D_8020AD60_func_800D1730->unk87 = 0;
    return 1;
}

typedef struct { char pad[0x29]; unsigned char unk29; char pad2[0x1F]; unsigned char unk49; } A_func_800D1890;
typedef struct { char pad[4]; int unk4; } B_func_800D1890;
typedef struct { char pad[0x87]; unsigned char unk87; } C_func_800D1890;
extern A_func_800D1890 *D_8020AD64_func_800D1890;
extern B_func_800D1890 *D_8020AD5C_func_800D1890;
extern C_func_800D1890 *D_8020AD60_func_800D1890;
extern int D_8020FED4_func_800D1890;
int func_800D07A0_func_800D1890();
void func_800ED978_func_800D1890();
void func_800E8744_func_800D1890();
int func_800D1890(int a0) {
    int v;
    int x;
    if (D_8020AD64_func_800D1890->unk29 & 0x80) {
        return func_800D07A0_func_800D1890();
    }
    switch (a0) {
    case 0:
        v = D_8020FED4_func_800D1890 != 0 ? 0x6F : 0x72;
        x = D_8020AD5C_func_800D1890->unk4;
        if (x == 0x12) {
            v = 0x70;
        }
        if (x == 0x13) {
            v = 0x7D;
        }
        break;
    case 1:
    case 2:
        v = D_8020FED4_func_800D1890 != 0 ? 0x70 : 0x74;
        x = D_8020AD5C_func_800D1890->unk4;
        if (x == 0x12) {
            v = 0x6F;
        }
        if (x == 0x13) {
            v = 0x7E;
        }
        break;
    default:
        return func_800D07A0_func_800D1890();
    }
    func_800ED978_func_800D1890(v);
    func_800E8744_func_800D1890();
    D_8020AD64_func_800D1890->unk49 |= 0x10;
    D_8020AD60_func_800D1890->unk87 = 0;
    return 1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f3B9F0/func_800D19CC.s")


typedef struct { char pad[4]; int f4; } A_func_800D1A1C;
typedef struct { char pad[0x2F8]; int f2F8; } B_func_800D1A1C;
extern A_func_800D1A1C *D_8020AD5C_func_800D1A1C;
extern B_func_800D1A1C *D_8020AD64_func_800D1A1C;
void func_800D07B4_func_800D1A1C(void);
void func_800D07A0_func_800D1A1C(void);
void func_800D1A1C(void) {
    if (D_8020AD5C_func_800D1A1C->f4 == 13) {
        if (D_8020AD64_func_800D1A1C->f2F8 & 0x10) {
            func_800D07B4_func_800D1A1C();
        } else {
            func_800D07A0_func_800D1A1C();
        }
    } else if (D_8020AD5C_func_800D1A1C->f4 == 14) {
        if (D_8020AD64_func_800D1A1C->f2F8 & 0x20) {
            func_800D07B4_func_800D1A1C();
        } else {
            func_800D07A0_func_800D1A1C();
        }
    } else {
        func_800D07A0_func_800D1A1C();
    }
}









struct A_func_800D1ACC { char pad174[0x174]; s32 f174; char pad3FC[0x284]; s32 f3FC; };
struct B_func_800D1ACC { char pad14[0x14]; s16 f14; char pad190[0x17A]; s32 f190; char pad2F0[0x15C]; s32 f2F0; };
struct C_func_800D1ACC { char pad3[3]; u8 f3; u8 f4; char pad188[0x183]; s32 f188; char pad1D0[0x44]; s32 f1D0; };
extern struct A_func_800D1ACC *D_8020AD74_func_800D1ACC;
extern struct B_func_800D1ACC *D_8020AD64_func_800D1ACC;
extern struct C_func_800D1ACC *D_8020AD60_func_800D1ACC;
extern s32 D_80122488_func_800D1ACC;
extern u8 D_8012F688_func_800D1ACC[];
extern s32 D_8020FED4_func_800D1ACC;
s32 func_80098B58();
void func_800D1ACC(void) {
    s32 d0;
    s32 a1;
    s32 idx;
    idx = ((D_8020AD74_func_800D1ACC->f174 << 3) & 0xF8) + (D_80122488_func_800D1ACC & 7);
    a1 = D_8012F688_func_800D1ACC[idx] / 2 - 1;
    if (a1 < 0) {
        a1 = 0;
    }
    if (D_8020AD64_func_800D1ACC->f2F0 & 0x1000000) {
        a1 += D_8020AD74_func_800D1ACC->f3FC + 5;
    }
    if (D_8020AD64_func_800D1ACC->f2F0 & 0x2000000) {
        a1 += D_8020AD74_func_800D1ACC->f3FC * 2 + 5;
    }
    if (D_8020AD64_func_800D1ACC->f190 == 2 || (D_8020AD64_func_800D1ACC->f190 == 4 && (D_8020AD60_func_800D1ACC->f1D0 & 0x8000))) {
        a1 -= func_80098B58(10) * 4;
        if (a1 < 0) {
            a1 = 0;
        }
    }
    if (D_8020AD64_func_800D1ACC->f190 == 3 || (D_8020AD64_func_800D1ACC->f190 == 4 && (D_8020AD60_func_800D1ACC->f1D0 & 0x4000))) {
        a1 += func_80098B58(10) * 4;
    }
    D_8020AD60_func_800D1ACC->f4 = a1;
    if (D_8020FED4_func_800D1ACC == 0) {
        D_8020AD60_func_800D1ACC->f4 <<= 1;
    }
    if (D_8020AD64_func_800D1ACC->f14 == 3 || D_8020AD64_func_800D1ACC->f14 == 10 || D_8020AD64_func_800D1ACC->f14 == 0x3B) {
        D_8020AD60_func_800D1ACC->f4 = 0;
    }
    if (D_8020AD60_func_800D1ACC->f4 != 0) {
        D_8020AD60_func_800D1ACC->f3 = 1;
        D_8020AD60_func_800D1ACC->f4 /= 2;
        if (D_8020AD60_func_800D1ACC->f4 == 0) {
            D_8020AD60_func_800D1ACC->f3 = 0;
        }
    } else {
        D_8020AD60_func_800D1ACC->f3 = 0;
    }
    if (D_8020AD60_func_800D1ACC->f4 != 0 || D_8020AD60_func_800D1ACC->f3 != 0) {
        D_8020AD60_func_800D1ACC->f188 = 9;
    }
}

typedef struct { char pad[3]; unsigned char unk3; unsigned char unk4; } S_func_800D1CFC;
extern S_func_800D1CFC *D_8020AD60_func_800D1CFC;
void func_800D1CFC(void) {
    D_8020AD60_func_800D1CFC->unk4 = 0;
    D_8020AD60_func_800D1CFC->unk3 = D_8020AD60_func_800D1CFC->unk4;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f3B9F0/func_800D1D1C.s")

  
struct A_func_800D1F74 { char pad[0xC]; s16 *fC; };
struct B_func_800D1F74 { char pad[0x16C]; s32 f16C; };
struct C_func_800D1F74 { char pad[0x28]; u8 f28; };
extern struct A_func_800D1F74 *D_8020AD68_func_800D1F74;
extern struct B_func_800D1F74 *D_8020AD5C_func_800D1F74;
extern struct C_func_800D1F74 *D_8020AD64_func_800D1F74;
void func_800D1F74(void) {
    s16 *arr; s32 val; u8 i;
    arr = D_8020AD68_func_800D1F74->fC;
    val = D_8020AD5C_func_800D1F74->f16C;
    i = 3;
    do { i--; if (i <= 0) break; if (val < arr[i]) break; } while (1);
    D_8020AD64_func_800D1F74->f28 = i;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f3B9F0/func_800D1FC8.s")

typedef struct {
    char pad[0x28];
    unsigned char f;
} A_func_800D2064;
typedef struct {
    char pad[0x1C8];
    int f;
} B_func_800D2064;
extern A_func_800D2064 *D_8020AD64_func_800D2064;
extern B_func_800D2064 *D_8020AD60_func_800D2064;
void func_800D2064(void) {
    short x;
    x = D_8020AD64_func_800D2064->f & 3;
    if (x < 2) {
        D_8020AD64_func_800D2064->f = ++x;
        D_8020AD60_func_800D2064->f = 0;
    }
}

  
struct A_func_800D20A0 { char pad[0x28]; u8 f28; };
struct B_func_800D20A0 { char pad[0x1C8]; s32 f1C8; };
extern struct A_func_800D20A0 *D_8020AD64_func_800D20A0;
extern struct B_func_800D20A0 *D_8020AD60_func_800D20A0;
void func_800D20A0(void) {
    s16 t;
    t = D_8020AD64_func_800D20A0->f28 & 3;
    if (t != 0) {
        t--;
        D_8020AD64_func_800D20A0->f28 = t;
        D_8020AD60_func_800D20A0->f1C8 = 0;
    }
}



typedef struct{char pad[0x28];unsigned char f28;char pad2[0xD];unsigned char f36;}A_func_800D20D8;
typedef struct{char pad[2];unsigned char f2;char pad2[0x6D];unsigned char f70;unsigned char f71;}B_func_800D20D8;
extern A_func_800D20D8*D_8020AD64_func_800D20D8;extern B_func_800D20D8*D_8020AD60_func_800D20D8;extern int D_8020FED4_func_800D20D8;void func_800D1ACC_func_800D20D8();
void func_800D20D8(int a){D_8020AD64_func_800D20D8->f36=a;D_8020AD64_func_800D20D8->f28|=0x88;D_8020AD60_func_800D20D8->f2=8;if(D_8020FED4_func_800D20D8==0)D_8020AD60_func_800D20D8->f2=0x10;D_8020AD60_func_800D20D8->f70=0;D_8020AD60_func_800D20D8->f71=0;func_800D1ACC_func_800D20D8();}

#pragma GLOBAL_ASM("asm/nonmatchings/f3B9F0/func_800D2154.s")

typedef struct { char pad[0xA3]; unsigned char unkA3; char pad2[0xE4]; int unk188; } A_func_800D2574;
typedef struct { char pad[0x188]; short unk188; } B_func_800D2574;
typedef struct { char pad[0x4C]; unsigned char unk4C; } C_func_800D2574;
extern A_func_800D2574 *D_8020AD60_func_800D2574;
extern B_func_800D2574 *D_8020AD5C_func_800D2574;
extern C_func_800D2574 *D_8020AD64_func_800D2574;
void func_800D2574(void) {
    if (D_8020AD60_func_800D2574->unkA3 & 0x40) {
        if ((D_8020AD5C_func_800D2574->unk188 & 0x7FFF) == 0) {
            D_8020AD64_func_800D2574->unk4C = 1;
            D_8020AD60_func_800D2574->unk188 = 0;
        }
    }
}

void func_800D26BC_func_800D25C8();
typedef struct { char pad[0x18C]; int unk18C; int unk190; } A_func_800D25C8;
typedef struct { char pad[4]; short unk4; char pad2[0x14-6]; short unk14; char pad3[0x28-0x16]; unsigned char unk28; char pad4[3]; unsigned char unk2C; char pad5[0x4C-0x2D]; unsigned char unk4C; } B_func_800D25C8;
typedef struct { char pad[0x104]; int unk104; char pad2[0x126-0x108]; unsigned short unk126; } C_func_800D25C8;
extern A_func_800D25C8 *D_8020AD5C_func_800D25C8;
extern B_func_800D25C8 *D_8020AD64_func_800D25C8;
extern C_func_800D25C8 *D_8020AD6C_func_800D25C8;
void func_800D25C8(void) {
    unsigned char v0;
    v0 = D_8020AD64_func_800D25C8->unk2C;
    if (v0 == 0 || v0 == 5) {
        D_8020AD64_func_800D25C8->unk28 &= 0x6F;
        return;
    }
    if (((D_8020AD6C_func_800D25C8->unk104 & 0x200000) && !(D_8020AD6C_func_800D25C8->unk104 & 0x4000000)) || (D_8020AD64_func_800D25C8->unk4C != 0 && (D_8020AD64_func_800D25C8->unk4 == 0 || D_8020AD5C_func_800D25C8->unk18C >= D_8020AD5C_func_800D25C8->unk190 + 5 || (D_8020AD64_func_800D25C8->unk14 == 0x1F && D_8020AD5C_func_800D25C8->unk190 >= 10)) && D_8020AD6C_func_800D25C8->unk126 == 0)) {
        func_800D26BC_func_800D25C8(0, D_8020AD6C_func_800D25C8, &D_8020AD64_func_800D25C8);
        if (D_8020AD64_func_800D25C8->unk28 & 0x80) {
            D_8020AD64_func_800D25C8->unk28 |= 0x10;
            D_8020AD64_func_800D25C8->unk4C = 0;
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f3B9F0/func_800D26BC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f3B9F0/func_800D2A08.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f3B9F0/func_800D3438.s")

       
typedef struct { char pad0[0x16C]; s32 unk16C; } A_func_800D35CC;
typedef struct { char pad0[0x28]; u8 unk28; char pad29[0xD]; u8 unk36; char pad37[0x2B9]; s32 unk2F0; } B_func_800D35CC;
typedef struct { char pad0[0x124]; u16 unk124; u16 unk126; } C_func_800D35CC;
typedef struct { char pad0[0x174]; s32 unk174; } D_func_800D35CC;
typedef struct { char pad0[2]; u8 unk2; } E_func_800D35CC;
extern A_func_800D35CC *D_8020AD5C_func_800D35CC;
extern B_func_800D35CC *D_8020AD64_func_800D35CC;
extern C_func_800D35CC *D_8020AD6C_func_800D35CC;
extern D_func_800D35CC *D_8020AD74_func_800D35CC;
extern E_func_800D35CC *D_8020AD60_func_800D35CC;
extern u8 D_80130540_func_800D35CC[];
extern s32 D_8020FED4_func_800D35CC;
s32 func_800CE1A0(u8);
void func_800D4868_func_800D35CC(u8);
void func_800D1ACC_func_800D35CC(void);
void func_800D35CC(void) {
    if ((u32)D_8020AD5C_func_800D35CC->unk16C >= 0x5A) return;
    if (D_8020AD64_func_800D35CC->unk2F0 & 0x20) return;
    if (D_8020AD6C_func_800D35CC->unk126) return;
    if (D_8020AD6C_func_800D35CC->unk124 && D_8020AD6C_func_800D35CC->unk124 != 1 && D_8020AD6C_func_800D35CC->unk124 != 5) return;
    if (func_800CE1A0(D_80130540_func_800D35CC[D_8020AD74_func_800D35CC->unk174]) == 0) return;
    D_8020AD64_func_800D35CC->unk36 = 10;
    func_800D4868_func_800D35CC(D_8020AD64_func_800D35CC->unk36);
    D_8020AD64_func_800D35CC->unk28 |= 0xC0;
    D_8020AD60_func_800D35CC->unk2 = 8;
    if (D_8020FED4_func_800D35CC == 0) D_8020AD60_func_800D35CC->unk2 = 0x10;
    func_800D1ACC_func_800D35CC();
}

typedef struct { char pad[2]; unsigned char unk2; } S1_func_800D36D4;
typedef struct { char pad[4]; short unk4; char pad2[0x28-6]; unsigned char unk28; char pad3[0x36-0x29]; unsigned char unk36; } S2_func_800D36D4;
typedef struct { char pad[0x124]; unsigned short unk124; unsigned short unk126; } S3_func_800D36D4;
typedef struct { char pad[0x174]; int unk174; } S4_func_800D36D4;
extern S1_func_800D36D4 *D_8020AD60_func_800D36D4;
extern S2_func_800D36D4 *D_8020AD64_func_800D36D4;
extern S3_func_800D36D4 *D_8020AD6C_func_800D36D4;
extern S4_func_800D36D4 *D_8020AD74_func_800D36D4;
extern unsigned char D_80130540_func_800D36D4[];
extern int D_8020FED4_func_800D36D4;
int func_800CE1A0_func_800D36D4(unsigned char);
void func_800D4868_func_800D36D4(unsigned char);
void func_800D1ACC_func_800D36D4(void);
void func_800D36D4(void) {
    if (D_8020AD64_func_800D36D4->unk4 == 5 && D_8020AD6C_func_800D36D4->unk124 == 0) {
        if (D_8020AD6C_func_800D36D4->unk126 != 2 && D_8020AD6C_func_800D36D4->unk126 != 3 && D_8020AD6C_func_800D36D4->unk126 != 0xB && func_800CE1A0_func_800D36D4(D_80130540_func_800D36D4[D_8020AD74_func_800D36D4->unk174]) != 0) {
            D_8020AD64_func_800D36D4->unk36 = 0x12;
            func_800D4868_func_800D36D4(D_8020AD64_func_800D36D4->unk36);
            D_8020AD64_func_800D36D4->unk28 |= 0xC0;
            D_8020AD60_func_800D36D4->unk2 = 8;
            if (D_8020FED4_func_800D36D4 == 0) {
                D_8020AD60_func_800D36D4->unk2 = 0x10;
            }
            func_800D1ACC_func_800D36D4();
        }
    }
}
