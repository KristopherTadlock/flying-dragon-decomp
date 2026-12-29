/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800F53E0(char *arg0, char *arg1) {
    float angle;
    (*((u8*)((char*)(arg1)+0x35))) &= 0x7F;
    (*((u8*)((char*)(arg1)+0x26))) &= 0x7F;
    angle = (*((f32*)((char*)(arg0)+0x28))) + D_8013FCCC;
    if (360.0 <= (double)angle) {
        angle = (float)((double)angle - 360.0);
    }
    if (angle > 90.0f && angle < 270.0f) {
        (*((u8*)((char*)(arg1)+0x35))) |= 0x80;
        (*((u8*)((char*)(arg1)+0x26))) |= 0x80;
    }
}
