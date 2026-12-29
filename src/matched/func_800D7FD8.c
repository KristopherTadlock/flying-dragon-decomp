/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_8009B2A4(s32, void *);
void func_800D7EBC(Struct_8020B780 *);
void func_800D8C18(s32, s32);

void func_800D7FD8(s32 arg0, s32 arg1, s32 arg2) {
    func_8009B2A4((*((u8*)((char*)(&D_8020B780)+0x3C))) * 2 + 6, ((char*)&D_8020B4A0));
    func_8009B2A4((*((u8*)((char*)(&D_8020B780)+0x498))) * 2 + 7, ((char*)&D_8020B610));
    if (D_8020FED4 != 0) {
        if (arg2 == 0) {
            func_800D8C18(arg0, arg1);
            return;
        }
        func_800D7EBC(&((Struct_8020B780 *)((Struct_8020B780*)&D_8020B780))[arg0]);
        return;
    }
    (*((u8*)((char*)(&D_8020B780)+0x2EC))) = (*((u8*)((char*)(&D_8020B780)+0x748))) = 0xFF;
}
