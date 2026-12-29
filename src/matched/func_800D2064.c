/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800D2064(void) {
    short x;
    x = (D_8020AD64->unk28) & 3;
    if (x < 2) {
        (D_8020AD64->unk28) = ++x;
        (D_8020AD60->unk1C8) = 0;
    }
}
