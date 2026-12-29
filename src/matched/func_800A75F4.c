/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"

extern int func_800F8840(void);

void func_800A75F4(void) {
    int v0;
    if (D_8020C03C & 0x80) return;
    if (D_8020C070) return;
    if (D_8020C05C < 0xFFFF) {
        if (!(*(Struct_8020FE80*)((char*)&D_8020FE80 + (0)*248)).unk54) D_8020C05C += 1;
        else D_8020C05C += 2;
    }
    v0 = func_800F8840() ? 0 : (*(Struct_8020FE80*)((char*)&D_8020FE80 + (0)*248)).unkF4;
    if (D_801302B4[v0] < D_8020C05C + 0x3C) return;
    if (!(*(Struct_8020FE80*)((char*)&D_8020FE80 + (0)*248)).unk54) D_8020C060 += 1;
    else D_8020C060 += 2;
}
