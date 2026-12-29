/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800F99A8(Struct_8020AEA8 *arg0);
void func_800F9A60(void) {
    Struct_8020AEA8 *p = &D_8020AEA8, *end = &D_8020B4A0;
    do {
        func_800F99A8(p);
        p++;
    } while (p != end);
}
