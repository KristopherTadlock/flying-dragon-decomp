/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_8009B70C(char *a0, int a1) {
    char *s0;
    s0 = (*((char**)((char*)(a0)+0x668)));
    while (s0 != 0) {
        func_80104470((*((void**)((char*)(s0)+0x4))), a1, 0);
        s0 = (*((char**)((char*)(s0))));
    }
}
