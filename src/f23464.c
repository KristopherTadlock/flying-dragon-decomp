#include "common.h"

extern char D_80208290_func_800B8864;
void func_800ADAC4_func_800B8864();
void func_800B8864(void) {
    func_800ADAC4_func_800B8864(&D_80208290_func_800B8864, 8, 8, 0x22, 2, 0xFFFF);
}

extern int D_8020C080_func_800B88A4;
extern int D_8020C2DC_func_800B88A4;
extern int D_80208290_func_800B88A4;
extern int D_8012AE5C_func_800B88A4;
extern int D_8012AE7C_func_800B88A4;
extern int D_8012C304_func_800B88A4;
extern int D_8012C30C_func_800B88A4;
extern int D_8012C2D4_func_800B88A4;
void func_800AEA3C_func_800B88A4(int *, int, int, int *);
void func_800B88A4(void) {
    if (D_8020C080_func_800B88A4 == 1) {
        func_800AEA3C_func_800B88A4(&D_80208290_func_800B88A4, 10, 2, &D_8012AE5C_func_800B88A4);
    }
    if (D_8020C080_func_800B88A4 == 2) {
        func_800AEA3C_func_800B88A4(&D_80208290_func_800B88A4, 10, 2, &D_8012AE7C_func_800B88A4);
    }
    if (D_8020C2DC_func_800B88A4 != 3) {
        if (D_8020C2DC_func_800B88A4 == 1) {
            func_800AEA3C_func_800B88A4(&D_80208290_func_800B88A4, 2, 2, &D_8012C304_func_800B88A4);
        }
        if (D_8020C2DC_func_800B88A4 == 2) {
            func_800AEA3C_func_800B88A4(&D_80208290_func_800B88A4, 2, 2, &D_8012C30C_func_800B88A4);
        }
        func_800AEA3C_func_800B88A4(&D_80208290_func_800B88A4, 4, 4, &D_8012C2D4_func_800B88A4);
    }
}










extern char D_80208290_func_800B8990;
void func_800ADAC4_func_800B8990();
void func_800B7A08_func_800B8990();
void func_800B8990(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 n;
    func_800ADAC4_func_800B8990(&D_80208290_func_800B8990, arg1, arg0, arg2, 2, 0xFFFF);
    if (arg3 < 0) {
        arg3 = 0;
    }
    if (arg3 < 10) {
        n = 1;
    } else if (arg3 < 100) {
        n = 2;
    } else {
        n = 3;
    }
    func_800B7A08_func_800B8990(arg0, arg1 + arg2 - n, n, arg3);
}

extern int D_8020C090_func_800B8A2C; extern int D_8020C088_func_800B8A2C; extern int D_8020C084_func_800B8A2C; extern int D_8020C08C_func_800B8A2C;
extern char D_80208290_func_800B8A2C[]; extern char D_8012C36C_func_800B8A2C[]; extern char D_8012C378_func_800B8A2C[]; extern char D_8012C384_func_800B8A2C[]; extern char D_8012C390_func_800B8A2C[];
void func_800B8990_func_800B8A2C(); void func_800AEA3C_func_800B8A2C();
void func_800B8A2C(void) {
    if (D_8020C090_func_800B8A2C < D_8020C088_func_800B8A2C) D_8020C090_func_800B8A2C = D_8020C088_func_800B8A2C;
    func_800B8990_func_800B8A2C(2, 0x13, 2, 0x42 - D_8020C084_func_800B8A2C);
    func_800B8990_func_800B8A2C(2, 0x21, 3, D_8020C090_func_800B8A2C);
    func_800B8990_func_800B8A2C(4, 0x21, 3, D_8020C088_func_800B8A2C);
    switch (D_8020C08C_func_800B8A2C) {
    case 0: func_800AEA3C_func_800B8A2C(D_80208290_func_800B8A2C, 6, 6, D_8012C36C_func_800B8A2C); break;
    case 1: func_800AEA3C_func_800B8A2C(D_80208290_func_800B8A2C, 6, 6, D_8012C378_func_800B8A2C); break;
    case 2: func_800AEA3C_func_800B8A2C(D_80208290_func_800B8A2C, 6, 6, D_8012C384_func_800B8A2C); break;
    case 3: func_800AEA3C_func_800B8A2C(D_80208290_func_800B8A2C, 6, 6, D_8012C390_func_800B8A2C); break;
    }
}

