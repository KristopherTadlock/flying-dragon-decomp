/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800DF26C(int arg0, int arg1)
{
    Struct_8020AEA8 *p;

    p = &D_8020AEA8[arg0];
    p->unk40 = 0;
    if (arg1 & 0x40) {
        p->unk40 |= 1;
    }
    if (arg1 & 0x80) {
        p->unk40 |= 2;
    }
}
