/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_8011581C(char *arg0, char *arg1) {
    (*((s32*)((char*)(arg0)+0x8))) = (*((s32*)((char*)(arg1))));
    (*((s16*)((char*)(arg0)+0x1A))) = (*((s16*)((char*)(arg1)+0xC)));
    (*((s32*)((char*)(arg0)+0xC))) = (*((s32*)((char*)(arg1)+0x4)));
}
