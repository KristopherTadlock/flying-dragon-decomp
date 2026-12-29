/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800DA290(int arg0) {
    unsigned char v;
    Struct_8020B780 *p;
    p = &D_8020B780[arg0];
    if (arg0 == 0) {
        v = D_8020C269;
    } else {
        v = D_8020C268;
    }
    (p->unk3FC) = v;

    (p->unk1A5) = D_8012FCC0[v];
    if ((p->unk1A5) < (p->unk1A4)) {
        (p->unk1A4) = (p->unk1A5);
    }
}
