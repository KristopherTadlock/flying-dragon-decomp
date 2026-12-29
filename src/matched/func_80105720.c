/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



/* osContSetCh (func_80105720): Set the number of controller channels to poll. */
int osContSetCh(unsigned char a) {
    int x = 0;
    osSiGetAccess();
    if (a >= 5) D_8020E921 = 4; else D_8020E921 = a;
    D_8020E920 = -2;
    osSiRelAccess();
    return x;
}
