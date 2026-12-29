/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


int func_800C9D5C(char *arg0) {
    char *p;
    int v;
    p = (*((char**)((char*)(arg0)+0x70)));
    v = (*((s32*)((char*)(p)+0x8)));
    if (v != -1) {
        if (v < 0xA4 || v >= 0xA8) {
            (*((u16*)((char*)(arg0)))) = (*((u16*)((char*)(arg0)))) & 0xDFFF; (*((u8*)((char*)(arg0)+0x5F))) = 0xE6;
        }
    }
    if ((*((u8*)((char*)(arg0)+0x5B))) == 0) {
        (*((u16*)((char*)((*((char**)((char*)(arg0)+0x74))))+0x14))) = 0xFFFF;
        return 0;
    }
    return func_800C9490(arg0, 0x18, 0, 0xF, 2);
}
