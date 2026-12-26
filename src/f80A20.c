#include "common.h"

typedef struct { char pad[0x16]; short unk16; } S_func_80115E20;
void func_80115E20(int arg0, S_func_80115E20 *arg1, short arg2) { arg1->unk16 = arg2; }


typedef struct { void *unk0; u8 unk4; u8 unk5; u8 unk6; u8 unk7; u8 unk8; u8 unk9; char pad[2]; int unkC; int unk10; } S_func_80115E30;
extern S_func_80115E30 D_8020FDF0_func_80115E30;
extern char D_8020FE04_func_80115E30;
extern S_func_80115E30 *D_801342CC_func_80115E30;
extern S_func_80115E30 *D_8020FE64_func_80115E30;
void func_80103C60_func_80115E30(char *, int);
int func_8010B2F0(void);
void func_8010B310_func_80115E30(int);
S_func_80115E30 *func_80115E30(void) {
    int v;
    D_8020FDF0_func_80115E30.unk4 = 2;
    D_8020FDF0_func_80115E30.unkC = 0xA5000000;
    D_8020FDF0_func_80115E30.unk5 = 3;
    D_8020FDF0_func_80115E30.unk8 = 6;
    D_8020FDF0_func_80115E30.unk6 = 6;
    D_8020FDF0_func_80115E30.unk7 = 2;
    D_8020FDF0_func_80115E30.unk9 = 1;
    D_8020FDF0_func_80115E30.unk10 = 0;
    func_80103C60_func_80115E30(&D_8020FE04_func_80115E30, 0x60);
    v = func_8010B2F0();
    D_8020FDF0_func_80115E30.unk0 = D_801342CC_func_80115E30;
    D_801342CC_func_80115E30 = &D_8020FDF0_func_80115E30;
    D_8020FE64_func_80115E30 = &D_8020FDF0_func_80115E30;
    func_8010B310_func_80115E30(v);
    return &D_8020FDF0_func_80115E30;
}
