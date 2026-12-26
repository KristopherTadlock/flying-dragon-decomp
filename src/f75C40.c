#include "common.h"

typedef struct Elem_func_8010B040 { char pad[0x28]; int unk28; char pad2[4]; } Elem_func_8010B040;
typedef struct S_func_8010B040 { char pad[0x3C]; int unk3C; Elem_func_8010B040 *unk40; } S_func_8010B040;
int func_8010B040(S_func_8010B040 *arg0) {
    Elem_func_8010B040 *base;
    base = arg0->unk40;
    return (arg0->unk3C + base)->unk28;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f75C40/func_8010B060.s")
