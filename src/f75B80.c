#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_801116FC_func_8010AF80(void*,s16*,s32);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void func_8010AF80(Struct_D_80208FB4 *arg0) {
    Struct_D_801224CC local;
    Struct_D_80208FA4 *base;
    base = (*((Struct_D_80208FA4**)((char*)(arg0)+0x40)));
    if ((*((s32*)((char*)(((char*)(base)+((*((u32*)((char*)(arg0)+0x3C))))*48))+0x28))) == 0) {
        (*((s16*)((char*)(&(local))))) = 0;
        (*((Struct_D_80208FA4**)((char*)(&(local))+0x4))) = &base[(*((u32*)((char*)(arg0)+0x3C)))];
        func_801116FC_func_8010AF80(&(((char*)((char*)(arg0)+0x14))[0]), &local, 0);
    }
}
