/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800D7104(void) {
    int i;
    if ((D_8020AD60->unk67) >= 15) {
        (D_8020AD60->unk67)--;
        for (i = 1; i < 32; i++) {
            ((u8*)((char*)(D_8020AD60)+0x2C5))[i] = ((u8*)((char*)(D_8020AD60)+0x2C5))[i + 1];
        }
    }
    if ((D_8020AD60->unk6D) >= 9) {
        (D_8020AD60->unk6D)--;
        for (i = 1; i < 10; i++) {
            ((u8*)((char*)(D_8020AD60)+0x2E5))[i] = ((u8*)((char*)(D_8020AD60)+0x2E5))[i + 1];
        }
    }
}
