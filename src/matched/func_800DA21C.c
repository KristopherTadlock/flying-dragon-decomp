/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800DA21C(int arg0) {
    int var;
    Struct_8020B780 *p;
    int a;
    p = &D_8020B780[arg0];
    if (arg0 == 0) {
        var = D_8020C268;
    } else {
        var = D_8020C269;
    }
    p->unk3FC = var;
    p->unk1A5 = D_8012FCC0[var];
    a = p->unk1A5;
    if (a < p->unk1A4) {
        p->unk1A4 = a;
    }
}
