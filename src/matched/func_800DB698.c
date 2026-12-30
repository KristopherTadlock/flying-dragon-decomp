/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */






void func_800DB698(int arg0) {
    Struct_8020B780 *p;
    if (D_8020AE9C == (D_8020C038 ^ arg0)) {
        p = &D_8020B780;
    } else {
        p = &D_8020BBDC;
    }
    if (D_8020C08C == 1) {
        gamePlaySound(0x81);
        gamePlaySound(0x90);
        gamePlaySound(0x96);
    } else {
        D_8020C084 += 1;
        D_8020C088 -= 0xA;
        gamePlaySound(0xC6);
    }
    if (D_8020C084 >= 0x42) {
        D_8020C084 = 0x41;
    }
    if (D_8020C088 < 0) {
        D_8020C088 = 0;
    }
    if (--D_8020C08C == 0) {
        p->unk25 |= 0x20;
        p->unk42 = 0x2A;
        func_800DE5E0();
        func_800DED20();
        if (D_8020C2D0 == 0) {
            if (D_8020FED4 != 0) gameLoadPaletteCycleLayer(); else gameStartFadeToColor(5, 0x1E, D_8020AD6C->unk4);
            D_8020C2D0 = 0x1E;
        }
    }
}
