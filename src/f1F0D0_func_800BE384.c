#include "common.h"

typedef struct { unsigned char unk0; char pad; unsigned char unk2; } S_func_800BE384;
typedef struct { int unk0; } T_func_800BE384;
extern S_func_800BE384 D_802091EC_func_800BE384;
extern int D_8020C294_func_800BE384;
extern T_func_800BE384 *D_80209204_func_800BE384;
int func_800BE210(int, int);
void func_800BE2F8_func_800BE384(int, int);
int func_800BE384(void) {
    int a0;
    a0 = 0xFF;
    if (D_802091EC_func_800BE384.unk2 != 0 || D_802091EC_func_800BE384.unk0 == 0x11) {
        switch (D_802091EC_func_800BE384.unk0) {
        case 9: a0 = 0xBE; break;
        case 10: a0 = 0xBF; break;
        case 11: a0 = 0xC0; break;
        case 12: a0 = 0xC1; break;
        case 13: a0 = 0xC2; break;
        case 14: a0 = 0xC3; break;
        case 16: a0 = 0xC4; break;
        case 17:
            if (D_8020C294_func_800BE384 != 0) {
                a0 = 0xBD;
            }
            break;
        case 18: a0 = 0xC5; break;
        case 19: a0 = 0xC6; break;
        }
        if (a0 != 0xFF) {
            if (func_800BE210(a0, D_80209204_func_800BE384->unk0 - 9) == 0) {
                func_800BE2F8_func_800BE384(a0, D_80209204_func_800BE384->unk0 - 9);
            }
        }
    }
    return a0;
}
