#include "common.h"

extern int D_801343E0_func_8010DAB0;
extern char D_8020EAE0_func_8010DAB0;
extern char D_8020EAE8_func_8010DAB0;
void func_80103990_func_8010DAB0(char *arg0, char *arg1, int arg2);
void func_80104470_func_8010DAB0(char *arg0, int arg1, int arg2);
void func_8010DAB0(void) {
    D_801343E0_func_8010DAB0 = 1;
    func_80103990_func_8010DAB0(&D_8020EAE8_func_8010DAB0, &D_8020EAE0_func_8010DAB0, 1);
    func_80104470_func_8010DAB0(&D_8020EAE8_func_8010DAB0, 0, 0);
}

extern int D_801343E0_func_8010DB00;
extern char D_8020EAE8_func_8010DB00;
void func_8010DAB0_func_8010DB00();
void func_80102070_func_8010DB00();
void func_8010DB00(void) {
    int sp1C;
    if (D_801343E0_func_8010DB00 == 0) {
        func_8010DAB0_func_8010DB00();
    }
    func_80102070_func_8010DB00(&D_8020EAE8_func_8010DB00, &sp1C, 1);
}

extern int D_8020EAE8_func_8010DB44[];
int func_80104470_func_8010DB44();
int func_8010DB44(void) { return func_80104470_func_8010DB44(D_8020EAE8_func_8010DB44, 0, 0); }


unsigned short func_8010DB70(u8 *a, int n)
{
    register int s = 0;
    register u8 *p = a;
    register int i;
    for (i = 0; i < n; i++)
        s += *p++;
    return (unsigned short)(s & 0xffff);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f786B0/func_8010DBE4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f786B0/func_8010DCE0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f786B0/func_8010E030.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f786B0/func_8010E194.s")

typedef struct { int f0; void *f4; void *f8; char fC[0x65 - 0xC]; unsigned char f65; } S_func_8010E340;
int func_8010EB70(void *, int);
int func_8010E940(void *, void *, int, void *);
int func_801146B0(void *, void *, int);
int func_8010E340(S_func_8010E340 *s) {
    char buf[0x20];
    int v;
    if (s->f65) {
        v = func_8010EB70(s, 0);
        if (v == 2) v = func_8010EB70(s, 0);
        if (v != 0) return v;
    }
    v = func_8010E940(s->f4, s->f8, 1, buf);
    if (v != 0) {
        if (v != 2) return v;
        v = func_8010E940(s->f4, s->f8, 1, buf);
        if (v != 0) return v;
    }
    v = func_801146B0(s->fC, buf, 0x20);
    if (v != 0) return 2;
    return 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f786B0/func_8010E414.s")
