/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800B3A0C(int a0) {
    (*((char**)&D_80208FB4)) += a0;
    if (((char*)D_80208FB4)[1] == 0) {
        (*((char**)&D_80208FB4)) = (*((char**)&D_80208FA4));
    }
}
