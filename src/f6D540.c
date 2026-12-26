#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f6D540/func_80102940.s")

void func_801029E0(float a[4][4], float b[4][4], float c[4][4]) {
    int i;
    int j;
    int k;
    float tmp[4][4];
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            tmp[i][j] = 0.0f;
            for (k = 0; k < 4; k++) {
                tmp[i][j] += a[i][k] * b[k][j];
            }
        }
    }
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            c[i][j] = tmp[i][j];
        }
    }
}
