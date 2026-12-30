/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void gameClearEffectSystemPointers(void) {
    D_8020A7E0 = D_8020A7E4 = 0;
    D_8020A7D4 = D_8020A7D8 = 0;
    D_8020A7D0 = 0;
    D_8020A7DC = 0;
    D_8020A7EC = D_8020A7F0 = D_8020A7F4 = 0;
}
