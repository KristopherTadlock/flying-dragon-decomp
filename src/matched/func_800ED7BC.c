/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int func_800ED7BC(int a0) {
    if (a0 >= 0x13 && a0 < 0x18) {
        switch (*(short *)((*((char**)&D_8020AD64)) + 4)) {
        case 0x13:
            switch (a0) {
            case 0x14: a0 = 0x10E; break;
            case 0x15: a0 = 0x10F; break;
            case 0x16: break;
            case 0x17:
            case 0xAA: a0 = 0x111; break;
            default: break;
            }
            break;
        case 0x14:
            switch (a0) {
            case 0x13: a0 = 0x112; break;
            case 0x15: a0 = 0x113; break;
            case 0x16: break;
            case 0x17: a0 = 0xAA; break;
            default: break;
            }
            break;
        case 0x15:
            switch (a0) {
            case 0x13: a0 = 0x115; break;
            case 0x14: a0 = 0x116; break;
            case 0x16: break;
            case 0x17:
            case 0xAA: a0 = 0x118; break;
            default: break;
            }
            break;
        case 0x17:
        case 0xAB:
            switch (a0) {
            case 0x13: a0 = 0x11D; break;
            case 0x14: a0 = 0xAB; break;
            case 0x15: a0 = 0x11E; break;
            case 0x16: break;
            default: break;
            }
            break;
        default:
            break;
        }
    }
    if (a0 == 0xAA) {
        switch ((unsigned char)((char*)D_8020AD64)[0x4D]) {
        case 1: a0 = 0x111; break;
        case 3: a0 = 0x118; break;
        case 5: a0 = 0x11C; break;
        }
    }
    return a0;
}
