/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void gameRemapPadButtons(s16 *a0, s16 *a1, s16 *a2, s16 *a3) {
    u16 in;
    u16 v;
    if (D_8013F96C != 0) {
        in = D_8013F976;
        v = 0;
        if (in & 0x800) v |= 0x1000;
        if (in & 0x400) v |= 0x2000;
        if (in & 0x200) v |= 0x4000;
        if (in & 0x100) v |= 0x8000;
        if (in & 0x8) v |= 0x40;
        if (in & 0x4) v |= 0x200;
        if (in & 0x2) v |= 0x80;
        if (in & 0x1) v |= 0x100;
        if (in & 0x20) v |= 0x20;
        if (in & 0x10) v |= 0x10;
        if (in & 0x8000) v |= 0x8;
        if (in & 0x4000) v |= 0x4;
        if (in & 0x1000) v |= 0x800;
        if (in & 0x2000) v |= 0x400;
        if (in & 0x40) v |= 0x1;
        if (in & 0x80) v |= 0x2;
        *a1 = ~*a0 & v;
        *a0 = v;
        in = D_8013F982;
        v = 0;
        if (in & 0x800) v |= 0x1000;
        if (in & 0x400) v |= 0x2000;
        if (in & 0x200) v |= 0x4000;
        if (in & 0x100) v |= 0x8000;
        if (in & 0x8) v |= 0x40;
        if (in & 0x4) v |= 0x200;
        if (in & 0x2) v |= 0x80;
        if (in & 0x1) v |= 0x100;
        if (in & 0x20) v |= 0x20;
        if (in & 0x10) v |= 0x10;
        if (in & 0x8000) v |= 0x8;
        if (in & 0x4000) v |= 0x4;
        if (in & 0x1000) v |= 0x800;
        if (in & 0x2000) v |= 0x400;
        if (in & 0x40) v |= 0x1;
        if (in & 0x80) v |= 0x2;
        *a3 = ~*a2 & v;
        *a2 = v;
    }
}
