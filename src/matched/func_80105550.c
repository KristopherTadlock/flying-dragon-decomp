/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void __osContParseQuery(u8 *a0, Struct_D_801295B8 *a1) {
    Struct_D_8020FDB0 *p;
    Struct_D_8020FDB0 e;
    int i;
    u8 mask;
    mask = 0;
    p = ((Struct_D_8020FDB0*)&D_8020E8E0);
    for (i = 0; i < D_8020E921; i++, p++) {
        e = *p;
        (*((u8*)((char*)(a1)+0x3))) = ((e.unk2) & 0xC0) >> 4;
        if ((*((u8*)((char*)(a1)+0x3))) == 0) {
            (*((u16*)((char*)(a1)))) = ((e.unk5) << 8) | (e.unk4);
            (*((u8*)((char*)(a1)+0x2))) = (e.unk6);
            mask |= 1 << i;
        }
        a1++;
    }
    *a0 = mask;
}
