/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_80107D70(Struct_D_80129F40 *);
void func_80107DA0(Struct_D_80129F40 *, void *);
void func_80112F60(char *a0, char *a1)
{
    Struct_D_80129F40 *n;
    Struct_D_80129F40 *next;
    short type;
    for (n = (*((Struct_D_80129F40**)((char*)(a0)+0x50))); n != 0; n = next) {
        type = (n->unkC);
        next = (*((Struct_D_80129F40**)((char*)(n))));
        if ((type == 0x16 || type == 0x17) && a1 == (*((void**)((char*)(n)+0x10)))) {
            (*((void (**)(void *))((char*)(a0)+0x78)))((*((void**)((char*)(n)+0x14))));
            func_80107D70(n);
            if (next != 0)
                (*((s32*)((char*)(next)+0x8))) += (*((s32*)((char*)(n)+0x8)));
            func_80107DA0(n, &(((char*)((char*)(a0)+0x48))[0]));
            if (type == 0x16)
                (*((u8*)((char*)(a1)+0x37))) &= 0xFE;
            else
                (*((u8*)((char*)(a1)+0x37))) &= 0xFD;
            if ((*((u8*)((char*)(a1)+0x37))) == 0)
                return;
        }
    }
}
