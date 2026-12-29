/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int func_800F42AC(void) {
    int diff;
    diff = (*((s16*)((char*)(&D_8020B780)+0x30))) - (*((s16*)((char*)(&D_8020AEA8)+0xA)));
    if (diff != 0) {
        return diff;
    }
    diff = (*((s16*)((char*)(&D_8020B780)+0x48C))) - (*((s16*)((char*)(&D_8020AEA8)+0x306)));
    if (diff != 0) {
        return diff;
    }
    return diff;
}
