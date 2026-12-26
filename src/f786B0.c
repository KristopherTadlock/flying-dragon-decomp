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

       
typedef struct { u8 pad[4]; s32 unk4; s32 unk8; u8 pad2[0x65 - 0xC]; u8 unk65; } A_func_8010E030;
typedef struct { u8 pad[0x1C]; u16 unk1C; u16 unk1E; } B_func_8010E030;
s32 func_8010EB70(A_func_8010E030 *, s32);
s32 func_8010E940(s32, s32, u16, B_func_8010E030 *);
void func_8010DBE4_func_8010E030(B_func_8010E030 *, u16 *, u16 *);
s32 func_8010E6F0(s32, s32, u16, B_func_8010E030 *, s32);
s32 func_8010E030(A_func_8010E030 *arg0, B_func_8010E030 *arg1) {
    u16 vals[4];
    s32 i;
    u16 sp52;
    u16 sp50;
    s32 j;
    s32 ret;
    if (arg0->unk65 != 0) {
        ret = func_8010EB70(arg0, 0);
        if (ret != 0) {
            return ret;
        }
    }
    vals[0] = 1;
    vals[1] = 3;
    vals[2] = 4;
    vals[3] = 6;
    for (i = 1; i < 4; i++) {
        ret = func_8010E940(arg0->unk4, arg0->unk8, vals[i], arg1);
        if (ret != 0) {
            return ret;
        }
        func_8010DBE4_func_8010E030(arg1, &sp52, &sp50);
        if (arg1->unk1C == sp52 && arg1->unk1E == sp50) {
            break;
        }
    }
    if (i == 4) {
        return 10;
    }
    for (j = 0; j < 4; j++) {
        if (j != i) {
            ret = func_8010E6F0(arg0->unk4, arg0->unk8, vals[j], arg1, 1);
            if (ret != 0) {
                return ret;
            }
        }
    }
    return 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f786B0/func_8010E194.s")

typedef struct { int f0; void *f4; void *f8; char fC[0x65 - 0xC]; unsigned char f65; } S_func_8010E340;
int func_8010EB70_func_8010E340(void *, int);
int func_8010E940_func_8010E340(void *, void *, int, void *);
int func_801146B0(void *, void *, int);
int func_8010E340(S_func_8010E340 *s) {
    char buf[0x20];
    int v;
    if (s->f65) {
        v = func_8010EB70_func_8010E340(s, 0);
        if (v == 2) v = func_8010EB70_func_8010E340(s, 0);
        if (v != 0) return v;
    }
    v = func_8010E940_func_8010E340(s->f4, s->f8, 1, buf);
    if (v != 0) {
        if (v != 2) return v;
        v = func_8010E940_func_8010E340(s->f4, s->f8, 1, buf);
        if (v != 0) return v;
    }
    v = func_801146B0(s->fC, buf, 0x20);
    if (v != 0) return 2;
    return 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f786B0/func_8010E414.s")
