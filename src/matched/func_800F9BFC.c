/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800F9B7C();
void func_800F9BFC(void) {
    char *p = &D_8020AEA8, *end = &D_8020B4A0;
    do {
        func_800F9B7C(p);
        p += 0x2FC;
    } while (p != end);
}
