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

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D8680.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D86FC.s")



typedef struct { char pad[0x3B]; u8 unk3B; char pad2[0x2F0-0x3C]; int unk2F0; int unk2F4; char pad3[0x3FC-0x2F8]; int unk3FC; char pad4[0x418-0x400]; int unk418; } S_func_800D894C;
void func_800D894C(S_func_800D894C *a0) {
    if (a0->unk3B == 7 || a0->unk3B == 8) {
        a0->unk2F0 |= 0x80000;
        a0->unk2F4 |= 0x80000;
        a0->unk418 = 0x28 - (a0->unk3FC << 1);
    }
}


struct S_func_800D899C { char pad[0x1A4]; u8 f1A4; u8 f1A5; };
void func_800D899C(struct S_func_800D899C *arg0, int arg1, int arg2, int arg3, int arg4) {
    if (arg4 < 10) {
        return;
    }
    if (arg1 == 0x6F) {
        arg0->f1A4++;
    }
    if (arg2 == 0x6F) {
        arg0->f1A4++;
    }
    if (arg3 == 0x6F) {
        arg0->f1A4++;
    }
    if (arg0->f1A5 < arg0->f1A4) {
        arg0->f1A4 = arg0->f1A5;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D8A0C.s")

extern unsigned char D_8012FCE0[];

unsigned char func_800D8AB0(unsigned char a, unsigned char c)
{
    unsigned char i;

    i = 0;
    if (D_8012FCE0[i] != 0xFF) {
        do {
            if (a == D_8012FCE0[i] && c == D_8012FCE0[i + 1]) {
                goto done;
            }
            i += 3;
        } while (D_8012FCE0[i] != 0xFF);
    }
done:
    return D_8012FCE0[i + 2];
}

      
struct Entry_func_800D8B28 { s16 unk0; char pad[2]; s16 unk4; s16 unk6; char pad2[4]; };
struct Base_func_800D8B28 { char pad[0x78]; struct Entry_func_800D8B28 *unk78; };
extern void *D_8020AD64_func_800D8B28; extern struct Base_func_800D8B28 D_8020B4A0; extern struct Base_func_800D8B28 D_8020B610;
u8 func_800D8B28(void *arg0, u8 arg1, u8 arg2) {
    struct Base_func_800D8B28 *base;
    struct Entry_func_800D8B28 *p;
    if (arg0 == D_8020AD64_func_800D8B28) {
        base = &D_8020B4A0;
    } else {
        base = &D_8020B610;
    }
    p = base->unk78;
    while (p->unk0 != 0xFF) {
        if (p->unk0 == arg1 && p->unk4 == arg2) {
            return p->unk6 & 0xF;
        }
        p++;
    }
    return 0;
}

extern int D_8012FD4C[];
int func_800D8BB4(int arg0, int arg1) {
    int i;
    i = 0;
    while (D_8012FD4C[i] != 0xFF) {
        if (D_8012FD4C[i] == arg0 && D_8012FD4C[i + 1] == arg1) goto done;
        i += 3;
    }
done:
    return D_8012FD4C[i + 2];
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D8C18.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800D999C.s")


typedef struct {
    char pad0[0x1A4];
    u8 unk1A4;
    u8 unk1A5;
    char pad1[0x3FC - 0x1A6];
    int unk3FC;
    char pad2[0x45C - 0x400];
} Entry_func_800DA21C;
extern Entry_func_800DA21C D_8020B780_func_800DA21C[];
extern u8 D_8020C268;
extern u8 D_8020C269;
extern int D_8012FCC0[];
void func_800DA21C(int arg0) {
    int var;
    Entry_func_800DA21C *p;
    int a;
    p = &D_8020B780_func_800DA21C[arg0];
    if (arg0 == 0) {
        var = D_8020C268;
    } else {
        var = D_8020C269;
    }
    p->unk3FC = var;
    p->unk1A5 = D_8012FCC0[var];
    a = p->unk1A5;
    if (a < p->unk1A4) {
        p->unk1A4 = a;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DA290.s")

void func_800DA304(int *a0) {
    int v = *a0;
    if (v != 0 && v != -1) {
        *a0 = v - 1;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DA328.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DA53C.s")

typedef struct { char pad[4]; short f; char pad2[0x1F]; unsigned char unk25; char pad3[0x2C2]; unsigned char unk2E8; unsigned char unk2E9; } S_func_800DA798;
extern S_func_800DA798 *D_8020AD64_func_800DA798;
void func_800DA798(int arg0, int arg1) {
    D_8020AD64_func_800DA798->unk2E8 = arg0;
    D_8020AD64_func_800DA798->unk2E9 = arg1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DA7B4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DA9F4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DAC34.s")

typedef struct {
    char pad[0x84]; short unk84; char pad2[0x2B9-0x86]; unsigned char unk2B9;
    char pad3[0x2F0-0x2BA]; int unk2F0; int unk2F4; char pad4[4]; int unk2FC;
    char pad5[0x37C-0x300]; int unk37C;
} S_func_800DACC0;
extern S_func_800DACC0 *D_8020AD6C_func_800DACC0;
void func_800AB9B4_func_800DACC0();
void func_800DACC0(S_func_800DACC0 *a0, S_func_800DACC0 *a1) {
    int i;
    int mask;
    int v = a0->unk2F0;
    mask = 1;
    i = 0;
    do {
        if (v & mask) {
            ((S_func_800DACC0 *)((char *)a0 + i * 4))->unk37C -= a1->unk84;
            v = a0->unk2F0;
        }
        i++;
        mask *= 2;
    } while (i < 0x20);
    i = 0;
    if (v & 1) {
        a1->unk84 = 0;
    }
    mask = 1; do {
        S_func_800DACC0 *p = (S_func_800DACC0 *)((char *)a0 + i * 4);
        if ((a0->unk2F0 & mask) && p->unk37C < 0) {
            p->unk37C = 0;
            if (mask == 0x80) {
                func_800AB9B4_func_800DACC0();
                D_8020AD6C_func_800DACC0->unk2B9 = 0;
            }
            if (!(a0->unk2F4 & mask)) {
                a0->unk2F0 &= mask ^ -1;
                p->unk2FC = 0;
            }
        }
        i++;
        mask *= 2;
    } while (i != 0x20);
}


typedef struct { char pad[0x84]; short unk84; } B_func_800DADF4;
typedef struct { char pad[0x2F0]; int unk2F0; char pad2[0x88]; int unk37C[32]; } A_func_800DADF4;
void func_800DADF4(A_func_800DADF4 *arg0, B_func_800DADF4 *arg1) {
    int i;
    int mask;
    for (i = 0, mask = 1; i < 32; i++, mask <<= 1) {
        if (arg0->unk2F0 & mask) {
            arg0->unk37C[i] -= arg1->unk84;
        }
    }
}

typedef struct { char pad[0x2F0]; int unk2F0; int unk2F4; char pad3[0x2FC-0x2F8]; int unk2FC; char pad2[0x37C-0x300]; int unk37C; } A_func_800DAEC4;
typedef struct { char pad[0x84]; short unk84; } B_func_800DAEC4;
typedef struct { char pad[0x2B9]; unsigned char unk2B9; } C_func_800DAEC4;
extern C_func_800DAEC4 *D_8020AD6C_func_800DAEC4;
void func_800AB9B4_func_800DAEC4();
void func_800DAEC4(A_func_800DAEC4 *arg0, B_func_800DAEC4 *arg1) {
    A_func_800DAEC4 *p;
    int i;
    int mask;
    if (arg0->unk2F0 & 1) {
        arg1->unk84 = 0;
    }
    for (i = 0, mask = 1; i < 0x20; i++, mask *= 2) {
        p = (A_func_800DAEC4 *)((char *)arg0 + i * 4);
        if ((arg0->unk2F0 & mask) && p->unk37C < 0) {
            p->unk37C = 0;
            if (mask == 0x80) {
                func_800AB9B4_func_800DAEC4();
                D_8020AD6C_func_800DAEC4->unk2B9 = 0;
            }
            if (!(arg0->unk2F4 & mask)) {
                arg0->unk2F0 &= mask ^ -1;
                p->unk2FC = 0;
            }
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DAFB8.s")

extern unsigned char D_8020C26C;
void func_8009AAAC_func_800DB2D8(int, int, int, int, int, int);
void func_800DAFB8_func_800DB2D8(int);
void func_800DB2D8(void) {
    if (D_8020C26C != 0) {
        D_8020C26C--;
        if (D_8020C26C % 3 == 0) {
            func_8009AAAC_func_800DB2D8(5, 0, 1, 0xC8, 0xC8, 0xC8);
        }
    }
    func_800DAFB8_func_800DB2D8(0);
    func_800DAFB8_func_800DB2D8(1);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DB350.s")

typedef struct { char pad0[0x1A4]; unsigned char unk1A4; char pad1[0x45B]; unsigned char unk600; } S_func_800DB4E4;
extern S_func_800DB4E4 D_8020B780_func_800DB4E4;
void func_800DB4E4(void) { D_8020B780_func_800DB4E4.unk1A4 = D_8020B780_func_800DB4E4.unk600 = 1; }

typedef struct { char pad0[0x20C]; unsigned char unk20C; unsigned char unk20D; char pad20E[0xE]; unsigned char unk21C; unsigned char unk21D; char pad21E[0xE]; unsigned char unk22C; unsigned char unk22D; char pad22E[0xE]; unsigned char unk23C; unsigned char unk23D; char pad23E[0xE]; unsigned char unk24C; unsigned char unk24D; } S_func_800DB4FC;
extern S_func_800DB4FC *D_8020AD64_func_800DB4FC;
int func_800DB4FC(int a, int b) {
    if (a == D_8020AD64_func_800DB4FC->unk20C && b == D_8020AD64_func_800DB4FC->unk20D) return 0;
    if (a == D_8020AD64_func_800DB4FC->unk21C && b == D_8020AD64_func_800DB4FC->unk21D) return 0;
    if (a == D_8020AD64_func_800DB4FC->unk22C && b == D_8020AD64_func_800DB4FC->unk22D) return 0;
    if (a == D_8020AD64_func_800DB4FC->unk23C && b == D_8020AD64_func_800DB4FC->unk23D) return 0;
    if (a == D_8020AD64_func_800DB4FC->unk24C && b == D_8020AD64_func_800DB4FC->unk24D) return 0;
    return 1;
}

extern int D_8020C094; extern int D_8020C084;
int func_800DB5B0(int a0){
 if(D_8020C094==0){
  if(D_8020C084>=0x1E) D_8020C094=0; else D_8020C094=4;
 } else {
  D_8020C094--;
  return a0;
 }
 if(a0>=2) a0--;
 return a0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DB614.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DB698.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DB80C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DB9F8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DBC28.s")

      
s32 func_800DBFE4(u8 *arg0, s32 arg1) {
    s32 x;
    switch (arg1) {
    case 0:
        x = arg0[0];
        arg0[0] = 0xFF;
        break;
    case 1:
        x = arg0[1];
        arg0[1] = 0xFF;
        break;
    case 2:
        x = arg0[2];
        arg0[2] = 0xFF;
        break;
    case 3:
        x = arg0[3];
        arg0[3] = 0xFF;
        break;
    }
    return x;
}

typedef struct { unsigned short f0; char pad[8]; unsigned short fA; char pad2[8]; unsigned short f14; char pad3[8]; unsigned short f1E; } S_func_800DC068;
typedef struct { int idx; unsigned char val; char pad[3]; } E_func_800DC068;
int func_80098B28(void);
int func_800DC068(S_func_800DC068 *arg0, E_func_800DC068 *arg1) {
    E_func_800DC068 arr[4];
    int r;
    unsigned int n;
    n = 0;
    if (arg0->f0 != 0xFF) {
        arr[n].idx = 0;
        arr[n].val = arg0->f0;
        n++;
    }
    if (arg0->fA != 0xFF) {
        arr[n].idx = 1;
        arr[n].val = arg0->fA;
        n++;
    }
    if (arg0->f14 != 0xFF) {
        arr[n].idx = 2;
        arr[n].val = arg0->f14;
        n++;
    }
    if (arg0->f1E != 0xFF) {
        arr[n].idx = 3;
        arr[n].val = arg0->f1E;
        n++;
    }
    if (n == 0) return 0;
    r = func_80098B28() % n;
    *arg1 = arr[r];
    return 1;
}


void func_800DC16C(unsigned short *a, unsigned short b, unsigned short c, unsigned short *d, unsigned short e) {
    int i;
    a[0] = b;
    a[1] = c;
    for (i = 0; i < 6; i++) {
        a[i + 2] = d[i];
    }
    a[8] = e;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DC1D0.s")

struct A_func_800DC350 { char pad[0x2d8]; };
struct B_func_800DC350 { char pad[0x2fc]; };
struct C_func_800DC350 { char pad[0x45c]; };
struct D_func_800DC350 { char pad[0x170]; };
extern int D_8020AE9C;
extern int D_8020AEA0;
extern struct A_func_800DC350 *D_801224C0;
extern struct A_func_800DC350 *D_8020AD5C_func_800DC350;
extern struct B_func_800DC350 *D_8020AD60_func_800DC350;
extern struct C_func_800DC350 *D_8020AD64_func_800DC350;
extern struct D_func_800DC350 *D_8020AD68;
extern struct A_func_800DC350 *D_8020AD6C_func_800DC350;
extern struct B_func_800DC350 *D_8020AD70;
extern struct C_func_800DC350 *D_8020AD74_func_800DC350;
extern struct D_func_800DC350 *D_8020AD78;
extern struct B_func_800DC350 D_8020AEA8[];
extern struct C_func_800DC350 D_8020B780_func_800DC350[];
extern struct D_func_800DC350 D_8020B4A0_func_800DC350[];
void func_800DC350(int arg0, int arg1) {
    D_8020AE9C = arg0;
    D_8020AEA0 = arg1;
    D_8020AD5C_func_800DC350 = D_801224C0 + arg0;
    D_8020AD60_func_800DC350 = &D_8020AEA8[arg0];
    D_8020AD64_func_800DC350 = &D_8020B780_func_800DC350[arg0];
    D_8020AD68 = &D_8020B4A0_func_800DC350[arg0];
    D_8020AD6C_func_800DC350 = D_801224C0 + arg1;
    D_8020AD70 = &D_8020AEA8[arg1];
    D_8020AD74_func_800DC350 = &D_8020B780_func_800DC350[arg1];
    D_8020AD78 = &D_8020B4A0_func_800DC350[arg1];
}

extern int D_8020AD5C_func_800DC480[];
extern int D_8020AD60_func_800DC480[];
extern int D_8020AD64_func_800DC480[];
extern int D_8020AD68_func_800DC480[];
extern int D_8020AD6C_func_800DC480[];
extern int D_8020AD70_func_800DC480[];
extern int D_8020AD74_func_800DC480[];
extern int D_8020AD78_func_800DC480[];
extern int D_8020AE9C_func_800DC480[];
extern int D_8020AEA0_func_800DC480[];
void func_800DC480(void) {
    int t;
    t = D_8020AD5C_func_800DC480[0];
    D_8020AD5C_func_800DC480[0] = D_8020AD6C_func_800DC480[0];
    D_8020AD6C_func_800DC480[0] = t;
    t = D_8020AD60_func_800DC480[0];
    D_8020AD60_func_800DC480[0] = D_8020AD70_func_800DC480[0];
    D_8020AD70_func_800DC480[0] = t;
    t = D_8020AD64_func_800DC480[0];
    D_8020AD64_func_800DC480[0] = D_8020AD74_func_800DC480[0];
    D_8020AD74_func_800DC480[0] = t;
    t = D_8020AD68_func_800DC480[0];
    D_8020AD68_func_800DC480[0] = D_8020AD78_func_800DC480[0];
    D_8020AD78_func_800DC480[0] = t;
    t = D_8020AE9C_func_800DC480[0];
    D_8020AE9C_func_800DC480[0] = D_8020AEA0_func_800DC480[0];
    D_8020AEA0_func_800DC480[0] = t;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DC524.s")

struct S_func_800DD56C { char pad[0xA3]; unsigned char fA3; char pad2[0xEC]; int f190; char pad3[0x2C5]; unsigned char f459; };
extern struct S_func_800DD56C *D_8020AD60_func_800DD56C;
extern struct S_func_800DD56C *D_8020AD64_func_800DD56C;
extern int D_8020AE9C_func_800DD56C;
extern unsigned int D_8013F974;
int func_800DD56C(int arg0) {
    unsigned int w;
    int v;
    struct S_func_800DD56C *p;
    if ((D_8020AD60_func_800DD56C->fA3 & 0xC0) == 0xC0) {
        p = D_8020AD64_func_800DD56C;
        v = p->f190;
        if (v >= 2 && v < 5) {
            if (D_8020AE9C_func_800DD56C != 0) {
                w = D_8013F974 >> 0x10;
            } else {
                w = D_8013F974;
            }
            if (w & 8) arg0 |= 8;
            if (w & 1) arg0 |= 4;
            if (w & 2) { p->f459 = 1; arg0 |= 0x400; }
        }
    }
    return arg0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DD60C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DD878.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DDE38.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DE474.s")

struct S_func_800DE5E0 { char pad[0x4C]; unsigned char f4C; char pad2[1]; short f4E; short f50; unsigned char f52; char pad3[9]; unsigned char f5C; };
extern struct S_func_800DE5E0 *D_8020AD60_func_800DE5E0;
void func_800DE630_func_800DE5E0();
void func_800DE5E0(void) {
    D_8020AD60_func_800DE5E0->f5C = 0;
    D_8020AD60_func_800DE5E0->f4C = D_8020AD60_func_800DE5E0->f4E = D_8020AD60_func_800DE5E0->f50 = D_8020AD60_func_800DE5E0->f52 = D_8020AD60_func_800DE5E0->f5C;
    func_800DE630_func_800DE5E0();
}



typedef struct { char pad[0x29C]; u8 unk29C[32]; } S_func_800DE630;
extern S_func_800DE630 *D_8020AD60_func_800DE630;
void func_800DE630(void) {
    int i;
    for (i = 0; i < 32; i++) {
        D_8020AD60_func_800DE630->unk29C[i] = 0xFF;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DE684.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DEC04.s")

      
typedef struct { char pad[0x60]; u8 unk60; char pad61; s16 unk62; s16 unk64; u8 unk66; char pad67[5]; u8 unk6C; char pad6D[0xD]; u8 unk7A; } S_func_800DED20;
extern S_func_800DED20 *D_8020AD60_func_800DED20;
extern S_func_800DED20 *D_8020AD64_func_800DED20;
void func_800DED84_func_800DED20();
void func_800DED20(S_func_800DED20 *arg0, s32 arg1, S_func_800DED20 *arg2) {
    D_8020AD60_func_800DED20->unk6C = 0;
    arg0 = D_8020AD60_func_800DED20;
    D_8020AD60_func_800DED20->unk60 = D_8020AD60_func_800DED20->unk62 = D_8020AD60_func_800DED20->unk64 = arg0->unk66 = arg0->unk6C;
    arg2 = D_8020AD64_func_800DED20;
    arg2->unk7A &= 0xF7;
    func_800DED84_func_800DED20(arg0, arg1, arg2);
}

typedef struct { char pad[0x2BC]; unsigned char f[10]; } S_func_800DED84;
extern S_func_800DED84 *D_8020AD60_func_800DED84;
void func_800DED84(void) {
    int x;
    D_8020AD60_func_800DED84->f[9] = 0xFF;
    x = D_8020AD60_func_800DED84->f[9];
    D_8020AD60_func_800DED84->f[8] = x;
    D_8020AD60_func_800DED84->f[7] = x;
    D_8020AD60_func_800DED84->f[6] = x;
    D_8020AD60_func_800DED84->f[5] = x;
    D_8020AD60_func_800DED84->f[4] = x;
    D_8020AD60_func_800DED84->f[3] = x;
    D_8020AD60_func_800DED84->f[2] = x;
    D_8020AD60_func_800DED84->f[1] = x;
    D_8020AD60_func_800DED84->f[0] = x;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DEDE8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DEEFC.s")

typedef struct { char pad[4]; short unk4; char pad2[0x6C-6]; int unk6C; } S_func_800DEFF4;
typedef struct { char pad[0xA3]; unsigned char unkA3; } T_func_800DEFF4;
typedef struct { char pad[0x28]; float unk28; char pad2[0x170-0x2C]; float unk170; } U_func_800DEFF4;
extern int D_8020FED4_func_800DEFF4;
extern T_func_800DEFF4 *D_8020AD60_func_800DEFF4;
extern S_func_800DEFF4 *D_8020AD64_func_800DEFF4;
extern U_func_800DEFF4 *D_8020AD5C_func_800DEFF4;
extern double D_80136410;
float func_800F5500(float, float);
void func_800ED978_func_800DEFF4(int);
void func_800DEFF4(void) {
    short v;
    if (D_8020FED4_func_800DEFF4 != 0 && !(D_8020AD60_func_800DEFF4->unkA3 & 0x40) && D_8020AD64_func_800DEFF4->unk4 < 0xA) {
        if (D_80136410 < (double)func_800F5500(D_8020AD5C_func_800DEFF4->unk28, D_8020AD5C_func_800DEFF4->unk170)) {
            D_8020AD64_func_800DEFF4->unk6C += 1;
            if (D_8020AD64_func_800DEFF4->unk6C >= 0) {
                v = D_8020AD64_func_800DEFF4->unk4;
                if (v == 0) {
                    func_800ED978_func_800DEFF4(0x1D);
                    D_8020AD64_func_800DEFF4->unk6C = 0;
                    v = D_8020AD64_func_800DEFF4->unk4;
                }
                if (v == 5) {
                    func_800ED978_func_800DEFF4(0x1E);
                    D_8020AD64_func_800DEFF4->unk6C = 0;
                }
            }
        } else {
            D_8020AD64_func_800DEFF4->unk6C = 0;
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DF0FC.s")

typedef struct {
    char pad[0x40];
    unsigned char unk40;
    char pad2[0x2FC - 0x41];
} Entry_func_800DF26C;

extern Entry_func_800DF26C D_8020AEA8_func_800DF26C[];

void func_800DF26C(int arg0, int arg1)
{
    Entry_func_800DF26C *p;

    p = &D_8020AEA8_func_800DF26C[arg0];
    p->unk40 = 0;
    if (arg1 & 0x40) {
        p->unk40 |= 1;
    }
    if (arg1 & 0x80) {
        p->unk40 |= 2;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DF2C0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DF4B0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DF81C.s")

struct S_func_800DFB4C { char pad[0x28]; float f28; char pad2[0x13]; unsigned char f3F; char pad3[0x130]; float f170; };
extern struct S_func_800DFB4C *D_8020AD5C_func_800DFB4C;
extern struct S_func_800DFB4C *D_8020AD64_func_800DFB4C;
extern double D_80136420;
float func_800F5500_func_800DFB4C(float, float);
void func_800ED978_func_800DFB4C(int);
int func_800DFB4C(int arg0) {
    double x;
    D_8020AD64_func_800DFB4C->f3F = D_8020AD64_func_800DFB4C->f3F & 0xF8;
    D_8020AD64_func_800DFB4C->f3F = D_8020AD64_func_800DFB4C->f3F | 4;
    x = func_800F5500_func_800DFB4C(D_8020AD5C_func_800DFB4C->f28, D_8020AD5C_func_800DFB4C->f170);
    D_8020AD64_func_800DFB4C->f3F = D_8020AD64_func_800DFB4C->f3F & 0xFB;
    if (D_80136420 < x) {
        return 0;
    }
    func_800ED978_func_800DFB4C(arg0);
    return 1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800DFBE8.s")

typedef struct { char pad[0x10]; unsigned short f10; char pad2[0x142]; int f154; char pad3[0x20]; int f178; } A_func_800E0354;
typedef struct { char pad[0x43]; unsigned char f43; } B_func_800E0354;
typedef struct { char pad[2]; unsigned short f2; } C_func_800E0354;
extern A_func_800E0354 *D_8020AD64_func_800E0354;
extern B_func_800E0354 *D_8020AD60_func_800E0354;
extern C_func_800E0354 D_8020ADC8;
extern int D_8020FED4_func_800E0354;
int func_800D6020_func_800E0354(void);
int func_800F286C(int);
void func_800ED978_func_800E0354(int);
int func_800E0354(void) {
    int id;
    if (D_8020AD64_func_800E0354->f178 == 0) return 0;
    if (!(D_8020AD60_func_800E0354->f43 & 0x20)) return 0;
    id = 0x57;
    if (func_800D6020_func_800E0354() != 0) return 0;
    if (D_8020FED4_func_800E0354 == 0) {
        if (func_800F286C(0x17) != 1) {
            id = 0x54;
        }
    }
    if (id == 0x57 && D_8020AD64_func_800E0354->f154 != 0) return 0;
    func_800ED978_func_800E0354(id);
    D_8020AD64_func_800E0354->f10 = D_8020ADC8.f2;
    D_8020ADC8.f2 = 0;
    return 1;
}

typedef struct { char pad0[0x44]; unsigned char unk44; } A_func_800E043C;
typedef struct { char pad0[0x26]; unsigned char unk26; char pad27[0x458-0x27]; unsigned char unk458; } B_func_800E043C;
typedef struct { char pad0[0x100]; float unk100; } C_func_800E043C;
extern A_func_800E043C *D_8020AD60_func_800E043C;
extern B_func_800E043C *D_8020AD64_func_800E043C;
extern C_func_800E043C *D_8020AD5C_func_800E043C;
void func_800ED978_func_800E043C();
int func_800E043C(void) {
    int x;
    int a;
    x = D_8020AD60_func_800E043C->unk44;
    if (!(x & 0x10)) {
        return 0;
    }
    if (!(D_8020AD64_func_800E043C->unk26 & 0x80)) {
        if (x & 0xC0) {
            if (!(x & 0x80)) {
                goto L11;
            }
            a = 0xC;
        } else {
            goto L10;
        }
    } else {
        if (x & 0xC0) {
            if (x & 0x80) {
                goto L11;
            }
            a = 0xC;
        } else {
            goto L10;
        }
    }
    goto Lend;
L10:
    a = 0xA;
    goto Lend;
L11:
    a = 0xB;
Lend:
    D_8020AD64_func_800E043C->unk458 = 0;
    D_8020AD5C_func_800E043C->unk100 = 0.0f;
    func_800ED978_func_800E043C(a);
    return 1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E04EC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E06B8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E0E28.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E11A4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E14C4.s")

void func_800E1628(void) {
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E1630.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E1D0C.s")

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

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E1FA0.s")

       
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

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E2578.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E2930.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E2BE4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E2FF0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E3234.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E339C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E3CDC.s")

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

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E3FC0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E4380.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E4808.s")

float func_800F5500_func_800E4D90(float, float);
extern double D_80136530;
typedef struct { char pad[0x28]; float unk28; char pad2[0x170-0x2C]; float unk170; char pad3[0x188-0x174]; short unk188; } A_func_800E4D90;
typedef struct { char pad[0x44]; unsigned char unk44; } B_func_800E4D90;
typedef struct { char pad[4]; short unk4; char pad2[0x26-6]; unsigned char unk26; } C_func_800E4D90;
extern A_func_800E4D90 *D_8020AD5C_func_800E4D90;
extern B_func_800E4D90 *D_8020AD60_func_800E4D90;
extern C_func_800E4D90 *D_8020AD64_func_800E4D90;
void func_800E4D90(void) {
    float fv0;
    int v;
    fv0 = func_800F5500_func_800E4D90(D_8020AD5C_func_800E4D90->unk28, D_8020AD5C_func_800E4D90->unk170);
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
        if (D_80136530 < fv0 && D_8020AD64_func_800E4D90->unk4 == 0xE) {
            return;
        }
store:
        D_8020AD5C_func_800E4D90->unk188 = v | 0x8000;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E4E7C.s")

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

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E5074.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E52AC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E5674.s")

typedef struct { char pad[4]; short unk4; char pad2[0x47]; unsigned char unk4D; } A_func_800E66E0;
extern A_func_800E66E0 *D_8020AD64_func_800E66E0;
int func_800DF81C(void);
int func_800DFBE8(void);
int func_800E0354_func_800E66E0(void);
int func_800E043C_func_800E66E0(void);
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
    if (func_800E0354_func_800E66E0() == 1) {
        return 1;
    }
    if (func_800E043C_func_800E66E0() == 1) {
        return 1;
    }
    return 0;
}

typedef struct { char pad0[0x26]; unsigned char unk26; char pad27[0x29]; unsigned char unk50; char pad51[0x17]; int unk68; } S_func_800E6804;
extern S_func_800E6804 *D_8020AD64_func_800E6804;
int func_800F286C_func_800E6804(int, S_func_800E6804 **);
int func_800E6804(void) {
    int v;
    if (D_8020AD64_func_800E6804->unk68 == 0) {
        if (func_800F286C_func_800E6804(0x24, &D_8020AD64_func_800E6804) != 1) {
            v = (D_8020AD64_func_800E6804->unk26 & 0x80) ? 0 : 1;
        } else if (func_800F286C_func_800E6804(0x25, &D_8020AD64_func_800E6804) != 1) {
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

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E696C.s")


typedef struct { char pad[4]; int f4; } A_func_800E6CDC;
typedef struct { char pad[0x43]; unsigned char f43; } B_func_800E6CDC;
extern A_func_800E6CDC *D_8020AD5C_func_800E6CDC;
extern B_func_800E6CDC *D_8020AD60_func_800E6CDC;
int func_800D6020_func_800E6CDC(void);
int func_800F286C_func_800E6CDC(int);
void func_800ED978_func_800E6CDC(int);
int func_800E6CDC(void) {
    if (func_800D6020_func_800E6CDC() == 0) {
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

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E6EC4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E78B4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E7B64.s")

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

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E8080.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E8248.s")

extern void func_800FCFC4_func_800E838C(void);
void func_800E838C(void) {
    func_800FCFC4_func_800E838C();
}

void func_800E83AC(void) {}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E83B4.s")



struct A_func_800E85CC { char pad[4]; s32 unk4; s32 unk8; char pad2[0x104-0xC]; s32 unk104; char pad3[0x18C-0x108]; s32 unk18C; s32 unk190; };
struct B_func_800E85CC { char pad[4]; s16 unk4; };
extern struct A_func_800E85CC *D_8020AD5C_func_800E85CC;
extern struct B_func_800E85CC *D_8020AD64_func_800E85CC;
extern s32 D_801224A8;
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
        D_801224A8 = 0;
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

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E8744.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E8994.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E903C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E933C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E984C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800E9D74.s")

typedef struct { char pad[0x190]; int unk190; } A_func_800E9ED0;
typedef struct { char pad[0x28]; unsigned char unk28; char pad2[0x38-0x29]; unsigned char unk38; char pad3[0x78-0x39]; unsigned char unk78; } B_func_800E9ED0;
typedef struct { char pad[0x28]; unsigned char unk28; char pad0[0x42-0x29]; short unk42; char pad2[0xA3-0x44]; unsigned char unkA3; } C_func_800E9ED0;
extern A_func_800E9ED0 *D_8020AD5C_func_800E9ED0;
extern C_func_800E9ED0 *D_8020AD60_func_800E9ED0;
extern B_func_800E9ED0 *D_8020AD64_func_800E9ED0;
extern int D_8020C104_func_800E9ED0;
extern int D_8020FED8_func_800E9ED0;
void func_800E8994_func_800E9ED0();
void func_800F9300_func_800E9ED0();
void func_800ED978_func_800E9ED0();
void func_800DC480_func_800E9ED0();
int func_800F286C_func_800E9ED0();
void func_800E9ED0(void) {
    int v;
    func_800E8994_func_800E9ED0();
    v = D_8020AD64_func_800E9ED0->unk78;
    if (v & 0x40) {
        if (D_8020AD5C_func_800E9ED0->unk190 - 1 >= 0xB) {
            D_8020AD64_func_800E9ED0->unk78 = v & 0xBF;
            D_8020AD64_func_800E9ED0->unk38 = 0x3F;
            func_800F9300_func_800E9ED0(v, &D_8020AD64_func_800E9ED0);
            func_800ED978_func_800E9ED0(0x9C);
            func_800DC480_func_800E9ED0();
            func_800ED978_func_800E9ED0(0xFF);
            func_800DC480_func_800E9ED0();
        }
    } else if (D_8020AD5C_func_800E9ED0->unk190 - 1 < 0xB) {
        if (D_8020AD60_func_800E9ED0->unkA3 & 0x40) {
            if (D_8020FED8_func_800E9ED0 != 1 || D_8020C104_func_800E9ED0 != 0 || D_8020AD60_func_800E9ED0->unk28 != 0x29) {
                D_8020AD64_func_800E9ED0->unk78 = v | 0x40;
            }
        } else if ((D_8020AD60_func_800E9ED0->unk42 & 0x100) && func_800F286C_func_800E9ED0(6, &D_8020AD64_func_800E9ED0) != 1) {
            D_8020AD64_func_800E9ED0->unk78 = D_8020AD64_func_800E9ED0->unk78 | 0x40;
        }
    }
}

      
struct A_func_800EA010 { char pad[8]; s32 unk8; char pad2[0x130-0xc]; u16 unk130; char pad3[0x190-0x132]; s32 unk190; };
struct B_func_800EA010 { char pad[0x78]; u8 unk78; };
extern struct A_func_800EA010 *D_8020AD5C_func_800EA010;
extern struct B_func_800EA010 *D_8020AD64_func_800EA010;
void func_800E0E28_func_800EA010();
void func_800ED978_func_800EA010();
void func_800EA010(void) {
    struct A_func_800EA010 *p;
    func_800E0E28_func_800EA010();
    p = D_8020AD5C_func_800EA010;
    if (p->unk130 != 0 && p->unk190 + 1 >= p->unk130 && p->unk8 != -1) {
        D_8020AD64_func_800EA010->unk78 &= 0xDF;
        func_800ED978_func_800EA010(0xA5);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EA084.s")



typedef struct{char pad[0x78];u8 f78;}A_func_800EA224;
typedef struct{char pad[0x130];u16 f130;char pad2[0x5E];s32 f190;}B_func_800EA224;
typedef struct{char pad[0x28];u8 f28;char pad2[0x19];s16 f42;char pad3[0x5F];u8 fA3;}C_func_800EA224;
extern A_func_800EA224 *D_8020AD64_func_800EA224; extern B_func_800EA224 *D_8020AD5C_func_800EA224; extern C_func_800EA224 *D_8020AD60_func_800EA224;
extern s32 D_8020FED8_func_800EA224; extern s32 D_8020C104_func_800EA224;
void func_800E0E28_func_800EA224(); void func_800ED978_func_800EA224(); s32 func_800F286C_func_800EA224();
void func_800EA224(void){
u8 t; A_func_800EA224 *p;
func_800E0E28_func_800EA224();
p=D_8020AD64_func_800EA224;
t=p->f78;
if(t&8){
if(D_8020AD5C_func_800EA224->f130!=0&&D_8020AD5C_func_800EA224->f190+1>=D_8020AD5C_func_800EA224->f130){
p->f78=t&0xF7;
func_800ED978_func_800EA224(0xA4,p,t);
}
}else{
if(D_8020AD5C_func_800EA224->f130!=0&&D_8020AD5C_func_800EA224->f190+1>=D_8020AD5C_func_800EA224->f130){
if(D_8020AD60_func_800EA224->fA3&0x40){
if(D_8020FED8_func_800EA224!=1||D_8020C104_func_800EA224!=0||D_8020AD60_func_800EA224->f28!=0x20) p->f78=t|8;
}else if((D_8020AD60_func_800EA224->f42&0x100)&&func_800F286C_func_800EA224(0xF,p,t)!=1){
p=D_8020AD64_func_800EA224; p->f78|=8;
}
}
}
}

typedef struct { char pad[0x79]; unsigned char f79; } A_func_800EA34C;
typedef struct { char pad[0x130]; unsigned short f130; char pad2[0x5e]; int f190; } B_func_800EA34C;
typedef struct { char pad[0x42]; short f42; char pad2[0x5f]; unsigned char fA3; } C_func_800EA34C;
extern A_func_800EA34C *D_8020AD64_func_800EA34C;
extern B_func_800EA34C *D_8020AD5C_func_800EA34C;
extern C_func_800EA34C *D_8020AD60_func_800EA34C;
void func_800E0E28_func_800EA34C(void);
void func_800ED978_func_800EA34C(int);
int func_800F286C_func_800EA34C(int);
void func_800EA34C(void) {
    unsigned char f;
    func_800E0E28_func_800EA34C();
    f = D_8020AD64_func_800EA34C->f79;
    if (f & 1) {
        if (D_8020AD5C_func_800EA34C->f130 != 0 && D_8020AD5C_func_800EA34C->f130 < D_8020AD5C_func_800EA34C->f190) {
            D_8020AD64_func_800EA34C->f79 = f & 0xFE;
            func_800ED978_func_800EA34C(0x9C);
        }
    } else {
        if (D_8020AD5C_func_800EA34C->f130 != 0 && D_8020AD5C_func_800EA34C->f190 + 1 >= D_8020AD5C_func_800EA34C->f130) {
            if (D_8020AD60_func_800EA34C->fA3 & 0x40) {
                D_8020AD64_func_800EA34C->f79 = f | 1;
            }
            if ((D_8020AD60_func_800EA34C->f42 & 0x100) && func_800F286C_func_800EA34C(0x10) != 1) {
                D_8020AD64_func_800EA34C->f79 |= 1;
            }
        }
    }
}

      
typedef struct { char pad[4]; s16 unk4; char pad6[0x73]; u8 unk79; char pad7A[0x29]; u8 unkA3; char padA4[0xEC]; s32 unk190; } S_func_800EA444;
extern S_func_800EA444 *D_8020AD5C_func_800EA444;
extern S_func_800EA444 *D_8020AD60_func_800EA444;
extern S_func_800EA444 *D_8020AD64_func_800EA444;
void func_800E0E28_func_800EA444();
void func_800ED978_func_800EA444();
s32 func_800F2990_func_800EA444();
void func_800EA444(s32 arg0, s32 arg1) {
    s32 var_v1;
    func_800E0E28_func_800EA444(arg0, arg1);
    if (D_8020AD64_func_800EA444->unk4 == 0xA5) {
        var_v1 = 0x2D;
        arg0 = 0xA6;
    } else {
        var_v1 = 0x27;
        arg0 = 0xA7;
    }
    arg1 = D_8020AD64_func_800EA444->unk79;
    if (arg1 & 2) {
        if (D_8020AD5C_func_800EA444->unk190 >= var_v1) {
            D_8020AD64_func_800EA444->unk79 = arg1 & 0xFD;
            func_800ED978_func_800EA444(arg0, arg1);
        }
    } else if (var_v1 >= D_8020AD5C_func_800EA444->unk190) {
        if (D_8020AD60_func_800EA444->unkA3 & 0x40) {
            D_8020AD64_func_800EA444->unk79 = arg1 | 2;
            return;
        }
        if (func_800F2990_func_800EA444(arg0, arg1) != 1) {
            D_8020AD64_func_800EA444->unk79 |= 2;
        }
    }
}

typedef struct {
    char pad0[0x79];
    unsigned char unk79;
} A_func_800EA528;
typedef struct {
    char pad0[0x130];
    unsigned short unk130;
    char pad132[0x190 - 0x132];
    int unk190;
} B_func_800EA528;
typedef struct {
    char pad0[0x42];
    short unk42;
    char pad44[0xA3 - 0x44];
    unsigned char unkA3;
} C_func_800EA528;
extern A_func_800EA528 *D_8020AD64_func_800EA528;
extern B_func_800EA528 *D_8020AD5C_func_800EA528;
extern C_func_800EA528 *D_8020AD60_func_800EA528;
void func_800E0E28_func_800EA528(void);
void func_800ED978_func_800EA528(int);
void func_800EA528(void) {
    func_800E0E28_func_800EA528();
    if (D_8020AD64_func_800EA528->unk79 & 4) {
        if (D_8020AD5C_func_800EA528->unk130 != 0 && D_8020AD5C_func_800EA528->unk190 + 1 >= D_8020AD5C_func_800EA528->unk130) {
            D_8020AD64_func_800EA528->unk79 &= 0xFB;
            func_800ED978_func_800EA528(0xA7);
        }
    } else {
        if (D_8020AD5C_func_800EA528->unk130 != 0 && D_8020AD5C_func_800EA528->unk190 + 1 >= D_8020AD5C_func_800EA528->unk130) {
            if (D_8020AD60_func_800EA528->unkA3 & 0x40) {
                D_8020AD64_func_800EA528->unk79 |= 4;
            }
            if (D_8020AD60_func_800EA528->unk42 & 0x100) {
                D_8020AD64_func_800EA528->unk79 |= 4;
            }
        }
    }
}

void func_800EA614(void) {
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EA61C.s")

typedef struct { char pad[4]; short unk4; char pad2[0x29-6]; unsigned char unk29; } A_func_800EABD4;
typedef struct { char pad[0x188]; short unk188; } B_func_800EABD4;
extern A_func_800EABD4 *D_8020AD64_func_800EABD4;
extern B_func_800EABD4 *D_8020AD5C_func_800EABD4;
void func_800EABD4(void) {
    D_8020AD64_func_800EABD4->unk29 &= 0x7F;
    D_8020AD5C_func_800EABD4->unk188 = D_8020AD64_func_800EABD4->unk4 | 0x8000;
}

void func_800EAC08(void) {
}

      

struct S5C_func_800EAC10 { char pad[0x126]; u16 f126; char pad2[0x190-0x128]; s32 f190; };
struct S64_func_800EAC10 { char pad[4]; s16 f4; };
struct S60_func_800EAC10 { char pad[0x44]; u8 f44; };
extern struct S5C_func_800EAC10 *D_8020AD5C_func_800EAC10;
extern struct S64_func_800EAC10 *D_8020AD64_func_800EAC10;
extern struct S60_func_800EAC10 *D_8020AD60_func_800EAC10;
void func_800FCFC4_func_800EAC10();
void func_800DF2C0_func_800EAC10(s32, f32);
void func_800EAC10(void) {
    s16 a1;
    s32 x;
    s16 c = 0x83;
    if (D_8020AD5C_func_800EAC10->f126 != 0) {
        func_800FCFC4_func_800EAC10();
    }
    a1 = D_8020AD64_func_800EAC10->f4;
    if (c == a1) {
        if (D_8020AD5C_func_800EAC10->f190 >= 0xB) {
            return;
        }
    } else if (D_8020AD5C_func_800EAC10->f190 < 0x17 || D_8020AD5C_func_800EAC10->f190 >= 0x3D) {
        return;
    }
    x = D_8020AD60_func_800EAC10->f44 & 0xC0;
    if (c == a1) {
        func_800DF2C0_func_800EAC10(x, 10.0f);
    } else {
        func_800DF2C0_func_800EAC10(x, 14.0f);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EACC0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EAD8C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EAEF8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EB9F8.s")

typedef struct { char pad[0x18C]; int a; int b; } S_func_800EBB54;
extern S_func_800EBB54 *D_8020AD5C_func_800EBB54;
extern int D_8020AD64_func_800EBB54;
void func_800EACC0_func_800EBB54();
void func_800EBB54(void) {
    if (D_8020AD5C_func_800EBB54->b + 1 == D_8020AD5C_func_800EBB54->a) {
        func_800EACC0_func_800EBB54(D_8020AD64_func_800EBB54, 0x40000000, 0x1E, 0xD2);
    }
}

struct S_func_800EBB9C { char pad[0x18C]; int f18C; int f190; };
struct T_func_800EBB9C { char pad[2]; unsigned char f2; char pad2[0x149]; int f14C; };
extern struct S_func_800EBB9C *D_8020AD5C_func_800EBB9C;
extern struct T_func_800EBB9C *D_8020AD64_func_800EBB9C;
int func_80098B58();
void func_800EBB9C(void) {
    if (D_8020AD5C_func_800EBB9C->f190 + 1 == D_8020AD5C_func_800EBB9C->f18C) {
        D_8020AD64_func_800EBB9C->f2 |= 8;
        D_8020AD64_func_800EBB9C->f14C = func_80098B58(0x64) + 0x64;
    }
}










typedef struct { char pad126[0x126]; u16 unk126; char pad18C[0x64]; u32 unk18C; s32 unk190; } S_func_800EBBFC;
typedef struct { char pad44[0x44]; u8 unk44; } S2_func_800EBBFC;
typedef struct { char pad2[2]; u8 unk2; } S3_func_800EBBFC;
extern S_func_800EBBFC *D_8020AD5C_func_800EBBFC;
extern S2_func_800EBBFC *D_8020AD60_func_800EBBFC;
extern S3_func_800EBBFC *D_8020AD64_func_800EBBFC;
void func_800FCFC4_func_800EBBFC();
void func_800DF2C0_func_800EBBFC(s32, f32);
void func_800EBBFC(void) {
    s32 v;
    if (D_8020AD5C_func_800EBBFC->unk126 != 0) {
        func_800FCFC4_func_800EBBFC();
    }
    v = D_8020AD5C_func_800EBBFC->unk190;
    if (v < 0xD) {
        func_800DF2C0_func_800EBBFC(D_8020AD60_func_800EBBFC->unk44 & 0xC0, 30.0f);
        v = D_8020AD5C_func_800EBBFC->unk190;
    }
    if (v + 1 == D_8020AD5C_func_800EBBFC->unk18C) {
        D_8020AD64_func_800EBBFC->unk2 &= 0xF7;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EBC94.s")

typedef struct { char pad[0x126]; unsigned short a; char pad2[0x190-0x128]; int b; } S_func_800EBDF4;
typedef struct { char pad[0x25]; unsigned char a; char pad2[0x42-0x26]; unsigned char b; } T_func_800EBDF4;
extern S_func_800EBDF4 *D_8020AD5C_func_800EBDF4;
extern T_func_800EBDF4 *D_8020AD74_func_800EBDF4;
void func_800FCFC4_func_800EBDF4(void);
void func_800F5A8C_func_800EBDF4(void);
void func_800EBDF4(void) {
    if (D_8020AD5C_func_800EBDF4->a != 0) {
        func_800FCFC4_func_800EBDF4();
    }
    if (D_8020AD5C_func_800EBDF4->b == 0x14) {
        D_8020AD74_func_800EBDF4->a |= 0x20;
        D_8020AD74_func_800EBDF4->b = 0x11;
        func_800F5A8C_func_800EBDF4();
    }
}


typedef struct { char pad[0x126]; unsigned short unk126; char pad2[0x18c-0x128]; int unk18c; int unk190; } S_func_800EBE64;
typedef struct { char pad[0x158]; int unk158; } T_func_800EBE64;
extern S_func_800EBE64 *D_8020AD5C_func_800EBE64;
extern T_func_800EBE64 *D_8020AD64_func_800EBE64;
void func_800FCFC4_func_800EBE64(void);
void func_800EBE64(void) {
    if (D_8020AD5C_func_800EBE64->unk126) {
        func_800FCFC4_func_800EBE64();
    }
    if (D_8020AD5C_func_800EBE64->unk190 == D_8020AD5C_func_800EBE64->unk18c) {
        D_8020AD64_func_800EBE64->unk158 = 30;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EBEC0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EC148.s")


struct S_func_800EC620 { char pad[4]; s16 f; };
extern struct S_func_800EC620 *D_8020AD64_func_800EC620;
void func_800EC620(int a) { D_8020AD64_func_800EC620->f = a; }

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EC630.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800ED06C.s")

int func_800ED7B4(int a) { return a; }

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800ED7BC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800ED978.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EE2BC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EE5F4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EEC44.s")

int func_800EEC44();
typedef struct { char pad[0x15E]; short unk15E; char pad2[0x2F0-0x160]; int unk2F0; } S_func_800EED7C;
extern S_func_800EED7C *D_8020AD64_func_800EED7C;
extern int D_8020FED4_func_800EED7C;
int func_800EED7C(unsigned short *arg0) {
    if (D_8020FED4_func_800EED7C != 0 && (D_8020AD64_func_800EED7C->unk2F0 & 0x40000000) && func_800EEC44() == 1) {
        return 1;
    }
    for (; *arg0 != 0xFF; arg0++) {
        if (D_8020AD64_func_800EED7C->unk15E == *arg0 && func_800EEC44() == 1) {
            return 1;
        }
    }
    return 0;
}

struct S_func_800EEE4C { char pad[4]; short unk4; };
extern struct S_func_800EEE4C *D_8020AD64_func_800EEE4C;
int func_800EEE4C(unsigned short *p) {
    for (; *p != 0xFF; p++) {
        if (D_8020AD64_func_800EEE4C->unk4 == *p) return 1;
    }
    return 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EEE94.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EF31C.s")

      

s32 func_800ED978_func_800EFB64();
struct S_func_800EFB64 { char pad[0x49]; u8 unk49; };
extern struct S_func_800EFB64 *D_8020AD64_func_800EFB64;
s32 func_800EFB64(s32 a, u16 b, s32 c1, s32 d) {
    if (func_800ED978_func_800EFB64(b) == 0) {
        return 0;
    }
    D_8020AD64_func_800EFB64->unk49 |= 0x20;
    return 1;
}

     

struct S_func_800EFBB8 { char pad[0x29]; unsigned char f29; char pad2[0x1f]; unsigned char f49; };
struct T_func_800EFBB8 { char pad[0x104]; unsigned int f104; };
extern struct S_func_800EFBB8 *D_8020AD64_func_800EFBB8;
extern struct T_func_800EFBB8 *D_8020AD5C_func_800EFBB8;
int func_800ED978_func_800EFBB8();
int func_800EFBB8(short arg0, unsigned short arg1, short arg2, short arg3) {
    if (func_800ED978_func_800EFBB8(arg1) == 0) {
        return 0;
    }
    D_8020AD64_func_800EFBB8->f29 |= 0x80;
    D_8020AD5C_func_800EFBB8->f104 |= 0x40000;
    D_8020AD64_func_800EFBB8->f49 |= 0x20;
    return 1;
}

typedef struct { char pad[0x38]; unsigned char unk38; char pad2[0x2F0-0x39]; int unk2F0; char pad3[4]; int unk2F8; } S_func_800EFC38;
extern S_func_800EFC38 *D_8020AD64_func_800EFC38;
extern S_func_800EFC38 *D_8020AD74_func_800EFC38;
extern int D_8020FED4_func_800EFC38;
int func_800F8990();
void func_800AC384_func_800EFC38(); void func_800ED978_func_800EFC38(); void func_8009AAAC_func_800EFC38();
void func_800DC480_func_800EFC38(); void func_800F9300_func_800EFC38();
int func_800EFC38(int arg0, unsigned short arg1, unsigned short arg2, unsigned short arg3) {
    D_8020AD64_func_800EFC38->unk38 = (unsigned char)arg3;
    if (func_800F8990((unsigned short)arg3) == 1) return 0;
    if (D_8020FED4_func_800EFC38 != 0) {
        if ((D_8020AD64_func_800EFC38->unk2F0 & 0x20) || (D_8020AD74_func_800EFC38->unk2F8 & 4)) {
            func_800AC384_func_800EFC38(0xC9);
            func_800ED978_func_800EFC38(0x140);
            return 1;
        } else if (D_8020AD74_func_800EFC38->unk2F0 & 4) {
            func_8009AAAC_func_800EFC38(4, 0, 1, 0xFA, 0xFA, 0xFA);
            func_800AC384_func_800EFC38(0xC9);
            func_800ED978_func_800EFC38(0x140);
            func_800DC480_func_800EFC38();
            func_800ED978_func_800EFC38(0x140);
            func_800DC480_func_800EFC38();
            return 1;
        }
    }
    func_800F9300_func_800EFC38();
    func_800ED978_func_800EFC38(arg1);
    func_800DC480_func_800EFC38();
    func_800ED978_func_800EFC38(arg2);
    func_800DC480_func_800EFC38();
    return 1;
}

struct S_func_800EFD68 { char pad[0x49]; unsigned char f49; };
extern struct S_func_800EFD68 *D_8020AD64_func_800EFD68;
int func_800ED978_func_800EFD68(int arg0);
int func_800EFD68(int arg0, unsigned short arg1, int arg2, int arg3) {
    if (func_800ED978_func_800EFD68(arg1) == 0) {
        return 0;
    }
    D_8020AD64_func_800EFD68->f49 |= 0x20;
    return 1;
}

      
struct A_func_800EFDBC { u8 unk0; char pad[0x48]; u8 unk49; };
struct B_func_800EFDBC { char pad[7]; u8 unk7; };
extern struct A_func_800EFDBC *D_8020AD64_func_800EFDBC;
extern struct B_func_800EFDBC *D_8020AD60_func_800EFDBC;
s32 func_800ED978_func_800EFDBC();
s32 func_800EFDBC(s32 arg0, u16 arg1, u16 arg2, s32 arg3) {
    if (D_8020AD64_func_800EFDBC->unk0 != 0) {
        return 0;
    }
    if (func_800ED978_func_800EFDBC(arg1) == 0) {
        return 0;
    }
    D_8020AD60_func_800EFDBC->unk7 = arg2;
    D_8020AD64_func_800EFDBC->unk49 |= 0x20;
    return 1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800EFE44.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800F06C0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800F0890.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800F0DF0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800F1178.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800F12B0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800F13E8.s")

struct Q_func_800F1520 { char pad[0x42]; short a; unsigned char b; };
struct P_func_800F1520 { char pad[0x14]; short a; char pad2[0x26 - 0x16]; unsigned char b; };
extern struct Q_func_800F1520 *D_8020AD60_func_800F1520;
extern struct P_func_800F1520 *D_8020AD64_func_800F1520;
int func_800F15E4();
int func_800F1520(void) {
    short a;
    short v;
    a = D_8020AD60_func_800F1520->a;
    if (!(a & 0x380)) {
        return 0;
    }
    {
        v = D_8020AD64_func_800F1520->a;
        if (v == 0x17 || v == 0x10 || v == 0x12) {
            if (D_8020AD64_func_800F1520->b & 0x80) {
                if (D_8020AD60_func_800F1520->b & 0x60) {
                    goto check;
                }
            } else if (D_8020AD60_func_800F1520->b & 0xa0) {
            check:
                if ((a & 0x100) && func_800F15E4(D_8020AD60_func_800F1520, a) == 1) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800F15E4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800F1868.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800F19B4.s")

typedef struct {
    char pad[0x90];
    short f;
} S_func_800F1B94;
extern S_func_800F1B94 *D_8020AD64_func_800F1B94;
void func_800ED978_func_800F1B94(int);
void func_800F1B94(int a, int b) {
    if (b) {
        func_800ED978_func_800F1B94(30);
    } else {
        func_800ED978_func_800F1B94(29);
    }
    D_8020AD64_func_800F1B94->f = a;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800F1BDC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800F1DD8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800F1F90.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800F2390.s")

struct S_func_800F27F4 { char pad[0x25D]; unsigned char f25D; char pad2[6]; unsigned char arr[1]; };
extern struct S_func_800F27F4 *D_8020AD60_func_800F27F4;
int func_800F27F4(int a0, int *a1) {
    int i; int v;
    *a1 = D_8020AD60_func_800F27F4->arr[a0 * 3];
    v = D_8020AD60_func_800F27F4->f25D;
    while (a0 != 0) { v >>= 1; a0--; }
    return v & 1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800F286C.s")

struct P_func_800F2990 { char pad[0x27b]; unsigned char head; unsigned char e[32]; };
extern struct P_func_800F2990 *D_8020AD60_func_800F2990;
struct S_func_800F2990 {
    unsigned char mask;
    unsigned char i;
    unsigned char code;
    char idx;
    int sum;
    int head;
};
int func_800F2990(void) {
    struct S_func_800F2990 s;
    struct S_func_800F2990 *p;
    p = &s;
    p->mask = 0;
    p->i = 0;
    p->head = D_8020AD60_func_800F2990->head;
    while (1) {
        p->sum = 0;
        while (1) {
            p->idx = (p->head - p->i) & 0x1e;
            p->code = D_8020AD60_func_800F2990->e[p->idx];
            p->sum += D_8020AD60_func_800F2990->e[p->idx + 1];
            p->i += 2;
            if (p->i >= 0x20) {
                return 1;
            }
            if ((p->code == 1 || p->code == 2 || p->code == 4 || p->code == 8) && !(p->code & p->mask)) {
                p->mask |= p->code;
                if (p->mask == 0xf) {
                    return 0;
                }
                if (p->sum >= 0x14) {
                    return 1;
                }
                continue;
            }
            if (p->sum >= 0x14) {
                return 1;
            }
            break;
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f40AD0/func_800F2AB4.s")

struct S_func_800F2C78 { char pad[0x2F0]; int f2F0; int f2F4; int f2F8; };
extern struct S_func_800F2C78 *D_8020AD60_func_800F2C78;
int func_800F2C78(int a0,int a1){
 switch(a0){
 case 0: if(D_8020AD60_func_800F2C78->f2F0>=a1) goto zero; return 1;
 case 1: if(D_8020AD60_func_800F2C78->f2F4>=a1) goto zero; return 1;
 case 2: if(D_8020AD60_func_800F2C78->f2F8>=a1) goto zero; return 1;
 default: return 1;
 }
 zero: return 0;
}


extern int D_8020AE9C_func_800F2D08; extern unsigned char D_8020C262,D_8020C264;
void func_800F2D08(void){if(D_8020AE9C_func_800F2D08){if(D_8020C264<100)D_8020C264++;}else{if(D_8020C262<100)D_8020C262++;}}

extern int D_8020AE9C_func_800F2D5C;
extern unsigned char D_8020C263;
extern unsigned char D_8020C265;
void func_800F2D5C(void) {
    if (D_8020AE9C_func_800F2D5C != 0) {
        if (D_8020C265 < 100) {
            D_8020C265++;
        }
    } else {
        if (D_8020C263 < 100) {
            D_8020C263++;
        }
    }
}

struct S_func_800F2DB0 { char pad[0xE4]; int fE4; int fE8; };
extern signed char D_801301E4[];
int func_80098BAC(signed char arg0);
int func_800F2DB0(struct S_func_800F2DB0 *arg0) {
    int var;
    if (func_80098BAC(D_801301E4[arg0->fE4 * 8 + (arg0->fE8 & 7)]) != 0) {
        var = 0;
    } else {
        var = 1;
    }
    return var;
}
