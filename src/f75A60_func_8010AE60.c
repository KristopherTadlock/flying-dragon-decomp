#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_801116FC_func_8010AE60(void*,s16*,s32);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void func_8010AE60(Struct_D_80208FB4 *a0, short a1) {
    char *q;
    Struct_D_8012C3C4 msg;
    char *base;
    base = (*((char**)((char*)(a0)+0x40)));
    q = (char *)a0 + 0x14;
    (*((s16*)((char*)(&(msg))))) = 3;
    (*((char**)((char*)(&(msg))+0x4))) = base + (*((s32*)((char*)(a0)+0x3C))) * 0x30;
    (*((s16*)((char*)(&(msg))+0x8))) = a1;
    func_801116FC_func_8010AE60(q, &msg, 0);
}
