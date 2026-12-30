/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_800B4C64(void) {
    s32 i;
    s32 n;
    s32 lim;
    if ((D_8020FE80.unk58) != 5) {
        if (D_8013FA0C == 0) {
            n = (D_8020FE80.unkF8);
            lim = D_8020C27C & 0xF;
            for (i = 0; i < lim; i++) {
                gameTilemapSetCell(&gameStaticTilemapLayer0, 7 - i, 2, 0x3D);
            }
            for (; i < n; i++) {
                gameTilemapSetCell(&gameStaticTilemapLayer0, 7 - i, 2, 0x3E);
            }
            lim = (D_8020C27C >> 4) & 0xF;
            for (i = 0; i < lim; i++) {
                gameTilemapSetCell(&gameStaticTilemapLayer0, i + 12, 2, 0x3D);
            }
            for (; i < n; i++) {
                gameTilemapSetCell(&gameStaticTilemapLayer0, i + 12, 2, 0x3E);
            }
        } else {
            lim = D_8020C27C;
            gameDrawTilemapStream(&gameStaticTilemapLayer0, 5, 2, ((char*)&D_8012A964 + (lim & 0xF) * 8));
            lim = D_8020C27C;
            gameDrawTilemapStream(&gameStaticTilemapLayer0, 12, 2, ((char*)&D_8012A984 + ((lim >> 4) & 0xF) * 8));
        }
    } else {
        if (D_8013FA0C == 0) {
            lim = D_8020AAA4 - (D_8020C068.unk4);
            gameDrawTilemapStream(&gameStaticTilemapLayer0, 5, 2, ((char*)&D_8012A9A4 + (lim) * 8));
            lim = D_8020AAA8 - (D_8020C068.unk0);
            gameDrawTilemapStream(&gameStaticTilemapLayer0, 12, 2, ((char*)&D_8012A9D4 + (lim) * 8));
        } else {
            lim = D_8020AAA4 - (D_8020C068.unk4);
            gameDrawTilemapStream(&gameStaticTilemapLayer0, 6, 2, ((char*)&D_8012AA04 + (lim) * 8));
            lim = D_8020AAA8 - (D_8020C068.unk0);
            gameDrawTilemapStream(&gameStaticTilemapLayer0, 11, 2, ((char*)&D_8012AA34 + (lim) * 8));
        }
    }
}