extern int D_80208290_func_800B8B6C;
extern int D_8012C314_func_800B8B6C;
void func_800AEA3C_func_800B8B6C();
void func_800B8A2C_func_800B8B6C();
void func_800B8B6C(void) {
    func_800AEA3C_func_800B8B6C(&D_80208290_func_800B8B6C, 4, 2, &D_8012C314_func_800B8B6C);
    func_800B8A2C_func_800B8B6C();
}

typedef struct { char pad[0xA]; short unkA; } S_func_800B8BA8;
extern S_func_800B8BA8 D_802082A8_func_800B8BA8;
extern void func_800B44D0_func_800B8BA8(int);
extern void func_800AC384_func_800B8BA8(int);
void func_800B8BA8(void) {
    func_800B44D0_func_800B8BA8(0);
    D_802082A8_func_800B8BA8.unkA += 0x10;
    func_800AC384_func_800B8BA8(0x1F);
}


struct S_func_800B8BE4 { char pad[0xA]; s16 unkA; };
extern struct S_func_800B8BE4 D_802082A8_func_800B8BE4;
void func_800B44D0_func_800B8BE4(int);
void func_800AC384_func_800B8BE4(int);
void func_800B8BE4(void) {
    func_800B44D0_func_800B8BE4(0);
    D_802082A8_func_800B8BE4.unkA = D_802082A8_func_800B8BE4.unkA - 0x10;
    func_800AC384_func_800B8BE4(0x1F);
}


struct Base_func_800B8C20 { char pad[0x15C]; u16 **unk15C; };
extern struct Base_func_800B8C20 D_8020B610_func_800B8C20;
extern struct Base_func_800B8C20 D_8020B4A0_func_800B8C20;
extern int D_8020C038_func_800B8C20;
extern char D_80208290_func_800B8C20;
extern char D_802082A8_func_800B8C20;
void func_800AEA3C_func_800B8C20(char *, int, int, u16 *);
int func_800B8C20(arg0, arg1, arg2)
    u16 arg0;
    int arg1;
    int arg2;
{
    struct Base_func_800B8C20 *base;
    u16 *src;
    u16 *p;
    int i;
    u16 buf[29];
    if (D_8020C038_func_800B8C20 != 0) {
        base = &D_8020B610_func_800B8C20;
    } else {
        base = &D_8020B4A0_func_800B8C20;
    }
    p = buf;
    for (i = 0; i < 28; i++) {
        *p++ = 0xFFF9;
    }
    *p = 0xFFFC;
    src = base->unk15C[arg0];
    p = buf;
    i = 0;
    do {
        u16 x;
        x = *src;
        i++;
        src++;
        p++;
        if (x == 0) {
            break;
        }
        p[-1] = x;
    } while (i != 26);
    if (arg2 != 0) {
        func_800AEA3C_func_800B8C20(&D_80208290_func_800B8C20, 6, arg1, buf);
    } else {
        func_800AEA3C_func_800B8C20(&D_802082A8_func_800B8C20, 6, arg1, buf);
    }
    return 0;
}

