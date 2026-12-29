/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */




void func_800A1760(int arg0) {
    int a;
    int b;
    int c;
    gameWaitFrames(arg0);
    if (D_8020FED8 == 1 && D_8020C104 == 0 && ((*((s32*)&D_8013F974)) & 0x10001000)) {
        a = (*((s32*)&D_8013F970));
        b = (*((s32*)&D_8013F974));
        c = (*((s32*)&D_8013F97C));
        (*((s32*)&D_8013F970)) &= 0x33F033F0;
        (*((s32*)&D_8013F974)) &= 0x33F033F0;
        (*((s32*)&D_8013F97C)) &= 0x33F033F0;
        func_80098BE4(((char*)&D_8020AE88), &D_8020AE8A, ((char*)&D_8020AE8C), &D_8020AE8E);
        (*((s32*)&D_8013F970)) = a;
        (*((s32*)&D_8013F974)) = b;
        (*((s32*)&D_8013F97C)) = c;
        return;
    }
    func_80098BE4(((char*)&D_8020AE88), &D_8020AE8A, ((char*)&D_8020AE8C), &D_8020AE8E);
}
