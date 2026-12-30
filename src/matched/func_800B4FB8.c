/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_800B4FB8(s32 arg0) {
    s32 x;
    s32 y;
    s32 v;
    s32 c1;
    s32 c2;
    if (D_8020C104 == 0 && D_8020FED8 == 2 && (D_8013FA0C == 0 || (D_8020C03C & 0x80))) {
        if (D_8013FA0C == 0) {
            c1 = 0x3A;
            c2 = 0x3B;
            y = 0xD;
            x = 0xB;
        } else {
            c1 = 0x5F;
            c2 = 0x5E;
            y = 9;
            x = 6;
        }
        v = D_8020C060 / 3600;
        func_800B3CD0(y, x, 2, v, 1);
        x += 2;
        if (arg0 != 0) {
            gameTilemapSetCell(((char*)&gameStaticTilemapLayer0), x, y, c1);
        }
        x += 1;
        v = (D_8020C060 / 60) % 60;
        func_800B3CD0(y, x, 2, v, 1);
        x += 2;
        if (arg0 != 0) {
            gameTilemapSetCell(((char*)&gameStaticTilemapLayer0), x, y, c2);
        }
        x += 1;
        v = (D_8020C060 % 60) * 0xA6 / 100;
        if (v >= 0x61) {
            v = 0x63;
        }
        func_800B3CD0(y, x, 2, v, 1);
    }
}
