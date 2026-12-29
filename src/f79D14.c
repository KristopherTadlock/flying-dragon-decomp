#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void* func_80107BB0_func_8010F114(s32,s32,char*,u32,u32);
void func_8010F930_func_8010F114(void*, s32, void*);
void func_8010FFDC_func_8010F114(void);
void func_80114B10_func_8010F114(char*,s32,s32,s32);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */




void func_8010F114(Struct_D_801342F0 *arg0, int (*arg1)(void *), int arg2) {
    func_80114B10_func_8010F114(arg0, func_8010FFDC_func_8010F114, func_8010F930_func_8010F114, 0);
    (*((s32*)((char*)(arg0)+0x14))) = func_80107BB0_func_8010F114(0, 0, arg2, 1, 0x20);
    (*((s32*)((char*)(arg0)+0x18))) = func_80107BB0_func_8010F114(0, 0, arg2, 1, 0x20);
    (*((s32*)((char*)(arg0)+0x30))) = arg1((char *)arg0 + 0x34);
    (*((s32*)((char*)(arg0)+0x3C))) = 0;
    (*((s32*)((char*)(arg0)+0x40))) = 1;
    (arg0->unk44) = 0;
}
