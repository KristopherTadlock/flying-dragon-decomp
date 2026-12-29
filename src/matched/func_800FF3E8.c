/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800FF3E8(char *arg0) {
    if ((((*((s32*)((char*)(arg0)+0x8))) == 1) || ((*((s32*)((char*)(arg0)+0x8))) == 2)) && ((*((s32*)((char*)(arg0)+0x190))) == 0)) {
        (*((f32*)((char*)(arg0)+0x1A0))) = (*((f32*)((char*)(arg0)+0x2C8)));
        (*((f32*)((char*)(arg0)+0x1A8))) = (*((f32*)((char*)(arg0)+0x2CC)));
        return;
    }
    (*((f32*)((char*)(arg0)+0x2C8))) = (*((f32*)((char*)(arg0)+0x1A0)));
    (*((f32*)((char*)(arg0)+0x2CC))) = (*((f32*)((char*)(arg0)+0x1A8)));
}
void func_800FF438(void) {}
