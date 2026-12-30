/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void guMtxF2L(s32 *, s32);
void guPerspective(s32, u16 *, s32, s32, f32, f32, f32);
void gameEmitPerspective(s32 arg0) {
    s32 pad[6];
    s32 sp2C;
    Gfx *g;
    guPerspective(arg0, &gamePerspectiveNorm, gamePerspectiveFovy, 0x3FAAAAAB, gamePerspectiveNear, gamePerspectiveFar, 1.0f);
    sp2C = arg0 + 0x40;
    guMtxF2L(&D_8013F7C8, sp2C);
    if (D_8012A084 != 0 || D_8013F868 != 0) {
        g = ((Gfx**)&gameGfxPtr)[0];
        ((Gfx**)&gameGfxPtr)[0] = g + 1;
        (*((s32*)((char*)(g)))) = 0x03840010; (*((s32*)((char*)(g)+0x4))) = (s32)&D_8013F848;
        g = ((Gfx**)&gameGfxPtr)[0];
        ((Gfx**)&gameGfxPtr)[0] = g + 1;
        (*((s32*)((char*)(g)))) = 0x03820010; (*((s32*)((char*)(g)+0x4))) = (s32)&D_8013F858;
    }
    g = ((Gfx**)&gameGfxPtr)[0];
    ((Gfx**)&gameGfxPtr)[0] = g + 1;
    (*((s32*)((char*)(g)))) = 0xBC00000E;
    (*((s32*)((char*)(g)+0x4))) = gamePerspectiveNorm;
    g = ((Gfx**)&gameGfxPtr)[0];
    ((Gfx**)&gameGfxPtr)[0] = g + 1;
    (*((s32*)((char*)(g)))) = 0x01030040;
    (*((s32*)((char*)(g)+0x4))) = arg0;
    g = ((Gfx**)&gameGfxPtr)[0];
    ((Gfx**)&gameGfxPtr)[0] = g + 1;
    (*((s32*)((char*)(g)))) = 0x01010040;
    (*((s32*)((char*)(g)+0x4))) = sp2C;
    g = ((Gfx**)&gameGfxPtr)[0];
    ((Gfx**)&gameGfxPtr)[0] = g + 1;
    (*((s32*)((char*)(g)+0x4))) = 0;
    (*((s32*)((char*)(g)))) = 0xE7000000;
}
