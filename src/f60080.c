#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800F53E0();
void func_800F5480(int arg0) {
    Struct_801224C0 *p;
    p = D_801224C0 + arg0;
    (p->unk28) = (p->unk170);
    func_800F53E0(p, ((char*)&D_8020B780) + arg0 * 0x45C, arg0);
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800F54F8(void) {}
