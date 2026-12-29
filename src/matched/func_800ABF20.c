/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_800ABF20(u8 a0, int a1) {
    alSndpSetSound(((char*)&D_80200A50), D_80200AB8[a0][a1]);
    alSndpStop(((char*)&D_80200A50));
}
