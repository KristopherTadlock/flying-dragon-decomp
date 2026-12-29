#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

extern int func_8010B2F0_func_801049D0(void);
extern void func_8010B310_func_801049D0(int);
int func_801049D0(void) {
    register int s0;
    int unk4;
    s0 = func_8010B2F0_func_801049D0();
    unk4 = D_801343B0->unk4;
    func_8010B310_func_801049D0(s0);
    return unk4;
}
