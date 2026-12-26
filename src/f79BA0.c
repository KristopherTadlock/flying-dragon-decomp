#include "common.h"

void func_80114B10();
void func_80111524();
void func_801114F0();
struct S_func_8010EFA0{char pad[0x14];int a;int b;};
void func_8010EFA0(struct S_func_8010EFA0 *s)
{
func_80114B10(s,func_80111524,func_801114F0,3);
s->a = 0;
s->b = 1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f79BA0/func_8010EFE4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f79BA0/func_8010F038.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f79BA0/func_8010F08C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f79BA0/func_8010F114.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f79BA0/func_8010F1BC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f79BA0/func_8010F260.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f79BA0/func_8010F300.s")
