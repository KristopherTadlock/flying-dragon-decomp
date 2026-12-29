/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

  
u8 func_800AA280(void) {
    u8 c;
    osCreateMesgQueue(&D_80181DD0, &D_80181DE8, 1);
    osSetEventMesg(5, &D_80181DD0, 0);
    osContInit(&D_80181DD0, &c, &D_80181E50);
    return c;
}
