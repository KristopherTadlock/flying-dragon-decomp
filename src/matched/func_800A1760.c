/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */




void gameUpdatePadButtons(int arg0) {
    int a;
    int b;
    int c;
    gameWaitFrames(arg0);
    if (D_8020FED8 == 1 && D_8020C104 == 0 && ((*((s32*)&gamePadHeld)) & 0x10001000)) {
        a = (*((s32*)&gamePadHeldPrev));
        b = (*((s32*)&gamePadHeld));
        c = (*((s32*)&gamePadPressed));
        (*((s32*)&gamePadHeldPrev)) &= 0x33F033F0;
        (*((s32*)&gamePadHeld)) &= 0x33F033F0;
        (*((s32*)&gamePadPressed)) &= 0x33F033F0;
        gameRemapPadButtons(((char*)&D_8020AE88), &D_8020AE8A, ((char*)&D_8020AE8C), &D_8020AE8E);
        (*((s32*)&gamePadHeldPrev)) = a;
        (*((s32*)&gamePadHeld)) = b;
        (*((s32*)&gamePadPressed)) = c;
        return;
    }
    gameRemapPadButtons(((char*)&D_8020AE88), &D_8020AE8A, ((char*)&D_8020AE8C), &D_8020AE8E);
}
