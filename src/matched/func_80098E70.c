/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int gameSetScreenFadeState(int a) {
    int old;
    D_80123138 = 0;
    old = gameScreenFadeState;
    gameScreenFadeState = a;
    return old;
}
