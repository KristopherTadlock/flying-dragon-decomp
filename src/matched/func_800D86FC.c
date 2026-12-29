/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800D86FC(char *arg0) {
    int i;
    for (i = 0; i < 15; i++) {
        switch (((u8*)((char*)(arg0)+0x434))[i]) {
        case 0xC0:
            (*((s32*)((char*)(arg0)+0x2F0))) |= 0x10000000;
            (*((s32*)((char*)(arg0)+0x2F4))) |= 0x10000000;
            (*((s32*)((char*)(arg0)+0x420))) = 0x1E;
            break;
        case 0xC1:
            if ((*((u8*)((char*)(arg0)+0x1A4))) == 0) {
                (*((u8*)((char*)(arg0)+0x1A4)))++;
            }
            break;
        }
    }
}
