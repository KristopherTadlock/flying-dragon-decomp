/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_800C9858(char *a) {
    char *p;
    p = (*((char**)((char*)(a)+0x74)));
    (*((f32*)((char*)(p)+0xC))) += 1.0f;
    if ((*((f32*)((char*)(p)+0xC))) >= 36.0f) {
        (*((u16*)((char*)(a)))) &= 0xDFFF;
    }
    gameEndEffectObjectOnFlag4000OrFighterUnk2C1();
}
