/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_8010AE40(char *, s16);
s32 func_800AC160(u8, u32);
void func_8010AFF0(char *);
void func_80096450(s32);
void func_800ABF74(u8 arg0) {
    u32 i;
    if (((char**)&D_80200AA8)[arg0] != 0 && (*((s16*)((char*)(((char**)&D_80200AA8)[arg0])+0xE))) != 0) {
        i = 0; do {
            func_8010AE40(((char*)&D_80200A50), D_80200AB8[arg0][i]);
            if (func_800AC160(arg0, i) == 1) {
                func_8010AFF0(((char*)&D_80200A50));
                func_80096450(1);
            }
            i++;
        } while (i < (u32) (*((s16*)((char*)(((char**)&D_80200AA8)[arg0])+0xE))));
    }
}
