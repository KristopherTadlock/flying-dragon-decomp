/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


int func_800F1520(void) {
    short a;
    short v;
    a = (D_8020AD60->unk42);
    if (!(a & 0x380)) {
        return 0;
    }
    {
        v = (D_8020AD64->unk14);
        if (v == 0x17 || v == 0x10 || v == 0x12) {
            if ((D_8020AD64->unk26) & 0x80) {
                if ((D_8020AD60->unk44) & 0x60) {
                    goto check;
                }
            } else if ((D_8020AD60->unk44) & 0xa0) {
            check:
                if ((a & 0x100) && func_800F15E4(D_8020AD60, a) == 1) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
