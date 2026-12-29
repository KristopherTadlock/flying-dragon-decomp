/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_800EBDF4(void) {
    if ((D_8020AD5C->unk126) != 0) {
        func_800FCFC4();
    }
    if ((D_8020AD5C->unk190) == 0x14) {
        (D_8020AD74->unk25) |= 0x20;
        (D_8020AD74->unk42) = 0x11;
        func_800F5A8C();
    }
}
