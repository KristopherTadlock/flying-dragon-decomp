/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

  
 void gameStartSound(u8, s32);
s32 gamePlaySound(u32 arg0) {
    u8 v1; u8 s1; s32 temp;
    if (((arg0 == 0x63) || (arg0 == 0x64)) && (D_8020AD30 != 0)) return 0;
    if ((arg0 >= 0x60U) && (arg0 < 0x65U)) arg0 -= 0x1E;
    if ((arg0 == 0) || ((arg0 >= 0x2EU) && (arg0 < 0x41U)) || ((arg0 >= 0x59U) && (arg0 < 0x80U)) || (arg0 >= 0xCCU)) return 0;
    if (D_8020C2C8 == 1) return 0;
    if (arg0 < 0x20U) {
        s1 = 0;
        gameSoundParams.index = (&gameSoundTableLow)[arg0].index;
        gameSoundParams.volume = (&gameSoundTableLow)[arg0].volume;
        gameSoundParams.pitch = (&gameSoundTableLow)[arg0].pitch;
    } else if (arg0 < 0x40U) {
        gameSoundParams.index = arg0 - 0x20;
        gameSoundParams.volume = 0x7FFF;
        s1 = 1;
        gameSoundParams.pitch = D_80134D80;
    } else if (arg0 < 0x80U) {
        if (D_8020FED8 != 9) {
            if (gameGetSoundState((u8)(D_8020AE9C + 2), 4) == 1) return 0;
        }
        if (D_8020AE9C == 0) { v1 = D_80129B86; s1 = 2; }
        else { v1 = D_80129B87; s1 = 3; }
        temp = gameFindPlayingSound(s1);
        if (temp != -1) gameStopSound(s1, temp);
        gameSoundParams.index = arg0 - 0x41;
        gameSoundParams.volume = 0x7FFF;
        gameSoundParams.pitch = D_801295E0[v1];
    } else if (arg0 < 0xCCU) {
        s1 = 0;
        gameSoundParams.index = (&gameSoundTableHigh)[arg0 - 0x80].index;
        gameSoundParams.volume = (&gameSoundTableHigh)[arg0 - 0x80].volume;
        gameSoundParams.pitch = (&gameSoundTableHigh)[arg0 - 0x80].pitch;
    }
    gameSoundParams.pan = 0x40;
    if ((s1 == 0) && (D_80129B54[gameSoundParams.index] == 3)) gameStopSoundsWithTag(1);
    if (gameGetSoundState(s1, gameSoundParams.index) != 0) {
        gameStopSound(s1, gameSoundParams.index);
        if (gameGetSoundState(s1, gameSoundParams.index) != 0) {
            do { } while (gameGetSoundState(s1, gameSoundParams.index) != 0);
        }
    }
    gameStartSound(s1, gameSoundParams.index);
    return 1;
}
