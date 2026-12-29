#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_8010EF90_func_80107DC4(s32*);
s32 func_80108210_func_80107DFC();
void func_80107D70_func_80107E90(char*);
void func_80107DA0_func_80107E90(char*,char**);
void func_80107D70_func_80107EC8(char*);
void func_80107DA0_func_80107EC8(char*,char**);

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_80107D70(char *arg0) {
    if ((*((char**)((char*)(arg0)))) != 0) {
        (*((char**)((char*)((*((char**)((char*)(arg0)))))+0x4))) = (*((char**)((char*)(arg0)+0x4)));
    }
    if ((*((char**)((char*)(arg0)+0x4))) != 0) {
        (*((char**)((char*)((*((char**)((char*)(arg0)+0x4))))))) = (*((char**)((char*)(arg0))));
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_80107DA0(char *arg0, char **arg1) {
    (*((char**)((char*)(arg0)))) = *arg1;
    (*((char**)((char*)(arg0)+0x4))) = (char *) arg1;
    if (*arg1 != 0) {
        (*((char**)((char*)((*arg1))+0x4))) = arg0;
    }
    *arg1 = arg0;
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_80107DC4(s32 arg0) {
    if (D_801342F0 != 0) {
        func_8010EF90_func_80107DC4(arg0);
        D_801342F0 = 0;
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_80107DFC(s32 *arg0, s32 *arg1) {
    if (D_801342F0 == 0) {
        D_801342F0 = arg0;
        func_80108210_func_80107DFC(arg0, arg1);
    }
}
void func_80107E30(void) {}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_80107E38(Struct_D_801342F0 *arg0, int arg1) {
    float f;
    f = ((float) arg1 * (float) (arg0->unk44)) / D_80136EE0 + 0.5;
    return (int) f & ~0xF;
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

 
void func_80107E90(int a0,int a1){
func_80107D70_func_80107E90(a1);
func_80107DA0_func_80107E90(a1,a0+0x14);
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

 

void func_80107EC8(char *a0) {
    void *node;
    node = (*((void**)((char*)(a0)+0x14)));
    while (node != 0) {
        func_80107D70_func_80107EC8(node);
        func_80107DA0_func_80107EC8(node, ((char*)((char*)(a0)+0x4)));
        node = (*((void**)((char*)(a0)+0x14)));
    }
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_80107F28(char *a0) {
    Struct_D_801342F0 *head = D_801342F0;
    (*((char**)((char*)(a0)))) = (*((char**)((char*)(head)+0x2C)));
    (*((char**)((char*)(head)+0x2C))) = a0;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

char *func_80107F40(void) {
    Struct_D_801342F0 *head = D_801342F0;
    char *ret = 0;
    char *n = (*((char**)((char*)(head)+0x2C)));
    if (n != 0) {
        ret = n;
        (*((char**)((char*)(head)+0x2C))) = (*((char**)((char*)(n))));
        (*((char**)((char*)(n)))) = 0;
    }
    return ret;
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_80107F70(void) {}

#pragma GLOBAL_ASM("asm/nonmatchings/f72970/func_80107F78.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f72970/func_80108210.s")

/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

int func_80108510(void) {
    return *(volatile u32 *)0xA4500004;
}
