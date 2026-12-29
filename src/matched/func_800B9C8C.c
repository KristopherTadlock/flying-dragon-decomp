/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_800B9C8C(char *arg0, unsigned char arg1, int arg2) {
    char sp[24];
    int i;
    for (i = 0; i != 0xC8; i++) {
        func_800CB6A0(i, &sp);
        if ((*((u8*)((char*)(&(sp))+0x5))) == arg1 && arg2 == (*((u8*)((char*)(&(sp))+0x6))) && func_800B9998(i) != 0xFF) {
            ((char *)arg0)[(*((s32*)((char*)(arg0)+0x190))) * 2] = i;
            (*((s32*)((char*)(arg0)+0x190))) += 1;
        }
    }
}
