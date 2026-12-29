/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800A32C0(void)
{
    int i;

    i = D_8016B438 >> 6;
    D_8016B468[i].unk10 = D_8016B438 | 0x8000;
    D_8016B468[i].unk14 = *(*((s16**)&D_8016B434))++;
    D_8016B468[i].unk18 = *(*((s16**)&D_8016B434))++;
    D_8016B468[i].unk1C = *(*((s16**)&D_8016B434))++;
}
