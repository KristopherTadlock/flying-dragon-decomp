/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800DC350(int arg0, int arg1) {
    D_8020AE9C = arg0;
    D_8020AEA0 = arg1;
    D_8020AD5C = D_801224C0 + arg0;
    D_8020AD60 = &D_8020AEA8[arg0];
    D_8020AD64 = &D_8020B780[arg0];
    D_8020AD68 = &D_8020B4A0[arg0];
    D_8020AD6C = D_801224C0 + arg1;
    D_8020AD70 = &D_8020AEA8[arg1];
    D_8020AD74 = &D_8020B780[arg1];
    D_8020AD78 = &D_8020B4A0[arg1];
}
