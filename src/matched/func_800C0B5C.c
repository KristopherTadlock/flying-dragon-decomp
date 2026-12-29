/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_800C0B5C(char *a, char *b) {
    char *x = a;
    char *y = b;
    func_800C0974((*((void**)((char*)(x)+0x10))), (*((void**)((char*)(y)+0x10))));
    (*((s32*)((char*)(&((*((char (*)[16])((char*)(y))))))))) = (*((s32*)((char*)(&((*((char (*)[16])((char*)(x)))))))));
    (*((s32*)((char*)(&((*((char (*)[16])((char*)(y))))))+0x4))) = (*((s32*)((char*)(&((*((char (*)[16])((char*)(x))))))+0x4)));
    (*((s32*)((char*)(&((*((char (*)[16])((char*)(y))))))+0x8))) = (*((s32*)((char*)(&((*((char (*)[16])((char*)(x))))))+0x8)));
    (*((s32*)((char*)(&((*((char (*)[16])((char*)(y))))))+0xC))) = (*((s32*)((char*)(&((*((char (*)[16])((char*)(x))))))+0xC)));
}
