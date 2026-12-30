/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */






void gameStopAllSounds(void) {
    unsigned char i;
    unsigned int j;
    for (i = 0; i < 4; i++) {
        if (((char**)&gameSoundBanks)[i] != 0) {
            for (j = 0; j < (*((s16*)((char*)(((char**)&gameSoundBanks)[i])+0xE))); j++) {
                alSndpSetSound(&gameSndPlayer, gameSoundIds[i][j]);
                if (gameGetSoundState(i, j) == 1) {
                    alSndpStop(&gameSndPlayer);
                    gameWaitFrames(1);
                }
            }
        }
    }
}
