/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int func_800FF29C(Struct_D_8012C3C4 *arg0, char *arg1, char *arg2) {
    s16 *p;
    if (((*((s32*)((char*)(arg1)+0x2F0))) << 2) < 0) {
        return 0;
    }
    for (p = (*((s16**)((char*)(arg2)+0x130))); *p != 0xFFF; p++) {
        if (*p == (arg0->unk8)) {
            return 0;
        }
    }
    return 1;
}
