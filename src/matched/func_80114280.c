/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */




void func_80114280(unsigned int mask) {
    register int s;
    s = func_8010B2F0();
    D_801342A0 &= ~(mask & ~0x401);
    func_8010B310(s);
}
