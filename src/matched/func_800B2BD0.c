/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"

Struct_801224C0 *func_800B2F00();
void func_800B2EA8();
void func_800B2BD0(Struct_801224C0 *arg0) {
    Struct_801224C0 *p;
    if (D_80209004 == 0) {
        p = func_800B2F00(0xC);
        func_800B2EA8(p, 4, 0xC);
        (*((u8*)&(p->unk8))) = ((unsigned int)arg0 - (unsigned int)D_801224C0) / 0x2D8;
    }
}
