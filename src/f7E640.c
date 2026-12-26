#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f7E640/func_80113A40.s")

 
typedef struct { char pad[0x10]; s32 unk10; } S_func_80113FC0;
extern S_func_80113FC0 *D_8020FE64_func_80113FC0;
extern s32 D_801342A0_func_80113FC0;
void func_80114074_func_80113FC0();
void func_80113FC0(void) {
    S_func_80113FC0 *temp_a0;
    s32 st;
    temp_a0 = (S_func_80113FC0 *)((char *)D_8020FE64_func_80113FC0 + 0x14);
    while ((st = (*(volatile u32 *)0xA4600010 & 3)) != 0) {
    }
    *(volatile u32 *)0xA5000510 = temp_a0->unk10 | 0x10000000;
    while ((st = (*(volatile u32 *)0xA4600010 & 3)) != 0) {
    }
    *(volatile u32 *)0xA5000510 = temp_a0->unk10;
    func_80114074_func_80113FC0(temp_a0, (volatile u32 *)0xA5000510);
    *(volatile u32 *)0xA4600010 = 2;
    D_801342A0_func_80113FC0 |= 0x100401;
}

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
