/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void gameTilemapDescRebase(int *arg0) {
    arg0[0] += (int)arg0;
    arg0[1] += (int)arg0;
    arg0[2] += (int)arg0;
    arg0[3] += (int)arg0;
}
