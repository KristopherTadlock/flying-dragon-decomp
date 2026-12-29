/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

u8 func_800D8A0C(s32 arg0, u8 *arg1) {
    u8 var;
    switch (arg0) {
    case 0:
        var = arg1[0xA];
        break;
    case 1:
        var = arg1[0xB];
        break;
    case 2:
        var = arg1[0xC];
        break;
    case 3:
        var = arg1[0xD];
        break;
    case 4:
        var = arg1[0xE];
        break;
    case 5:
        var = arg1[0xF];
        break;
    case 7:
        var = arg1[0x10];
        break;
    case 8:
        var = arg1[0x11];
        break;
    case 9:
        var = arg1[0x12];
        break;
    case 10:
        var = arg1[0x13];
        break;
    }
    return var;
}
