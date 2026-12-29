/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800F54F8();
void func_800D2574();
int func_800E6E64();
void func_800E6E08(void) {
    if (((*((u32*)&(D_8020AD5C->unk104))) >> 30) != 0) {
        func_800F54F8();
        func_800D2574();
    }
    if (func_800E6E64() == 1) {
        func_800F54F8();
    }
}
