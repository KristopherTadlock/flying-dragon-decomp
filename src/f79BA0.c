#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 func_801114F0_func_8010EFA0(char*,s32,s32);
u32* func_80111524_func_8010EFA0(char*,s32,s32,s32,s32);
void func_80114B10_func_8010EFA0(char*,s32,s32,s32);
s32 func_8010F7E0_func_8010EFE4(char*,s32,s32);
u32 * func_8010F810_func_8010EFE4(Struct_8010F810A*, s32, u32, s32, u32*);
void func_80114B10_func_8010EFE4(char*,s32,s32,s32);
s32 func_801113E0_func_8010F038(char*,s32,s32);
s32* func_80111410_func_8010F038(Struct_D_801343C0*,s32,s32,s32,s32*);
void func_80114B10_func_8010F038(char*,s32,s32,s32);

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */





void func_8010EFA0(char *s)
{
func_80114B10_func_8010EFA0(s,func_80111524_func_8010EFA0,func_801114F0_func_8010EFA0,3);
(*((s32*)((char*)(s)+0x14))) = 0;
(*((s32*)((char*)(s)+0x18))) = 1;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */





void func_8010EFE4(char *s, int x, int y) {
    func_80114B10_func_8010EFE4(s, func_8010F810_func_8010EFE4, func_8010F7E0_func_8010EFE4, 7);
    (*((s32*)((char*)(s)+0x14))) = 0;
    (*((s32*)((char*)(s)+0x18))) = y;
    (*((s32*)((char*)(s)+0x1C))) = x;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */




void func_8010F038(char *a0, int a1, int a2) {
    func_80114B10_func_8010F038(a0, func_80111410_func_8010F038, func_801113E0_func_8010F038, 6);
    (*((s32*)((char*)(a0)+0x14))) = 0;
    (*((s32*)((char*)(a0)+0x18))) = a2;
    (*((s32*)((char*)(a0)+0x1C))) = a1;
}
