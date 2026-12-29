/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800F9AA8();
void func_800F9B34(void) {
    char *p; char *end;
    p = (char *)D_8020AEA8; end = (char *)&D_8020B4A0;
    do { func_800F9AA8(p); p += 0x2FC; } while (p != end);
}
