#include "h.h"

extern s32 D_8020A810;
extern s32 D_8020A878;
extern s32 D_80122478;
extern s32 D_8020A81C[];

void func_800CAD3C(void) {
    s32 a = D_8020A810;
    s32 x = D_8020A81C[a * 2];
    if (D_8020A878 != 0 && x == 0) D_80122478 = 1;
}

