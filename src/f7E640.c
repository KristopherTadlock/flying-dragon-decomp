#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f7E640/func_80113A40.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f7E640/func_80113FC0.s")

typedef struct { int *f0; int pad; int f8; int fC; int f10; int *f14; } S_func_80114074;
extern S_func_80114074 *D_8020D590_func_80114074;
extern int D_8020D594_func_80114074;
extern int D_80134318_func_80114074;
int func_8010BAE4();
void func_8010BA9C_func_80114074();
void func_80114074(void) {
    S_func_80114074 *s = D_8020D590_func_80114074;
    if (s != 0 && s->f8 < s->f10) {
        int idx = (s->fC + s->f8) % s->f10;
        s->f14[idx] = D_8020D594_func_80114074;
        s->f8++;
        if (*s->f0 != 0) {
            int r = func_8010BAE4(s);
            func_8010BA9C_func_80114074(&D_80134318_func_80114074, r);
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f7E640/func_80114130.s")
