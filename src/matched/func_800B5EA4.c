/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */







void func_800B5EA4(void) {
    char *p;
    gameLoadIndexedTextureDesc(1);
    p = func_800C08AC();
    (*((s32*)((char*)(p)+0xC))) = 10;
    func_800B44D0(1);
    do {
        func_800B44D0(1);
    } while (func_800C10D8(p) != 0);
    func_800C07EC(1);
}
