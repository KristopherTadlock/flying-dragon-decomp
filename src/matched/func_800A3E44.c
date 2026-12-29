/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800A3E44(void) {
    int i; short t;
    i = D_8016B438 >> 6;
    (D_8016B468[i].unk20) = *D_8016B434; D_8016B434++;
    t = *D_8016B434; D_8016B434++; (D_8016B468[i].unk24) = t * 0.015625f;
    t = *D_8016B434; D_8016B434++; (D_8016B468[i].unk28) = t * 0.015625f;
    t = *D_8016B434; D_8016B434++; (D_8016B468[i].unk2C) = t * 0.015625f;
    (D_8016B468[i].unk30) = *D_8016B434; D_8016B434++;
}
