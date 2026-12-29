/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void __osContBuildReadCmd(void) {
    Struct_D_8012AB10 *q = ((Struct_D_8012AB10*)((char*)(&D_8020E8E0)));
    Struct_D_8012AB10 local;
    int i;
    for (i = 0; i < 15; i++)
        ((int *)&(*((Struct_D_80208FB4*)&D_8020E8E0)))[i] = 0;
    (*((s32*)((char*)(&D_8020E8E0)+0x3C))) = 1;
    (*((u8*)((char*)(&(local))))) = 0xFF;
    (*((u8*)((char*)(&(local))+0x1))) = 1;
    (*((u8*)((char*)(&(local))+0x2))) = 4;
    (*((u8*)((char*)(&(local))+0x3))) = 1;
    (*((u16*)((char*)(&(local))+0x4))) = 0xFFFF;
    (*((s8*)((char*)(&(local))+0x6))) = -1;
    (*((s8*)((char*)(&(local))+0x7))) = -1;
    for (i = 0; i < D_8020E921; i++)
        *q++ = local;
    (*((u8*)((char*)(q)))) = 0xFE;
}
