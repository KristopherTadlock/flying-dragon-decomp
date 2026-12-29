/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_80114970(u8 a) {
    Struct_D_8020FDB0 *ptr; Struct_D_8020FDB0 temp; int i;
    ptr=((Struct_D_8020FDB0*)&D_8020FDB0);
     D_8020E920=a;
     D_8020FDEC=1;
    
    (temp.unk0) = 0xFF;
    (temp.unk1) = 1;
    (temp.unk2) = 3;
    (temp.unk3) = a;
    (temp.unk4) = 0xFF;
    (temp.unk5) = 0xFF;
    (temp.unk6) = 0xFF;
    (temp.unk7) = 0xFF;
    for (i = 0; i < D_8020E921; i++)
        *ptr++ = temp;
    (ptr->unk0) = 0xFE;
}
