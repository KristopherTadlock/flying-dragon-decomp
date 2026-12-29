/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800FB4A8(u8 *arg0, f32 *arg1, f32 arg2) {
    if (D_8020AD74->unk25 & 0x80) {
        if ((arg0[0] ^ D_8020AD64->unk26) & 0x80) *arg1 += arg2; else *arg1 -= arg2;
    } else {
        if (((arg0[0] ^ D_8020AD64->unk26) & 0x80) == 0) *arg1 += arg2; else *arg1 -= arg2;
    }
}
