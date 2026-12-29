/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800FB4A8(u8 *arg0, f32 *arg1, f32 arg2) {
    if (D_8020AD74->unk25 & 0x80) {
        if ((arg0[0] ^ D_8020AD64->unk26) & 0x80) *arg1 += arg2; else *arg1 -= arg2;
    } else {
        if (((arg0[0] ^ D_8020AD64->unk26) & 0x80) == 0) *arg1 += arg2; else *arg1 -= arg2;
    }
}
