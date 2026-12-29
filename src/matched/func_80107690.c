/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


int func_80107690(char *a0) {
    int ret;
    if ((*((s32*)((char*)(a0)))) & 5) {
        ret = func_8010E194(a0);
        if (ret == 0) {
            (*((s32*)((char*)(a0)))) &= ~4;
        }
    } else {
        ret = 5;
    }
    return ret;
}
