/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



  
void func_800C4AA8(s32 arg0, s32 arg1) {
    gameSetTextArchiveStream(((char*)&gameTextLayer0), 4, 0x14, arg0, 0);
    D_8020A730 = 4; D_8020A734 = 0x14; D_8020A738 = 2; D_8020A73C = 0;
    D_8020A740 = 0; D_8020A744 = arg1;
    if ((D_8020C038 == 0 ? gamePadHeld : gamePad2Held) & 0x1000) D_8020A72C = 1;
}
