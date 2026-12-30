/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void gameWriteMatchEventEffectSpawn(unsigned short arg0, unsigned short arg1, unsigned short arg2, char *arg3, int arg4, int arg5, int arg6, float arg7, int arg8, int arg9) {
    char *p;
    p = gameAllocMatchEventRecord(0x3C);
    gameWriteMatchEventHeader(p, 2, 0x3C);
    (*((u16*)((char*)(p)+0x8))) = arg0;
    (*((u16*)((char*)(p)+0xA))) = arg1;
    (*((u16*)((char*)(p)+0xC))) = arg2;
    (*((char**)((char*)(p)+0x10))) = arg3;
    if (arg3 != 0) {
        (*((f32*)((char*)(p)+0x14))) = (*((f32*)((char*)(arg3))));
        (*((f32*)((char*)(p)+0x18))) = (*((f32*)((char*)(arg3)+0x4)));
        (*((f32*)((char*)(p)+0x1C))) = (*((f32*)((char*)(arg3)+0x8)));
        (*((s32*)((char*)(p)+0x20))) = (*((s32*)((char*)(arg3)+0xC)));
        (*((char**)((char*)(p)+0x10))) = (char *)&(*((f32*)((char*)(p)+0x14)));
    }
    (*((s32*)((char*)(p)+0x24))) = arg4;
    (*((s32*)((char*)(p)+0x28))) = arg5;
    (*((s32*)((char*)(p)+0x2C))) = arg6;
    (*((f32*)((char*)(p)+0x30))) = arg7;
    (*((s32*)((char*)(p)+0x34))) = arg8;
    (*((s32*)((char*)(p)+0x38))) = arg9;
}
