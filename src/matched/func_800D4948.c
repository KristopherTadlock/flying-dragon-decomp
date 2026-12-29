/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800D4948(char *arg0, char *arg1, char *arg2, s32 arg3) {
    u8 *p;
    switch (arg3) {
    case 0:
        p = (*((u8**)((char*)(arg2)+0x60)));
        (*((u8**)((char*)(arg1)+0x138))) = p;
        (*((u8**)((char*)(arg0)+0x5C))) = p;
        if ((*((u8*)((char*)(arg0)+0x26))) & 0x80) {
            *(*((u8**)((char*)(arg2)+0x60))) = 9;
        } else {
            *(*((u8**)((char*)(arg2)+0x60))) = 8;
        }
        (*((u8*)((char*)(arg0)+0x145))) = 1;
        break;
    case 1:
        p = (*((u8**)((char*)(arg2)+0x64)));
        (*((u8**)((char*)(arg1)+0x138))) = p;
        (*((u8**)((char*)(arg0)+0x5C))) = p;
        if ((*((u8*)((char*)(arg0)+0x26))) & 0x80) {
            *(*((u8**)((char*)(arg2)+0x64))) = 4;
        } else {
            *(*((u8**)((char*)(arg2)+0x64))) = 3;
        }
        (*((u8*)((char*)(arg0)+0x145))) = 2;
        break;
    case 2:
        p = (*((u8**)((char*)(arg2)+0x68)));
        (*((u8**)((char*)(arg1)+0x138))) = p;
        (*((u8**)((char*)(arg0)+0x5C))) = p;
        if ((*((u8*)((char*)(arg0)+0x26))) & 0x80) {
            *(*((u8**)((char*)(arg2)+0x68))) = 0xE;
        } else {
            *(*((u8**)((char*)(arg2)+0x68))) = 0xF;
        }
        (*((u8*)((char*)(arg0)+0x145))) = 3;
        break;
    }
    (*((s32*)((char*)(arg0)+0x54))) = 0x80;
    (*((s32*)((char*)(arg1)+0x13C))) = 3;
    (*((u8*)((char*)(arg0)+0x58))) = 3;
    (*((s32*)((char*)(arg1)+0x104))) &= 0xFFFDFFFF;
}
