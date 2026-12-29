#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

int func_8010B2F0();
void func_8010B310_func_801040F0();
void func_801040F0(int a0, int a1, int a2) {
    register int mask = func_8010B2F0();
    D_801343B4->unk10 = a0;
    D_801343B4->unk14 = a1;
    D_801343B4->unk2 = a2;
    func_8010B310_func_801040F0(mask);
}
