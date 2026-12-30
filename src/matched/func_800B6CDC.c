/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

  
  
void func_800B6CDC(void) {
    s32 a;
    s32 b;
    s32 idx;
    if (D_8013FA0C == 0) {
        return;
    }
    if (D_8016B514 == 0) {
        return;
    }
    if (D_8020FED8 == 1 && D_8020C104 == 0) {
        return;
    }
    a = (*((u8*)((char*)(&D_8020B780)+0x1A4)));
    b = (*((u8*)((char*)(&D_8020B780)+0x1A5)));
    func_800B3CD0(0xD, 6, 1, a, 4);
    if (a == b && (a == 2 || a == 4 || a == 6)) {
        gameDrawTilemapStream(((char*)&gameStaticTilemapLayer0), 1, 0xD, ((char*)&D_8012ABEC + (b) * 12));
    } else {
        gameDrawTilemapStream(((char*)&gameStaticTilemapLayer0), 1, 0xD, ((char*)&D_8012AC58 + (b) * 12));
        if (a != 0) {
            gameDrawTilemapStream(((char*)&gameStaticTilemapLayer0), 1, 0xD, ((char*)&D_8012AB80 + (a) * 12));
        }
    }
    a = (*((u8*)((char*)(&D_8020B780)+0x600)));
    b = (*((u8*)((char*)(&D_8020B780)+0x601)));
    func_800B3CD0(0xD, 0xD, 1, a, 4);
    if (a == b && (a == 2 || a == 4 || a == 6)) {
        gameDrawTilemapStream(((char*)&gameStaticTilemapLayer0), 0xE, 0xD, ((char*)&D_8012AD44 + (b) * 12));
    } else {
        gameDrawTilemapStream(((char*)&gameStaticTilemapLayer0), 0xE, 0xD, ((char*)&D_8012ADB0 + (b) * 12));
        if (a != 0) {
            { s32 x = (*((u16*)((char*)(((char*)&D_8012ACC4+(a)*14))))) + 0xE; gameDrawTilemapStream(((char*)&gameStaticTilemapLayer0), x, 0xD, &(((char*)((char*)(((char*)&D_8012ACC4+(a)*14))+0x2))[0])); }
        }
    }
    osSetThreadPri(0, 0xF);
    gameClearSpriteQueue();
    if (D_8016B528 != 0) {
        func_800B43D8(0, 0xFF00);
        func_800B43D8(1, 0xFF00);
    }
    osSetThreadPri(0, 5);
    idx = D_8012AE1C[0] + 1;
    if (D_8020FF38 > 0 && D_8020FF38 < 5 && !(D_8020C274 & 1)) {
        gameTilemapSetCell(((char*)&gameStaticTilemapLayer0), 8, 3, D_8012AE1C[idx]);
    }
    if (D_8020FF3C > 0 && D_8020FF3C < 5 && !(D_8020C274 & 2)) {
        gameTilemapSetCell(((char*)&gameStaticTilemapLayer0), 0xB, 3, D_8012AE1C[idx]);
    }
    if (!(gameFrameCount & 7)) {
        D_8012AE1C[0] = (D_8012AE1C[0] + 1) & 3;
    }
}
