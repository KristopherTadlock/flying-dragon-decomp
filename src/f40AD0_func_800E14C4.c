#include "common.h"

typedef struct { char p[8]; int w8; char p2[0x1C]; float f28; char p3[0x160]; int w18C; int w190; char p4[0xC4]; float f258; } A_func_800E14C4;
typedef struct { char p[0x4A]; unsigned char b4A; char p2[0x45]; short s90; } B_func_800E14C4;
extern A_func_800E14C4 *D_8020AD5C_func_800E14C4;
extern B_func_800E14C4 *D_8020AD64_func_800E14C4;
void func_800ED978_func_800E14C4(short, B_func_800E14C4 **);
void func_800E14C4(void) {
    float fv0;
    short a0;
    int v1;
    if (!(D_8020AD64_func_800E14C4->b4A & 4) && D_8020AD5C_func_800E14C4->w8 != 0) {
        D_8020AD5C_func_800E14C4->f258 = D_8020AD5C_func_800E14C4->f28;
        D_8020AD64_func_800E14C4->b4A |= 4;
    }
    if ((v1 = D_8020AD5C_func_800E14C4->w18C - 1) == D_8020AD5C_func_800E14C4->w190 && (D_8020AD64_func_800E14C4->b4A & 4)) {
        D_8020AD5C_func_800E14C4->f258 += 180.0;
        if (D_8020AD5C_func_800E14C4->f258 < 0.0f) {
            D_8020AD5C_func_800E14C4->f258 += 360.0;
        }
        if (360.0 <= D_8020AD5C_func_800E14C4->f258) {
            D_8020AD5C_func_800E14C4->f258 -= 360.0;
        }
        D_8020AD5C_func_800E14C4->f28 = D_8020AD5C_func_800E14C4->f258;
        D_8020AD64_func_800E14C4->b4A &= 0xFB;
        a0 = D_8020AD64_func_800E14C4->s90;
        if (a0 != 0) {
            func_800ED978_func_800E14C4(a0, &D_8020AD64_func_800E14C4);
            D_8020AD64_func_800E14C4->s90 = 0;
        }
    }
}
