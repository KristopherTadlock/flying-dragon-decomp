#include "common.h"

typedef struct { char pad[0xA3]; unsigned char unkA3; } A_func_800EAD8C;
typedef struct { char pad[4]; int unk4; } B_func_800EAD8C;
typedef struct { char pad[0x2EF]; unsigned char unk2EF; } C_func_800EAD8C;
extern B_func_800EAD8C *D_8020AD5C_func_800EAD8C;
extern A_func_800EAD8C *D_8020AD60_func_800EAD8C;
extern C_func_800EAD8C *D_8020AD64_func_800EAD8C;
extern int D_8020AE9C_func_800EAD8C;
extern char D_8020C150_func_800EAD8C;
extern char D_8020C158_func_800EAD8C;
extern char D_8020C170_func_800EAD8C;
extern char D_8020C178_func_800EAD8C;
extern char D_8020FE80_func_800EAD8C;
extern void func_800DAC34_func_800EAD8C();
extern void func_800A1CF4_func_800EAD8C();
extern void func_800F2D08_func_800EAD8C();
extern void func_800F2D5C_func_800EAD8C();
void func_800EAD8C(void) {
    if (D_8020AD64_func_800EAD8C->unk2EF == 1) {
        func_800DAC34_func_800EAD8C((char *)D_8020AD64_func_800EAD8C + 0x1F8,
                      &D_8020FE80_func_800EAD8C + D_8020AE9C_func_800EAD8C * 0x58 + D_8020AD5C_func_800EAD8C->unk4 * 8 + 0x40A6,
                      &D_8020C150_func_800EAD8C, (char *)D_8020AD64_func_800EAD8C + 0x25C, &D_8020C170_func_800EAD8C, D_8020AD60_func_800EAD8C);
        func_800A1CF4_func_800EAD8C(&D_8020FE80_func_800EAD8C);
        if ((D_8020AD60_func_800EAD8C->unkA3 & 0xC0) != 0x40) {
            func_800F2D08_func_800EAD8C();
        }
    } else {
        func_800DAC34_func_800EAD8C((char *)D_8020AD64_func_800EAD8C + 0x202,
                      &D_8020FE80_func_800EAD8C + D_8020AE9C_func_800EAD8C * 0x58 + D_8020AD5C_func_800EAD8C->unk4 * 8 + 0x4156,
                      &D_8020C158_func_800EAD8C, (char *)D_8020AD64_func_800EAD8C + 0x29C, &D_8020C178_func_800EAD8C, D_8020AD60_func_800EAD8C);
        func_800A1CF4_func_800EAD8C(&D_8020FE80_func_800EAD8C);
        if ((D_8020AD60_func_800EAD8C->unkA3 & 0xC0) != 0x40) {
            func_800F2D5C_func_800EAD8C();
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f5598C/func_800EAEF8.s")


struct A_func_800EB9F8 { char pad[0x190]; int unk190; };
struct B_func_800EB9F8 { char pad[0x2DC]; u8 unk2DC; u8 unk2DD; };
extern struct A_func_800EB9F8 *D_8020AD5C_func_800EB9F8;
extern struct B_func_800EB9F8 *D_8020AD64_func_800EB9F8;
extern void *D_8020AD74_func_800EB9F8;
void func_800EACC0_func_800EB9F8(void *, int, int, int);
void func_800E3234_func_800EB9F8(void);
void func_800EB9F8(void) {
    if (D_8020AD5C_func_800EB9F8->unk190 == 1) {
        switch (D_8020AD64_func_800EB9F8->unk2DC) {
        case 8:
            switch (D_8020AD64_func_800EB9F8->unk2DD) {
            case 0:
                func_800EACC0_func_800EB9F8(D_8020AD74_func_800EB9F8, 0x10, 4, 0x1C2);
                break;
            case 1:
                func_800EACC0_func_800EB9F8(D_8020AD74_func_800EB9F8, 0x10, 4, 0x384);
                break;
            }
            break;
        case 9:
            switch (D_8020AD64_func_800EB9F8->unk2DD) {
            case 0:
                func_800EACC0_func_800EB9F8(D_8020AD74_func_800EB9F8, 0x20, 5, 0x1C2);
                break;
            case 1:
                func_800EACC0_func_800EB9F8(D_8020AD74_func_800EB9F8, 0x20, 5, 0x384);
                break;
            }
            break;
        case 10:
            switch (D_8020AD64_func_800EB9F8->unk2DD) {
            case 0:
                func_800EACC0_func_800EB9F8(D_8020AD74_func_800EB9F8, 0x40, 6, 0x1C2);
                break;
            case 1:
                func_800EACC0_func_800EB9F8(D_8020AD74_func_800EB9F8, 0x40, 6, 0x384);
                break;
            }
            break;
        }
    }
    func_800E3234_func_800EB9F8();
}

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





typedef struct A_func_800EBC94 { char pad[0x104]; u32 unk104; char pad2[0x1E]; u16 unk126; char pad3[0x68]; int unk190; } A_func_800EBC94;
typedef struct B_func_800EBC94 { char pad[0x18]; float unk18; char pad2[4]; float unk20; char pad3[0x20]; u8 unk44; } B_func_800EBC94;
typedef struct C_func_800EBC94 { char pad[4]; s16 unk4; char pad2[0x40A]; int unk410; } C_func_800EBC94;
extern A_func_800EBC94 * volatile D_8020AD5C_func_800EBC94;
extern B_func_800EBC94 *D_8020AD60_func_800EBC94;
extern C_func_800EBC94 *D_8020AD64_func_800EBC94;
extern int D_8020FED4_func_800EBC94;
void func_800FCFC4_func_800EBC94(void);
int func_800E696C(void);
void func_800DF2C0_func_800EBC94(int, float, B_func_800EBC94 **);
void func_800EBC94(void) {
    s16 x;
    int y;
    if (D_8020AD5C_func_800EBC94->unk126 != 0) {
        func_800FCFC4_func_800EBC94();
    }
    D_8020AD60_func_800EBC94->unk20 /= 6.0;
    D_8020AD60_func_800EBC94->unk18 += D_8020AD60_func_800EBC94->unk20;
    if ((D_8020AD5C_func_800EBC94->unk104 >> 30) != 0) {
        if (D_8020FED4_func_800EBC94 != 0) {
            D_8020AD64_func_800EBC94->unk410 = 0x14;
        } else {
            D_8020AD64_func_800EBC94->unk410 = 0x28;
        }
    }
    if (D_8020FED4_func_800EBC94 == 0 || ((x = D_8020AD64_func_800EBC94->unk4) != 0x13C && x != 0x13D) ||
        D_8020AD5C_func_800EBC94->unk190 < 0x2F || func_800E696C() != 1) {
        y = D_8020AD5C_func_800EBC94->unk190;
        if (y >= 0x20 && y < 0x2F) {
            func_800DF2C0_func_800EBC94(D_8020AD60_func_800EBC94->unk44 & 0xC0, 10.0f, &D_8020AD60_func_800EBC94);
        }
    }
}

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

#pragma GLOBAL_ASM("asm/nonmatchings/f5598C/func_800EBEC0.s")
