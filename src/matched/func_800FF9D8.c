/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800FF9D8(void) {
    Struct_801224C0 *e; unsigned char *p; short v;
    e = &D_801224C0[D_8020AE9C];
    p = (D_8020AD68->unkB8);
    if (0xFF != *p) {
        v = (D_8020AD64->unk4);
        for (;;) {
            if (v == (short)*p) break;
            p++;
            if (0xFF == *p) break;
        }
    }
    if (0xFF == *p) (D_8020AD60->unk7A) &= 0xF7;
    if ((D_8020AD64->unk4) == 0 && D_8020C050 != 0) return;
    (D_8020AD64->unk16) = (e->unk190);
}
