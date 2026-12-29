/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800B9D90(void) {
    if (D_80209234 & 1) {
        D_80209238[D_802091C8] |= 1;
    }
    if (D_80209234 & 2) {
        D_80209238[D_802091C8] |= 2;
    }
    if (D_80209234 & 4) {
        D_80209238[D_802091C8] |= 4;
    }
    if (D_80209234 & 8) {
        D_80209238[D_802091C8] |= 8;
    }
    if (D_80209234 & 0x10) {
        D_80209238[D_802091C8] |= 0x10;
    }
    if (D_80209234 & 0x20) {
        D_80209238[D_802091C8] |= 0x20;
    }
}
