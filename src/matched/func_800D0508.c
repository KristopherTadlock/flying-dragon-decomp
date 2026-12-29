/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800D055C(void);
void func_800D07A0(void);
void func_800D0508(void) {
    if ((D_8020C050 == 0) && !(D_8020AD64->unk35 & 0xC)) {
        func_800D055C();
        return;
    }
    func_800D07A0();
}
