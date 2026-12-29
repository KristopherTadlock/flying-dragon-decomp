#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_8010FFDC(void);
void func_8010F930(void);
void func_80114B10(Struct_D_801342F0 *, void (*)(void), void (*)(void), int);
int func_80107BB0(int, int, int, int, int);
void func_8010F114(Struct_D_801342F0 *arg0, int (*arg1)(void *), int arg2) {
    func_80114B10(arg0, func_8010FFDC, func_8010F930, 0);
    (*((s32*)((char*)(arg0)+0x14))) = func_80107BB0(0, 0, arg2, 1, 0x20);
    (*((s32*)((char*)(arg0)+0x18))) = func_80107BB0(0, 0, arg2, 1, 0x20);
    (*((s32*)((char*)(arg0)+0x30))) = arg1((char *)arg0 + 0x34);
    (*((s32*)((char*)(arg0)+0x3C))) = 0;
    (*((s32*)((char*)(arg0)+0x40))) = 1;
    (arg0->unk44) = 0;
}
