/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



s32 func_800AC160(unsigned char a0,int a1){
alSndpSetSound(((s32*)&D_80200A50),D_80200AB8[a0][a1]);
alSndpGetState(((s32*)&D_80200A50));
}
