/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

int func_800ED978(int arg0);
int func_800EFD68(int arg0, unsigned short arg1, int arg2, int arg3) {
    if (func_800ED978(arg1) == 0) {
        return 0;
    }
    D_8020AD64->unk49 |= 0x20;
    return 1;
}
