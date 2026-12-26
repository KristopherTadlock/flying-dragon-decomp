#include "common.h"


struct Src_func_80115800 { char pad0[8]; int f8; int fC; char pad1[0xA]; s16 f1A; };
struct Dst_func_80115800 { int f0; int f4; char pad[4]; s16 fC; };
void func_80115800(struct Src_func_80115800 *src, struct Dst_func_80115800 *dst) {
    dst->f0 = src->f8;
    dst->fC = src->f1A;
    dst->f4 = src->fC;
}

typedef struct { char pad[8]; int unk8; int unkC; char pad2[0xA]; short unk1A; } A_func_8011581C;
typedef struct { int unk0; int unk4; char pad[4]; short unkC; } B_func_8011581C;
void func_8011581C(A_func_8011581C *arg0, B_func_8011581C *arg1) {
    arg0->unk8 = arg1->unk0;
    arg0->unk1A = arg1->unkC;
    arg0->unkC = arg1->unk4;
}

typedef struct { char pad[0xC]; int unkC; } S_func_80115838;
int func_80115838(S_func_80115838 *arg0) {
    return arg0->unkC;
}

void func_80115840(void) {}

#pragma GLOBAL_ASM("asm/nonmatchings/f80400/func_80115848.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f80400/func_80115894.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f80400/func_80115A18.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f80400/func_80115B38.s")

typedef struct { char pad[0x18]; short x; } S_func_80115C1C;
extern double D_80137558_func_80115C1C;
float func_80115C1C(S_func_80115C1C *s, int b, unsigned int c) { return (float)b * (float)c / ((float)s->x * D_80137558_func_80115C1C); }

#pragma GLOBAL_ASM("asm/nonmatchings/f80400/func_80115C70.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f80400/func_80115CC8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f80400/func_80115D18.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f80400/func_80115D48.s")

typedef struct { char pad[0x16]; short unk16; } S_func_80115E20;
void func_80115E20(int arg0, S_func_80115E20 *arg1, short arg2) { arg1->unk16 = arg2; }

#pragma GLOBAL_ASM("asm/nonmatchings/f80400/func_80115E30.s")
