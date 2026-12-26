#include "common.h"

      

struct A_func_800D5ED0 { char pad[0x138]; s32 unk138; s32 unk13C; };
struct B_func_800D5ED0 { char pad[0x58]; u8 unk58; char pad2[3]; s32 unk5C; };
struct C_func_800D5ED0 { char pad[0xC]; s16 unkC; };
struct D_func_800D5ED0 { char pad[0x74]; s32 unk74; };
extern struct A_func_800D5ED0 *D_8020AD6C_func_800D5ED0;
extern struct B_func_800D5ED0 *D_8020AD74_func_800D5ED0;
extern struct C_func_800D5ED0 *D_8020AD60_func_800D5ED0;
extern struct D_func_800D5ED0 *D_8020AD64_func_800D5ED0;
void func_800D5ED0(void) {
    D_8020AD6C_func_800D5ED0->unk13C = 0;
    D_8020AD74_func_800D5ED0->unk58 = D_8020AD6C_func_800D5ED0->unk13C;
    D_8020AD6C_func_800D5ED0->unk138 = 0;
    D_8020AD74_func_800D5ED0->unk5C = D_8020AD6C_func_800D5ED0->unk138;
    D_8020AD60_func_800D5ED0->unkC = 0;
    D_8020AD64_func_800D5ED0->unk74 = 0;
}

typedef struct { char pad[0x54]; int unk54; int unk58; } SFE_func_800D5F2C;
typedef struct { char pad[0x74]; int unk74; char pad2[0x184-0x78]; int unk184; char pad3[0x1A4-0x188]; unsigned char unk1A4; unsigned char unk1A5; } S64_func_800D5F2C;
typedef struct { char pad[0xC]; short unkC; short unkE; char pad2[0xF0-0x10]; int unkF0; } S60_func_800D5F2C;
extern SFE_func_800D5F2C D_8020FE80_func_800D5F2C;
extern int D_8020C104_func_800D5F2C;
extern S64_func_800D5F2C *D_8020AD64_func_800D5F2C;
extern S60_func_800D5F2C *D_8020AD60_func_800D5F2C;
void func_800D5F2C(int arg0) {
    short v;
    int a;
    if (D_8020FE80_func_800D5F2C.unk58 == 1 && D_8020C104_func_800D5F2C == 0) {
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
        if (D_8020FE80_func_800D5F2C.unk54 != 0) {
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
extern S5C_func_800D6020 *D_8020AD5C_func_800D6020;
extern S64_func_800D6020 *D_8020AD64_func_800D6020;
int func_800D6020(void) {
    short v;
    if (D_8020AD5C_func_800D6020->unk124 != 0) {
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
