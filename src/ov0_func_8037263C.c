#include "common.h"

       
struct A_func_8037263C { u8 pad[0x78]; s32 arr[10]; u8 pad1b[0x18]; s16 fB8; s16 fBA; u8 pad2[0x36]; u16 fF2; u8 pad3[2]; u16 fF6; u16 fF8; u16 fFA; u8 pad4[2]; u16 fFE; };
struct D_func_8037263C { u8 pad[0x70]; s32 f70; u8 pad2[4]; s32 f78; u8 pad3[0xC]; s32 f88; u8 pad4[0x64]; s32 fF0; s32 fF4; s32 fF8; };
extern struct D_func_8037263C D_8020FE80_func_8037263C;
s32 func_8037263C(struct A_func_8037263C *a0, s32 a1) { s32 flags; s32 i; s32 mask; s32 count;
    flags = 0;
    if (a0->fFE != 0) {
        for (i = 0, mask = 1; i < D_8020FE80_func_8037263C.f70; i++) mask *= 2;
        flags |= mask;
        if (D_8020FE80_func_8037263C.f78 == 0) flags |= 0x10; else flags |= 0x20;
        if (a0->fF2 >= 5) flags |= 0x40;
        if (a0->fF2 >= 10) flags |= 0x80;
        if (a0->fF6 >= 2) flags |= 0x100;
        if (a0->fF6 >= 4) flags |= 0x200;
        if (D_8020FE80_func_8037263C.f88 == 0) flags |= 0x400;
        if (D_8020FE80_func_8037263C.fF4 == 4) flags |= 0x800;
        if (D_8020FE80_func_8037263C.fF4 == 0) flags |= 0x1000;
        if (D_8020FE80_func_8037263C.fF0 == 2) flags |= 0x2000;
        if (D_8020FE80_func_8037263C.fF8 == 1) flags |= 0x4000;
        if (D_8020FE80_func_8037263C.fF8 == 3) flags |= 0x8000;
        if (a0->fF8 >= 10) flags |= 0x30000;
        else if (a0->fF8 >= 5) flags |= 0x10000;
        if (a0->fFA >= 5) {
            if (a0->fFA < 10) flags |= 0x40000;
            else flags |= 0xC0000;
        }
    }
    a0->arr[0] = flags;
    flags = 0;
    for (i = 0; i < 10; i++) flags |= a0->arr[i];
    i = 0;
    count = 0;
    mask = 1;
    for (; i < 20; i++, mask *= 2) {
        if (flags & mask) count++;
    }
    a0->fBA = count;
    a0->fB8 = count;
    return count;
}
