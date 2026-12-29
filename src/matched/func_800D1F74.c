/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800D1F74(void) {
    s16 *arr; s32 val; u8 i;
    arr = D_8020AD68->unkC;
    val = D_8020AD5C->unk16C;
    i = 3;
    do { i--; if (i <= 0) break; if (val < arr[i]) break; } while (1);
    D_8020AD64->unk28 = i;
}
