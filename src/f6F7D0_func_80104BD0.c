#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

int func_8010B2F0(void);
void func_8010B310_func_80104BD0(int);

void func_80104BD0(float a0) {
    register int s = func_8010B2F0();
    D_801343B4->unk24 = a0;
    D_801343B4->unk0 |= 4;
    func_8010B310_func_80104BD0(s);
}
