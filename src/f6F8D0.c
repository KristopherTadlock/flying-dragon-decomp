#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f6F8D0/func_80104CD0.s")

typedef struct { float m[4][4]; } MtxF_func_80104F00;
void func_80104CD0_func_80104F00(MtxF_func_80104F00 *, void *, float, float, float, float, float);
void func_80103720_func_80104F00(MtxF_func_80104F00 *, void *);
void func_80104F00(void *m, void *p, float a, float b, float c, float d, float e) {
    MtxF_func_80104F00 mf;
    func_80104CD0_func_80104F00(&mf, p, a, b, c, d, e);
    func_80103720_func_80104F00(&mf, m);
}
