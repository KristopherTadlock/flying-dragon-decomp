/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

u8 func_800D8B28(void *arg0, u8 arg1, u8 arg2) {
    Struct_8020B4A0 *base;
    char *p;
    if (arg0 == (*((void**)&D_8020AD64))) {
        base = ((Struct_8020B4A0*)&D_8020B4A0);
    } else {
        base = ((Struct_8020B4A0*)&D_8020B610);
    }
    p = (*((char**)((char*)(base)+0x78)));
    while ((*((s16*)((char*)(p)))) != 0xFF) {
        if ((*((s16*)((char*)(p)))) == arg1 && (*((s16*)((char*)(p)+0x4))) == arg2) {
            return (*((s16*)((char*)(p)+0x6))) & 0xF;
        }
        p += 12;
    }
    return 0;
}
