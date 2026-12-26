#include "common.h"

      

struct A_func_800D5ED0 { char pad[0x138]; s32 unk138; s32 unk13C; };
struct B_func_800D5ED0 { char pad[0x58]; u8 unk58; char pad2[3]; s32 unk5C; };
struct C_func_800D5ED0 { char pad[0xC]; s16 unkC; };
struct D_func_800D5ED0 { char pad[0x74]; s32 unk74; };
extern struct A_func_800D5ED0 *D_8020AD6C;
extern struct B_func_800D5ED0 *D_8020AD74;
extern struct C_func_800D5ED0 *D_8020AD60;
extern struct D_func_800D5ED0 *D_8020AD64;
void func_800D5ED0(void) {
    D_8020AD6C->unk13C = 0;
    D_8020AD74->unk58 = D_8020AD6C->unk13C;
    D_8020AD6C->unk138 = 0;
    D_8020AD74->unk5C = D_8020AD6C->unk138;
    D_8020AD60->unkC = 0;
    D_8020AD64->unk74 = 0;
}

typedef struct { char pad[0x54]; int unk54; int unk58; } SFE_func_800D5F2C;
typedef struct { char pad[0x74]; int unk74; char pad2[0x184-0x78]; int unk184; char pad3[0x1A4-0x188]; unsigned char unk1A4; unsigned char unk1A5; } S64_func_800D5F2C;
typedef struct { char pad[0xC]; short unkC; short unkE; char pad2[0xF0-0x10]; int unkF0; } S60_func_800D5F2C;
extern SFE_func_800D5F2C D_8020FE80;
extern int D_8020C104;
extern S64_func_800D5F2C *D_8020AD64_func_800D5F2C;
extern S60_func_800D5F2C *D_8020AD60_func_800D5F2C;
void func_800D5F2C(int arg0) {
    short v;
    int a;
    if (D_8020FE80.unk58 == 1 && D_8020C104 == 0) {
        return;
    }
    if (D_8020AD64_func_800D5F2C->unk184 == 0) {
        return;
    }
    v = D_8020AD60_func_800D5F2C->unkC;
    a = v + arg0;
    if (a >= 0x190) {
        if (v < 0x190) {
            D_8020AD60_func_800D5F2C->unkF0++;
        }
        if (D_8020FE80.unk54 != 0) {
            if (D_8020AD64_func_800D5F2C->unk1A4 < 8 && D_8020AD64_func_800D5F2C->unk1A4 < D_8020AD64_func_800D5F2C->unk1A5) {
                D_8020AD60_func_800D5F2C->unkC = 0;
                D_8020AD64_func_800D5F2C->unk1A4++;
            } else {
                D_8020AD60_func_800D5F2C->unkC = 0x190;
            }
            D_8020AD64_func_800D5F2C->unk74 = 0;
        } else {
            D_8020AD60_func_800D5F2C->unkC = 0x190;
            D_8020AD64_func_800D5F2C->unk74 = 0x12C;
        }
    } else {
        D_8020AD60_func_800D5F2C->unkC = a;
    }
    D_8020AD60_func_800D5F2C->unkE = 0;
}

