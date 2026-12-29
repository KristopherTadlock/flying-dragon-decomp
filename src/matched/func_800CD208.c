/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800CD208(int a0, int a1, int a2) {
    Struct_D_80215BC0 *p;
    if (D_8020FE80.unk54 == 0 && D_8020FE80.unk64 < 2 && D_8020FE80.unk58 == 2 && D_8012249C == 0) {
        p = ((Struct_D_80215BC0*)((char*)&D_80215BC0 + (a0)*256));
        if (p->unkE6 < a1) {
            p->unkE6 = (unsigned int)a1 > 255 ? 255 : a1;
        }
        if (p->unkE7 < a2) {
            p->unkE7 = (unsigned int)a2 > 255 ? 255 : a2;
        }
    }
}
