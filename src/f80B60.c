#include "common.h"

typedef struct { char pad[0xF0]; void *a; void *b; void *c; void *d; char pad2[0x28]; void *e; char pad3[0x44]; } S_func_80115F60;
extern S_func_80115F60 D_8020B4A0_func_80115F60[];
extern char D_80137560_func_80115F60[]; extern char D_801375B4_func_80115F60[]; extern char D_801375E0_func_80115F60[]; extern char D_8013760C_func_80115F60[]; extern char D_80137638_func_80115F60[];
void func_80115F60(int a, int b) {
    D_8020B4A0_func_80115F60[0].d = D_80137560_func_80115F60; D_8020B4A0_func_80115F60[1].d = D_80137560_func_80115F60;
    D_8020B4A0_func_80115F60[0].a = D_801375B4_func_80115F60; D_8020B4A0_func_80115F60[1].a = D_801375B4_func_80115F60;
    D_8020B4A0_func_80115F60[0].b = D_801375E0_func_80115F60; D_8020B4A0_func_80115F60[1].b = D_801375E0_func_80115F60;
    D_8020B4A0_func_80115F60[0].c = D_8013760C_func_80115F60; D_8020B4A0_func_80115F60[1].c = D_8013760C_func_80115F60;
    D_8020B4A0_func_80115F60[0].e = D_80137638_func_80115F60; D_8020B4A0_func_80115F60[1].e = D_80137638_func_80115F60;
}
