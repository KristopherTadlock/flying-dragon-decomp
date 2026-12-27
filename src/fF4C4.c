#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/fF4C4/func_800A48C4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fF4C4/func_800A4CD4.s")

     

extern int D_8012907C_func_800A4EC8[][2];
extern int D_80129F28_func_800A4EC8;
int func_80122324();
int func_800967CC();
void func_800ACBFC();
void func_800A4EC8(int arg0) {
    int x;
    int start;
    int size;
    start = D_8012907C_func_800A4EC8[arg0][0];
    size = D_8012907C_func_800A4EC8[arg0][1] - start;
    D_80129F28_func_800A4EC8 = func_80122324(0x14);
    func_800ACBFC(D_80129F28_func_800A4EC8, func_800967CC(start, 0, size), 0, 0, 0, 0, 0, 0, 0x400, 0x400);
}

void func_8009BB2C_func_800A4F5C(int, int, float, float);
void func_800AE8FC_func_800A4F5C();
int func_800967CC_func_800A4F5C(int, int, int);
void func_800ACBFC_func_800A4F5C(char *, int, int, int, int, int, int, int, int, int);
void func_800A50C8_func_800A4F5C();
void func_800A51F8();
extern int D_8012A088_func_800A4F5C;
extern char D_8C80A0[];
extern char D_8CB870[];
extern char D_8016B4A0_func_800A4F5C[];
extern int D_80122420_func_800A4F5C;
extern int D_80122424_func_800A4F5C;
extern int D_8013FA0C_func_800A4F5C;
extern int D_8016B444_func_800A4F5C;
extern void *D_8012905C_func_800A4F5C;
extern int D_8016B4B4_func_800A4F5C;
extern int D_802082A4_func_800A4F5C;
void func_800A4F5C(void) {
    int n;
    if (D_8012A088_func_800A4F5C != 0) {
        func_8009BB2C_func_800A4F5C(0, 1, 1.0f, 1.0f);
    } else {
        func_8009BB2C_func_800A4F5C(0, 3, 1.0f, 1.0f);
    }
    func_800AE8FC_func_800A4F5C();
    n = func_800967CC_func_800A4F5C((int)D_8C80A0, 0, D_8CB870 - D_8C80A0);
    func_800ACBFC_func_800A4F5C(D_8016B4A0_func_800A4F5C, n, 0, 0, D_80122420_func_800A4F5C, D_80122424_func_800A4F5C, 0, 0, 0x400, 0x400);
    if (!(D_8013FA0C_func_800A4F5C & 1)) {
        func_800ACBFC_func_800A4F5C(D_8016B4A0_func_800A4F5C, n + 0x18, 0, 0, D_80122420_func_800A4F5C, D_80122424_func_800A4F5C, 0, 0, 0x400, 0x400);
    }
    func_800A50C8_func_800A4F5C(D_8016B444_func_800A4F5C);
    D_8012905C_func_800A4F5C = func_800A51F8;
    D_8016B4B4_func_800A4F5C = 0xFF;
    D_802082A4_func_800A4F5C = 1;
}

extern int D_80129114_func_800A50C8[];
extern int D_80129164_func_800A50C8[];
extern int D_801291B0_func_800A50C8[];
extern char D_80208290_func_800A50C8[];
void func_800C1F70_func_800A50C8();
void func_800A516C_func_800A50C8();
void func_800A50C8(int arg0) {
    arg0 = D_80129114_func_800A50C8[arg0];
    func_800C1F70_func_800A50C8(D_80208290_func_800A50C8, 0x16, 3, D_80129164_func_800A50C8[arg0], 0, 8, 0);
    func_800C1F70_func_800A50C8(D_80208290_func_800A50C8, 5, 0x13, D_801291B0_func_800A50C8[arg0], 0, 8, 0);
    func_800A516C_func_800A50C8(arg0);
}

extern short D_80208330_func_800A516C;
extern short D_80208332_func_800A516C;
extern short D_80208334_func_800A516C;
extern short D_80208336_func_800A516C;
extern short D_80208338_func_800A516C;
extern short D_8020833A_func_800A516C;
extern short D_8020833C_func_800A516C;
extern short D_8020833E_func_800A516C;
extern short D_80208340_func_800A516C;
extern short D_80208342_func_800A516C;
void func_800A4EC8_func_800A516C();
void func_800A516C(int arg0) {
    D_80208330_func_800A516C = 0x20;
    D_80208332_func_800A516C = 0x10;
    D_80208334_func_800A516C = 0x80;
    D_80208336_func_800A516C = 0x80;
    D_80208338_func_800A516C = 0;
    D_8020833A_func_800A516C = 0;
    D_8020833E_func_800A516C = 0;
    D_8020833C_func_800A516C = D_8020833E_func_800A516C;
    D_80208342_func_800A516C = 0x400;
    D_80208340_func_800A516C = D_80208342_func_800A516C;
    func_800A4EC8_func_800A516C(arg0, &D_80208342_func_800A516C);
}

#pragma GLOBAL_ASM("asm/nonmatchings/fF4C4/func_800A51F8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fF4C4/func_800A52B0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/fF4C4/func_800A5460.s")

void func_800A52B0_func_800A561C(void);
int func_800A5460(void);
extern int D_8016B454_func_800A561C;
extern int D_8016B458_func_800A561C;
void func_800A561C(void) {
    while (1) {
        if (D_8016B454_func_800A561C < 0) {
            if (D_8016B458_func_800A561C & 2) {
                func_800A52B0_func_800A561C();
            }
            return;
        }
        if (D_8016B454_func_800A561C != 0) {
            D_8016B454_func_800A561C--;
        }
        if (D_8016B454_func_800A561C != 0) {
            func_800A52B0_func_800A561C();
            return;
        }
        if (func_800A5460() == 0) {
            D_8016B454_func_800A561C = -1;
        }
    }
}

void func_800A4044();
void func_800A56BC(int arg0) { if (arg0 == 0) { arg0 = 0x11; } func_800A4044(arg0); }

#pragma GLOBAL_ASM("asm/nonmatchings/fF4C4/func_800A56E4.s")
