/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Requires proposals/globals-f974-u32.diff (D_8013F974/97C/980/984 u32). */
#include "types.h"
#include "structs.h"
#include "globals.h"

s32 func_80102070(char *, s32 *, s32);
s32 func_800965DC(s8, s8);
s32 func_80098B28(void);
void func_8009ACEC(void);
void func_8009732C(void);
s32 func_80096450(s32 arg0) {
    s32 v1;
    arg0 /= 2;
    if (arg0 == 0) {
        arg0 = 1;
    }
    do {
        v1 = func_80102070(D_8013F9B0, 0, 1);
        v1 = D_80122498;
    } while (v1 < arg0);
    D_80122498 = 0;
    D_8013F974 &= 0xFF3FFF3F;
    arg0 = v1 - arg0;
    D_8013F974 |= func_800965DC(D_8013F988, D_8013F989);
    D_8013F974 |= func_800965DC(D_8013F98A, D_8013F98B) << 0x10;
    D_8013F980 = D_8013F974 >> 0x10;
    D_8013F97C = ~D_8013F970 & D_8013F974;
    D_8013F970 = D_8013F974;
    D_8013F984 = D_8013F97C >> 0x10;
    func_80098B28();
    D_80122488++;
    if ((*((void (**)(s32*))&D_8012247C)) != 0) {
        (*((void (**)(s32*))&D_8012247C))(&D_80122488);
    }
    if (D_80122460 != 0) {
        func_8009ACEC();
    }
    if (D_8013FA24 != 0 && D_8013FA24 < 0xE) {
        func_8009732C();
    }
    return arg0;
}
