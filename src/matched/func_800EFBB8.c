/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


int func_800EFBB8(short arg0, unsigned short arg1, short arg2, short arg3) {
    if (func_800ED978(arg1) == 0) {
        return 0;
    }
    D_8020AD64->unk29 |= 0x80;
    D_8020AD5C->unk104 |= 0x40000;
    D_8020AD64->unk49 |= 0x20;
    return 1;
}
