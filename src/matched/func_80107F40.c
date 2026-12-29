/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

char *func_80107F40(void) {
    Struct_D_801342F0 *head = D_801342F0;
    char *ret = 0;
    char *n = (*((char**)((char*)(head)+0x2C)));
    if (n != 0) {
        ret = n;
        (*((char**)((char*)(head)+0x2C))) = (*((char**)((char*)(n))));
        (*((char**)((char*)(n)))) = 0;
    }
    return ret;
}
