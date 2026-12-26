#include "common.h"









typedef struct {
    u8 pad0[0x188];
    s32 f188;
    u8 pad18C[0x34];
    s32 f1C0;
    u8 pad1C4[0x10];
    s16 f1D4;
    u8 pad1D6[2];
    s32 f1D8;
    u8 pad1DC[4];
    s32 f1E0;
    s32 f1E4;
} S_func_800CE828;
extern S_func_800CE828 *D_8020AD60_func_800CE828;
extern s32 D_8020FED4_func_800CE828;
extern s32 D_8020FED8_func_800CE828;
extern s32 D_8020C104_func_800CE828;
extern s32 D_8020C080_func_800CE828;
void func_800CE6F4_func_800CE828();
void func_800CE730_func_800CE828();
void func_800CE7CC_func_800CE828();
s32 func_800CE6C8_func_800CE828();
s32 func_80098B28();
void func_800CFC40_func_800CE828();
void func_800CE828(void) {
    s32 v;
    switch (D_8020AD60_func_800CE828->f1C0) {
    case 0:
        func_800CE6F4_func_800CE828();
        break;
    case 1:
        func_800CE730_func_800CE828();
        break;
    case 2:
        func_800CE7CC_func_800CE828();
        D_8020AD60_func_800CE828->f1E0 = func_800CE6C8_func_800CE828();
        D_8020AD60_func_800CE828->f1E4 = 0;
        break;
    case 3:
        func_800CE7CC_func_800CE828();
        if (D_8020FED4_func_800CE828 != 0) {
            D_8020AD60_func_800CE828->f1E0 = 2;
        } else {
            D_8020AD60_func_800CE828->f1E0 = 4;
        }
        break;
    case 4:
        func_800CE730_func_800CE828();
        break;
    case 5:
        func_800CE6C8_func_800CE828();
        D_8020AD60_func_800CE828->f1D4 = 0;
        break;
    case 6:
        func_800CE6C8_func_800CE828();
        D_8020AD60_func_800CE828->f1D4 = 0x20;
        break;
    case 7:
        func_800CE6F4_func_800CE828();
        v = func_80098B28() & 0x3F;
        if (v < 8) {
            D_8020AD60_func_800CE828->f1D8 = v + 8;
        } else {
            D_8020AD60_func_800CE828->f1D8 = v;
        }
        break;
    case 8:
        func_800CE6F4_func_800CE828();
        D_8020AD60_func_800CE828->f1D8 = 0;
        break;
    case 9:
        break;
    case 10:
        func_800CE6F4_func_800CE828();
        break;
    case 11:
        func_800CE730_func_800CE828();
        break;
    case 12:
        func_800CE6F4_func_800CE828();
        break;
    }
    if (D_8020FED8_func_800CE828 == 1 && D_8020C104_func_800CE828 == 0 && D_8020C080_func_800CE828 < 2 &&
        D_8020AD60_func_800CE828->f1C0 != 4 && D_8020AD60_func_800CE828->f1C0 != 8) {
        D_8020AD60_func_800CE828->f1D8 = 0xFF;
    }
    if (D_8020AD60_func_800CE828->f188 < 9) {
        D_8020AD60_func_800CE828->f188++;
    }
    if (D_8020AD60_func_800CE828->f188 != 9) {
        func_800CFC40_func_800CE828();
    }
}
