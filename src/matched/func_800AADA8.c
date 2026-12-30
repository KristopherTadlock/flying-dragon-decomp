/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void gameStopRumbleMotors(void) {
    int i;
    for (i = 0; i < 2; i++) {
        if ((*(Struct_D_80182000*)((char*)&gamePakRecords + (i)*20)).pakType == 2) { (*((s16*)&((*(Struct_D_80182000*)((char*)&gamePakRecords + (i)*20)).motorCommand))) = 3; }
    }
}