typedef struct { char pad[0x124]; unsigned short unk124; } S5C_func_800D6020;
typedef struct { char pad[4]; short unk4; } S64_func_800D6020;
extern S5C_func_800D6020 *D_8020AD5C;
extern S64_func_800D6020 *D_8020AD64_func_800D6020;
int func_800D6020(void) {
    short v;
    if (D_8020AD5C->unk124 != 0) {
        v = D_8020AD64_func_800D6020->unk4;
        if (v == 1 || v == 2 || v == 3 || v == 4 || v == 6 || v == 7 || v == 0xAA || v == 0x111 || v == 0x118 || v == 0x11C) {
            return 0;
        }
        return 1;
    }
    v = D_8020AD64_func_800D6020->unk4;
    if (v == 0xAB || v == 0x11D || v == 0x11E || v == 0x11F) {
        return 1;
    }
    return 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D60E8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D6210.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D673C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D69C0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D6B40.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D6C6C.s")

typedef struct { char pad[0x67]; unsigned char c1; char pad2[5]; unsigned char c2; char pad3[0x2C5-0x6E]; unsigned char a1[32]; unsigned char a2[10]; } S_func_800D7104;
extern S_func_800D7104 *D_8020AD60_func_800D7104;
void func_800D7104(void) {
    int i;
    if (D_8020AD60_func_800D7104->c1 >= 15) {
        D_8020AD60_func_800D7104->c1--;
        for (i = 1; i < 32; i++) {
            D_8020AD60_func_800D7104->a1[i] = D_8020AD60_func_800D7104->a1[i + 1];
        }
    }
    if (D_8020AD60_func_800D7104->c2 >= 9) {
        D_8020AD60_func_800D7104->c2--;
        for (i = 1; i < 10; i++) {
            D_8020AD60_func_800D7104->a2[i] = D_8020AD60_func_800D7104->a2[i + 1];
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D7224.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D7998.s")

typedef struct {
    char pad[4];
    short unk4;
    char pad2[0x406 - 6];
    short unk406;
    char pad3[1];
    unsigned char unk409;
    char pad4[2];
    unsigned char unk40C;
} Entry_func_800D7AC0;

extern Entry_func_800D7AC0 *D_8020AD74_func_800D7AC0;
extern Entry_func_800D7AC0 *D_8020AD64_func_800D7AC0;

void func_800D7AC0(void)
{
    if (D_8020AD74_func_800D7AC0->unk4 == D_8020AD74_func_800D7AC0->unk406) {
        if (D_8020AD74_func_800D7AC0->unk40C != 0) {
            if (D_8020AD74_func_800D7AC0->unk409 < 0x10) {
                D_8020AD74_func_800D7AC0->unk409++;
            }
            D_8020AD74_func_800D7AC0->unk40C = 0;
            return;
        }
        D_8020AD74_func_800D7AC0->unk406 = D_8020AD64_func_800D7AC0->unk4;
        D_8020AD74_func_800D7AC0->unk409 = 1;
        return;
    }
    if (D_8020AD74_func_800D7AC0->unk40C != 0) {
        if (D_8020AD74_func_800D7AC0->unk409 < 0x10) {
            D_8020AD74_func_800D7AC0->unk409++;
        }
        D_8020AD74_func_800D7AC0->unk40C = 0;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D7B60.s")


struct S_func_800D7D20 { char pad[0x54]; int unk54; int unk58; };
struct T_func_800D7D20 { char pad[0x2EC]; u8 unk2EC; char pad2[0x45B]; u8 unk748; };
extern struct S_func_800D7D20 D_8020FE80_func_800D7D20;
extern struct T_func_800D7D20 D_8020B780;
extern u8 D_8020AF4B;
extern u8 D_8020B247;
extern int D_8020C104_func_800D7D20;
extern int D_8020FED8;
void func_800D8C18_func_800D7D20(int, int);
void func_800D999C_func_800D7D20(int);
void func_800D7D20(void) {
    if (D_8020FE80_func_800D7D20.unk54 != 0) {
        if ((D_8020AF4B & 0x40) && (D_8020AF4B & 0xC0) != 0xC0) {
            if (D_8020FE80_func_800D7D20.unk58 == 1 && D_8020C104_func_800D7D20 == 0) {
                func_800D8C18_func_800D7D20(0, 1);
            } else {
                func_800D999C_func_800D7D20(0);
            }
        } else {
            func_800D8C18_func_800D7D20(0, 0);
        }
        if ((D_8020B247 & 0x40) && (D_8020B247 & 0xC0) != 0xC0) {
            if (D_8020FED8 == 1 && D_8020C104_func_800D7D20 == 0) {
                func_800D8C18_func_800D7D20(1, 0);
            } else {
                func_800D999C_func_800D7D20(1);
            }
        } else {
            func_800D8C18_func_800D7D20(1, 1);
        }
    } else {
        D_8020B780.unk2EC = D_8020B780.unk748 = 0xFF;
    }
}


typedef struct { char pad[0x2EC]; u8 unk2EC; char pad2[0x748-0x2ED]; u8 unk748; } S_func_800D7E44;
extern int D_8020FED4;
extern u8 D_8020AF4B_func_800D7E44;
extern S_func_800D7E44 D_8020B780_func_800D7E44;
void func_800DA290_func_800D7E44(int);
void func_800DA21C_func_800D7E44(int);
void func_800D7E44(void) {
    if (D_8020FED4 != 0) {
        if ((D_8020AF4B_func_800D7E44 & 0x40) && ((D_8020AF4B_func_800D7E44 & 0xC0) != 0xC0)) {
            func_800DA290_func_800D7E44(1);
        } else {
            func_800DA21C_func_800D7E44(1);
        }
    } else { D_8020B780_func_800D7E44.unk2EC = D_8020B780_func_800D7E44.unk748 = 7; }
}

typedef struct {
    char pad1E4[484];
    short unk1E4;
    unsigned char unk1E6;
    unsigned char unk1E7;
    char pad1E9[1];
    unsigned char unk1E9;
    signed char unk1EA;
    char pad1EE[3];
    short unk1EE;
    unsigned char unk1F0;
    unsigned char unk1F1;
    char pad1F3[1];
    unsigned char unk1F3;
    signed char unk1F4;
    char pad1F8[3];
    short unk1F8;
    char pad1FB[1];
    unsigned char unk1FB;
    signed char unk1FC;
    char pad202[5];
    short unk202;
    char pad205[1];
    unsigned char unk205;
    signed char unk206;
    char pad20C[5];
    unsigned char unk20C;
    char pad211[4];
    unsigned char unk211;
    char pad21C[10];
    unsigned char unk21C;
    char pad221[4];
    unsigned char unk221;
    char pad22C[10];
    unsigned char unk22C;
    char pad231[4];
    unsigned char unk231;
    char pad23C[10];
    unsigned char unk23C;
    char pad241[4];
    unsigned char unk241;
    char pad24C[10];
    unsigned char unk24C;
    char pad251[4];
    unsigned char unk251;
    char pad25C[10];
    unsigned char unk25C;
    char pad261[4];
    unsigned char unk261;
    char pad264[2];
    int unk264;
    unsigned char unk268;
    char pad26C[3];
    unsigned char unk26C;
    char pad271[4];
    unsigned char unk271;
    char pad274[2];
    int unk274;
    unsigned char unk278;
    char pad27C[3];
    unsigned char unk27C;
    char pad281[4];
    unsigned char unk281;
    char pad284[2];
    int unk284;
    unsigned char unk288;
    char pad28C[3];
    unsigned char unk28C;
    char pad291[4];
    unsigned char unk291;
    char pad294[2];
    int unk294;
    unsigned char unk298;
    char pad29C[3];
    unsigned char unk29C;
    char pad2A1[4];
    unsigned char unk2A1;
    char pad2A4[2];
    int unk2A4;
    unsigned char unk2A8;
    char pad2AC[3];
    unsigned char unk2AC;
    char pad2B1[4];
    unsigned char unk2B1;
    char pad2B4[2];
    int unk2B4;
    unsigned char unk2B8;
    char pad2BC[3];
    unsigned char unk2BC;
    char pad2C1[4];
    unsigned char unk2C1;
    char pad2C4[2];
    int unk2C4;
    unsigned char unk2C8;
    char pad2CC[3];
    unsigned char unk2CC;
    char pad2D1[4];
    unsigned char unk2D1;
    char pad2D4[2];
    int unk2D4;
    unsigned char unk2D8;
} S_func_800D7EBC;
void func_800D80A8_func_800D7EBC(void);
void func_800D7EBC(S_func_800D7EBC *arg0) {
    arg0->unk1E4 = 255;
    arg0->unk1EE = 255;
    arg0->unk1FB = 0;
    arg0->unk205 = 0;
    arg0->unk1FC = -1;
    arg0->unk206 = -1;
    arg0->unk1F8 = 255;
    arg0->unk202 = 255;
    func_800D80A8_func_800D7EBC();
    arg0->unk20C = 255;
    arg0->unk211 = 0;
    arg0->unk21C = 255;
    arg0->unk221 = 0;
    arg0->unk22C = 255;
    arg0->unk231 = 0;
    arg0->unk23C = 255;
    arg0->unk241 = 0;
    arg0->unk24C = 255;
    arg0->unk251 = 0;
    arg0->unk25C = 255;
    arg0->unk261 = 0;
    arg0->unk268 = 0;
    arg0->unk264 = 0;
    arg0->unk26C = 0xFF;
    arg0->unk271 = 0;
    arg0->unk278 = 0;
    arg0->unk274 = 0;
    arg0->unk27C = 0xFF;
    arg0->unk281 = 0;
    arg0->unk288 = 0;
    arg0->unk284 = 0;
    arg0->unk28C = 0xFF;
    arg0->unk291 = 0;
    arg0->unk298 = 0;
    arg0->unk294 = 0;
    arg0->unk29C = 0xFF;
    arg0->unk2A1 = 0;
    arg0->unk2A8 = 0;
    arg0->unk2A4 = 0;
    arg0->unk2AC = 0xFF;
    arg0->unk2B1 = 0;
    arg0->unk2B8 = 0;
    arg0->unk2B4 = 0;
    arg0->unk2BC = 0xFF;
    arg0->unk2C1 = 0;
    arg0->unk2C8 = 0;
    arg0->unk2C4 = 0;
    arg0->unk2CC = 0xFF;
    arg0->unk2D1 = 0;
    arg0->unk2D8 = 0;
    arg0->unk2D4 = 0;
    arg0->unk1EA = -1;
    arg0->unk1F4 = -1;
    arg0->unk1E6 = 0;
    arg0->unk1E7 = 0;
    arg0->unk1E9 = 0;
    arg0->unk1F0 = 0;
    arg0->unk1F1 = 0;
    arg0->unk1F3 = 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D7FD8.s")

typedef struct {
    char pad[0x1E6];
    signed char a;
    signed char b;
    signed char c;
    signed char d;
    signed char e;
    signed char f;
    char pad2[4];
    signed char g;
    signed char h;
    signed char i;
    signed char j;
    signed char k;
    signed char l;
} S_func_800D80A8;
void func_800D80A8(S_func_800D80A8 *s, int x) {
    s->l = 0;
    x = s->l;
    s->e = s->k = -1;
    s->i = x;
    s->j = x;
    s->h = x;
    s->g = x;
    s->f = x;
    s->c = x;
    s->d = x;
    s->b = x;
    s->a = x;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D80E8.s")
