/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_80107DA0(char *arg0, char **arg1) {
    (*((char**)((char*)(arg0)))) = *arg1;
    (*((char**)((char*)(arg0)+0x4))) = (char *) arg1;
    if (*arg1 != 0) {
        (*((char**)((char*)((*arg1))+0x4))) = arg0;
    }
    *arg1 = arg0;
}
