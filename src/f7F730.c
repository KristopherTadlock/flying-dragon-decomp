#include "common.h"

typedef struct { char pad[0x10]; float f10; float f14; char pad2[4]; float f1C; } S_func_80114B30;
float func_80114B30(S_func_80114B30 *s, int a) {
    double x;
    float y;
    s->f14 += s->f10 * (float)a;
    x = (double)s->f14;
    s->f14 = (x > 2.0) ? (float)(x - 4.0) : (float)x;
    y = s->f14;
    if (y < 0.0f) y = -y;
    y = (float)((double)y - 1.0);
    return s->f1C * y;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f7F730/func_80114BD8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7F730/func_80114C90.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7F730/func_80114E18.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7F730/func_80114FA4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7F730/func_801151C8.s")

int func_80115424(int *arg0, int arg1, int arg2) {
    if (arg1 == 1) {
        *arg0 = arg2;
    }
    return 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f7F730/func_8011543C.s")
