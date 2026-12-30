/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_800B2BD0(Struct_801224C0 *arg0) {
    Struct_801224C0 *p;
    if (gameMatchEventLogEnded == 0) {
        p = gameAllocMatchEventRecord(0xC);
        gameWriteMatchEventHeader(p, 4, 0xC);
        (*((u8*)&(p->unk8))) = ((unsigned int)arg0 - (unsigned int)D_801224C0) / 0x2D8;
    }
}
