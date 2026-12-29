/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

s32 func_800C9FE8(); void func_800B3A40(s32,s32,s32,s32,s32,s32,s32,f32,s32,s32);

s32 func_800C9730(char *arg0, s32 arg1) {
    (*((s32*)((char*)(arg0)+0x40))) = arg1;
    if (func_800C9FE8(arg0, arg1) == 0 || ((*((u16*)((char*)(arg0)))) & 0x5000) != 0) {
        (*((u16*)((char*)(arg0)))) |= 0x1000;
        (*((u16*)((char*)((*((char**)((char*)(arg0)+0x74))))+0x14))) = 0xFFFF;
        if (D_80208FA0 == 0)
            func_800B3A40((*((u16*)((char*)(arg0)))), (*((u16*)((char*)((*((char**)((char*)(arg0)+0x74))))+0x16))), 0, 0, 0, 0, 0, 0.0f, 0, 0);
        return 0;
    }
    return 1;
}
