#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

int func_8010B2F0(void);
void func_8010B310_func_80114610(int);

void func_80114610(int a0) {
    register int s = func_8010B2F0();
    D_801342A0 |= a0;
    func_8010B310_func_80114610(s);
}
