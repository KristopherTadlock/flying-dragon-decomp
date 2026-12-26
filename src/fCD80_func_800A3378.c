#include "common.h"




typedef struct S_func_800A3378 { s16 unk0; s16 unk2; s16 unk4; s16 unk6; s16 unk8; s16 unkA; u8 unkC; u8 unkD; u8 unkE; u8 unkF; } S_func_800A3378;
extern int D_8016B438_func_800A3378;
extern u16 *D_8016B434_func_800A3378;
extern int D_8016B450_func_800A3378;
extern S_func_800A3378 D_80122450_func_800A3378;
void func_80098E8C_func_800A3378(void);
void func_80098E70_func_800A3378(int);
void func_800995AC_func_800A3378(int, int);
void func_80099650_func_800A3378(int);
void func_800A3F98_func_800A3378(void);
void func_800A4044_func_800A3378(int);
void func_800A5D14_func_800A3378(void);
void func_800A3378(void) {
    int v;
    int a1;
    v = D_8016B438_func_800A3378;
    a1 = 0;
    if (v & 0x100) {
        a1 = *D_8016B434_func_800A3378++;
    }
    D_8016B450_func_800A3378 = v >> 9;
    if (D_8016B450_func_800A3378 == 0) {
        D_8016B450_func_800A3378 = 2;
    }
    switch (v & 0xFF) {
    case 0:
        func_80098E8C_func_800A3378();
        break;
    case 1:
        func_80098E70_func_800A3378(1);
        break;
    case 2:
        if (a1 == 0) {
            a1 = 0xC;
        }
        func_800995AC_func_800A3378(1, a1);
        break;
    case 3:
        if (a1 == 0) {
            a1 = 0xC;
        }
        func_80099650_func_800A3378(a1);
        break;
    case 4:
        func_800A3F98_func_800A3378();
        break;
    case 5:
        if (a1 == 0) {
            a1 = 0xC;
        }
        func_800A4044_func_800A3378(a1);
        break;
    case 6:
        D_80122450_func_800A3378.unk2 = 0x4000;
        D_80122450_func_800A3378.unk4 = 0;
        D_80122450_func_800A3378.unk6 = 0;
        D_80122450_func_800A3378.unk8 = 0x140;
        D_80122450_func_800A3378.unkA = 0xF0;
        D_80122450_func_800A3378.unkC = D_80122450_func_800A3378.unkD = D_80122450_func_800A3378.unkE = 0;
        D_80122450_func_800A3378.unkF = 0xB2;
        D_80122450_func_800A3378.unk0 = 1;
        func_80098E70_func_800A3378(1);
        break;
    case 7:
        func_800A5D14_func_800A3378();
        func_80098E70_func_800A3378(1);
        break;
    }
}
