/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

int func_8010B2F0(void);
void func_8010B310(int);

void func_80114280(unsigned int mask) {
    register int s;
    s = func_8010B2F0();
    D_801342A0 &= ~(mask & ~0x401);
    func_8010B310(s);
}
