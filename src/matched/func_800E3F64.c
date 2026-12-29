/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800E3F64(void) {
    Struct_8020B780 *p;
    if ((D_8020AD6C->unk126) != 0) {
        if (D_8020FED4 != 0) {
            p = D_8020AD64;
        } else {
            p = D_8020AD64;
            if (((p->unk3F) & 8) == 0) return;
        }
        (p->unk4A) |= 0x10;
    }
}
