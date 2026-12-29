/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_800F4CD0(void) {
    func_800B4ADC();
    if ((D_8020C050 & 1) == 0) {
        D_8020C050 |= 1;
        D_8020C054 = 0xC8;
    }
    D_801224A4 &= ~0x40000000;
    (*((u8*)((char*)(D_801224C0)+0x598))) = 0;
    (D_801224C0->unk2C0) = (*((u8*)((char*)(D_801224C0)+0x598)));
}
