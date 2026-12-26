#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f355E0/func_800CA9E0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f355E0/func_800CABCC.s")


extern s32 D_8020A810_func_800CAD3C;
extern s32 D_8020A878_func_800CAD3C;
extern s32 D_80122478_func_800CAD3C;
extern s32 D_8020A81C_func_800CAD3C[];

void func_800CAD3C(void) {
    s32 a = D_8020A810_func_800CAD3C;
    s32 x = D_8020A81C_func_800CAD3C[a * 2];
    if (D_8020A878_func_800CAD3C != 0 && x == 0) D_80122478_func_800CAD3C = 1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f355E0/func_800CAD78.s")

void func_800CB1D8(void) {}

typedef struct { char pad[0xF8]; int unkF8; } S_func_800CB1E0;
extern S_func_800CB1E0 D_8020FE80_func_800CB1E0;
extern int D_8020AAA0_func_800CB1E0;
extern int D_8020ABB4_func_800CB1E0;
extern int D_8020ABB8_func_800CB1E0;
extern int D_802082BC_func_800CB1E0;
extern int D_802082A4_func_800CB1E0;
extern short D_80122450_func_800CB1E0;
void func_8009B2A4_func_800CB1E0();
void func_800A1CF4_func_800CB1E0();
void func_800CB2D8_func_800CB1E0();
void func_800AE02C_func_800CB1E0();
void func_80099650_func_800CB1E0();
void func_800AE9E4_func_800CB1E0();
void func_80098A80_func_800CB1E0();
void func_80096450_func_800CB1E0();
void func_800CB1E0(void) {
    D_8020AAA0_func_800CB1E0 = D_8020FE80_func_800CB1E0.unkF8;
    while (1) {
        D_8020ABB8_func_800CB1E0 = 1;
        func_8009B2A4_func_800CB1E0(1, 0x28);
        if (D_8020ABB4_func_800CB1E0 != 0) {
            break;
        }
        D_8020FE80_func_800CB1E0.unkF8 = 1;
        func_800A1CF4_func_800CB1E0(&D_8020FE80_func_800CB1E0);
        func_800CB2D8_func_800CB1E0();
        func_8009B2A4_func_800CB1E0(1, 0x29);
        if (D_8020ABB4_func_800CB1E0 == 0) {
            break;
        }
    }
    D_802082A4_func_800CB1E0 = D_802082BC_func_800CB1E0 = 0;
    func_800AE02C_func_800CB1E0();
    func_80099650_func_800CB1E0(0xC);
    D_80122450_func_800CB1E0 = 0;
    func_800AE9E4_func_800CB1E0();
    func_80098A80_func_800CB1E0(0, 0);
    func_80096450_func_800CB1E0(0);
    D_8020FE80_func_800CB1E0.unkF8 = D_8020AAA0_func_800CB1E0;
    func_800A1CF4_func_800CB1E0(&D_8020FE80_func_800CB1E0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f355E0/func_800CB2D8.s")


extern s32 D_8020AADC_func_800CB560;
extern s32 D_8020AAE0_func_800CB560;
extern s32 D_8020AAA8_func_800CB560;
extern s32 D_8020AAA4_func_800CB560;
extern s32 D_8020AAE8_func_800CB560[][5];
extern s32 D_8020AB50_func_800CB560[][5];
struct S_func_800CB560 { s32 unk0; s32 unk4; };
extern struct S_func_800CB560 D_8020C068_func_800CB560;
s32 func_800CB560(s32 arg0) {
    s32 temp;
    temp = 0;
    if (arg0 == 0) {
        D_8020AAE8_func_800CB560[D_8020AADC_func_800CB560][D_8020AAE0_func_800CB560] = 1;
        D_8020AB50_func_800CB560[D_8020AAE0_func_800CB560][D_8020AADC_func_800CB560] = 0;
        D_8020AAE0_func_800CB560++;
        if (D_8020AAE0_func_800CB560 == D_8020AAA8_func_800CB560) {
            D_8020AAA8_func_800CB560 += 0x80;
            temp = 1;
        }
        D_8020C068_func_800CB560.unk0++;
    } else {
    D_8020AB50_func_800CB560[D_8020AAE0_func_800CB560][D_8020AADC_func_800CB560] = 1;
    D_8020AAE8_func_800CB560[D_8020AADC_func_800CB560][D_8020AAE0_func_800CB560] = 0;
    D_8020AADC_func_800CB560++;
    if (D_8020AADC_func_800CB560 == D_8020AAA4_func_800CB560) {
        D_8020AAA4_func_800CB560 += 0x80;
        temp = 1;
    }
    D_8020C068_func_800CB560.unk4++;
    }
    return temp;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f355E0/func_800CB6A0.s")

extern int D_8020ACC0_func_800CB8C0;
void func_800CB8C0(void) { D_8020ACC0_func_800CB8C0 = 1; }

#pragma GLOBAL_ASM("asm/nonmatchings/f355E0/func_800CB8D0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f355E0/func_800CBB80.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f355E0/func_800CBE50.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f355E0/func_800CC0C0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f355E0/func_800CC26C.s")
