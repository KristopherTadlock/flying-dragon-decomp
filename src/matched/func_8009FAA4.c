/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"

int func_800967CC(int, int, int);
void func_800ACBFC(int, int, int, int, int, int, int, int, int, int);
int func_8009FAA4(int arg0, int arg1) {
    int temp;
    temp = func_800967CC(((Struct_D_80127564*)&D_80127564)[arg0].unk0, 0, ((Struct_D_80127564*)&D_80127564)[arg0].unk4 - ((Struct_D_80127564*)&D_80127564)[arg0].unk0);
    func_800ACBFC(arg1, temp, 0, 0, D_80122420, D_80122424, 0, 0, 0x400, 0x400);
    return temp;
}
