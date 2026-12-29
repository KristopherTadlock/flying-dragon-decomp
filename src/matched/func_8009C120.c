/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */





void func_8009C120(int arg0) {
    osCreateThread(&D_80146C50, 6, func_8009BD00, arg0, &D_80148E08, 10);
    osStartThread(&D_80146C50);
}
