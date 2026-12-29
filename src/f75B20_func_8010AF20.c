#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_801116FC_func_8010AF20(void*,s16*,s32);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void func_8010AF20(Struct_D_80208FB4 *s, unsigned char a) {
    Struct_D_801224CC l;
    int pad;
    Struct_D_80208FA4 *en = (*((Struct_D_80208FA4**)((char*)(s)+0x40)));
    (*((s16*)((char*)(&(l))))) = 2;
    (*((char*)((char*)(&(l))+0x8))) = a;
    (*((Struct_D_80208FA4**)((char*)(&(l))+0x4))) = &en[(*((s32*)((char*)(s)+0x3C)))];
    func_801116FC_func_8010AF20(&(((char*)((char*)(s)+0x14))[0]), &l, 0);
}