extern int D_802082A8_func_800B8D08;
void func_800ADAC4_func_800B8D08(int *, int, int, int, int, int);
void func_800B8D08(arg0, arg1)
int arg0;
int arg1;
{
    func_800ADAC4_func_800B8D08(&D_802082A8_func_800B8D08, 0, arg0, 0x28, 2, 0xFFFF);
    arg0 += 2;
    if (arg1 == 0) {
        if (arg0 == 0x1E) {
            arg0 = 0;
        }
        func_800ADAC4_func_800B8D08(&D_802082A8_func_800B8D08, 0, arg0, 0x28, 2, 0xFFFF);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f23464/func_800B8D90.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f23464/func_800B8F38.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f23464/func_800B95F0.s")

typedef struct { char pad[0x190]; int unk190; } S_func_800B98A0;
extern unsigned short D_80209230_func_800B98A0;
unsigned int func_80098B28();
int func_800B98A0(S_func_800B98A0 *arg0) {
    unsigned int s1;
    unsigned short s0;
    s1 = func_80098B28();
    s1 ^= func_80098B28();
    s1 += func_80098B28();
    s1 ^= func_80098B28();
    s1 >>= 8;
    s0 = s1 % arg0->unk190;
    if (arg0->unk190 == 0) {
        return 0xFF;
    }
    if (s0 == D_80209230_func_800B98A0) {
        for (; s0 == 0; s0--) {
            s1 = func_80098B28();
        }
        s0 = s1 % arg0->unk190;
    }
    D_80209230_func_800B98A0 = s0;
    return ((unsigned char *)((unsigned short *)arg0 + s0))[0];
}

#pragma GLOBAL_ASM("asm/nonmatchings/f23464/func_800B9998.s")

struct S_func_800B9C8C_func_800B9C8C { char pad[0x190]; int unk190; };
struct L_func_800B9C8C_func_800B9C8C { char pad[5]; unsigned char unk5; unsigned char unk6; char pad2[0x11]; };
void func_800CB6A0_func_800B9C8C(int, struct L_func_800B9C8C_func_800B9C8C *);
int func_800B9998(int);
void func_800B9C8C(struct S_func_800B9C8C_func_800B9C8C *arg0, unsigned char arg1, int arg2) {
    struct L_func_800B9C8C_func_800B9C8C sp;
    int i;
    for (i = 0; i != 0xC8; i++) {
        func_800CB6A0_func_800B9C8C(i, &sp);
        if (sp.unk5 == arg1 && arg2 == sp.unk6 && func_800B9998(i) != 0xFF) {
            ((char *)arg0)[arg0->unk190 * 2] = i;
            arg0->unk190 += 1;
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f23464/func_800B9D54.s")

extern int D_80209234_func_800B9D90;
extern int D_802091C8_func_800B9D90;
extern int D_80209238_func_800B9D90[];
void func_800B9D90(void) {
    if (D_80209234_func_800B9D90 & 1) {
        D_80209238_func_800B9D90[D_802091C8_func_800B9D90] |= 1;
    }
    if (D_80209234_func_800B9D90 & 2) {
        D_80209238_func_800B9D90[D_802091C8_func_800B9D90] |= 2;
    }
    if (D_80209234_func_800B9D90 & 4) {
        D_80209238_func_800B9D90[D_802091C8_func_800B9D90] |= 4;
    }
    if (D_80209234_func_800B9D90 & 8) {
        D_80209238_func_800B9D90[D_802091C8_func_800B9D90] |= 8;
    }
    if (D_80209234_func_800B9D90 & 0x10) {
        D_80209238_func_800B9D90[D_802091C8_func_800B9D90] |= 0x10;
    }
    if (D_80209234_func_800B9D90 & 0x20) {
        D_80209238_func_800B9D90[D_802091C8_func_800B9D90] |= 0x20;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f23464/func_800B9E84.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f23464/func_800BA004.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f23464/func_800BA130.s")

extern int D_8020C038_func_800BAEC4;
typedef struct { char pad[6]; unsigned short unk6; char pad2[6]; } E1_func_800BAEC4;
typedef struct { char pad[0x5058]; E1_func_800BAEC4 arr[2][100]; } S1_func_800BAEC4;
typedef struct { char pad[6]; unsigned short unk6; char pad2[0xA]; } E2_func_800BAEC4;
typedef struct { char pad[0x4248]; E2_func_800BAEC4 arr[2][100]; } S2_func_800BAEC4;
extern S1_func_800BAEC4 D_8020FE80_func_800BAEC4;
int func_800BAEC4(unsigned char arg0) {
    int i;
    if (arg0 >= 0x64) {
        for (i = 0; i < 100; i++) {
            if (D_8020FE80_func_800BAEC4.arr[D_8020C038_func_800BAEC4][i].unk6 == arg0) {
                return 1;
            }
        }
    } else {
        for (i = 0; i < 100; i++) {
            if (((S2_func_800BAEC4 *)&D_8020FE80_func_800BAEC4)->arr[D_8020C038_func_800BAEC4][i].unk6 == arg0) {
                return 1;
            }
        }
    }
    return 0;
}
