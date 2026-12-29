/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


int func_800B98A0(char *arg0) {
    unsigned int s1;
    unsigned short s0;
    s1 = func_80098B28();
    s1 ^= func_80098B28();
    s1 += func_80098B28();
    s1 ^= func_80098B28();
    s1 >>= 8;
    s0 = s1 % (*((s32*)((char*)(arg0)+0x190)));
    if ((*((s32*)((char*)(arg0)+0x190))) == 0) {
        return 0xFF;
    }
    if (s0 == D_80209230) {
        for (; s0 == 0; s0--) {
            s1 = func_80098B28();
        }
        s0 = s1 % (*((s32*)((char*)(arg0)+0x190)));
    }
    D_80209230 = s0;
    return ((unsigned char *)((unsigned short *)arg0 + s0))[0];
}
