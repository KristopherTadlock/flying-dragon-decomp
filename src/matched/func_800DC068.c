/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


int func_800DC068(Struct_D_801343C0 *arg0, Gfx *arg1) {
    Gfx arr[4];
    int r;
    unsigned int n;
    n = 0;
    if ((*((u16*)((char*)(arg0)))) != 0xFF) {
        (*((s32*)((char*)(((char*)(arr)+(n)*8))))) = 0;
        (*((u8*)((char*)(((char*)(arr)+(n)*8))+0x4))) = (*((u16*)((char*)(arg0))));
        n++;
    }
    if ((*((u16*)((char*)(arg0)+0xA))) != 0xFF) {
        (*((s32*)((char*)(((char*)(arr)+(n)*8))))) = 1;
        (*((u8*)((char*)(((char*)(arr)+(n)*8))+0x4))) = (*((u16*)((char*)(arg0)+0xA)));
        n++;
    }
    if ((*((u16*)((char*)(arg0)+0x14))) != 0xFF) {
        (*((s32*)((char*)(((char*)(arr)+(n)*8))))) = 2;
        (*((u8*)((char*)(((char*)(arr)+(n)*8))+0x4))) = (*((u16*)((char*)(arg0)+0x14)));
        n++;
    }
    if ((*((u16*)((char*)(arg0)+0x1E))) != 0xFF) {
        (*((s32*)((char*)(((char*)(arr)+(n)*8))))) = 3;
        (*((u8*)((char*)(((char*)(arr)+(n)*8))+0x4))) = (*((u16*)((char*)(arg0)+0x1E)));
        n++;
    }
    if (n == 0) return 0;
    r = func_80098B28() % n;
    *arg1 = arr[r];
    return 1;
}
