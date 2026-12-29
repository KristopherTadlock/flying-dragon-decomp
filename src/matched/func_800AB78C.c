/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_800AB78C(int a0) {
    osCreateThread(D_801FE688, 5, func_800AB350, a0, ((char*)&D_80200838), 0x32);
    osStartThread(D_801FE688);
}
