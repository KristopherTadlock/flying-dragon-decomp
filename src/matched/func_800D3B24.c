/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */




void func_800D3B24(void)
{
    if (func_800CE1A0(D_801304C0[D_8020AD74->unk174]) != 0) {
        D_8020AD64->unk36 = 0x4F;
        D_8020AD64->unk28 |= 0xA0;
        D_8020AD60->unk1C8 = 0;
        D_8020AD60->unk2 = 8;
        if (D_8020FED4 == 0) {
            D_8020AD60->unk2 = 0x10;
        }
        func_800D1ACC(&D_8020AD60);
    }
}
