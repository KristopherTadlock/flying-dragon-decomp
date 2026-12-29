#include "types.h"
#include "structs.h"
#include "globals.h"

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

/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800ADAC4_func_800B8990();
void func_800B7A08_func_800B8990();
void func_800B8990(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 n;
    func_800ADAC4_func_800B8990(&D_80208290, arg1, arg0, arg2, 2, 0xFFFF);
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
