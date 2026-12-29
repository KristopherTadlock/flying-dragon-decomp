/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



int func_800B035C(char *arg0) {
    int ret;
    if ((*((s32*)((char*)(arg0)+0x10))) == 0) {
        ret = func_8011CC2C((*((s32*)((char*)(arg0)+0xC))), arg0);
        if (ret == 5) {
            (*((u32*)((char*)(arg0)+0x104))) |= 0xc0000000;
        }
    } else {
        ret = func_8011CBAC((*((s32*)((char*)(arg0)+0xC))), arg0);
        if (ret == 1) {
            (*((u32*)((char*)(arg0)+0x104))) |= 0xc0000000;
        }
    }
    return ret;
}
