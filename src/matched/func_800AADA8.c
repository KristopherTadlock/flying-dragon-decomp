/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800AADA8(void) {
    int i;
    for (i = 0; i < 2; i++) {
        if ((*(Struct_D_80182000*)((char*)&D_80182000 + (i)*20)).unk6 == 2) { (*((s16*)&((*(Struct_D_80182000*)((char*)&D_80182000 + (i)*20)).unk8))) = 3; }
    }
}
