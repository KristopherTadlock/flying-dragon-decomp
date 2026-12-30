/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void gameFreePaletteCycleLayer(void) { if (gamePaletteCycleState != 0) { gamePaletteCycleState = 0; gameFree(gamePaletteCycleLayerDesc); } }
