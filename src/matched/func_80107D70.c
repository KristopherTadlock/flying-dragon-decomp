/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_80107D70(char *arg0) {
    if ((*((char**)((char*)(arg0)))) != 0) {
        (*((char**)((char*)((*((char**)((char*)(arg0)))))+0x4))) = (*((char**)((char*)(arg0)+0x4)));
    }
    if ((*((char**)((char*)(arg0)+0x4))) != 0) {
        (*((char**)((char*)((*((char**)((char*)(arg0)+0x4))))))) = (*((char**)((char*)(arg0))));
    }
}
