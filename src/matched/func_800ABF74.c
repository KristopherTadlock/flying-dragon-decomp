/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */





void gameStopSoundBank(u8 arg0) {
    u32 i;
    if (((char**)&gameSoundBanks)[arg0] != 0 && (*((s16*)((char*)(((char**)&gameSoundBanks)[arg0])+0xE))) != 0) {
        i = 0; do {
            alSndpSetSound(((char*)&gameSndPlayer), gameSoundIds[arg0][i]);
            if (gameGetSoundState(arg0, i) == 1) {
                alSndpStop(((char*)&gameSndPlayer));
                gameWaitFrames(1);
            }
            i++;
        } while (i < (u32) (*((s16*)((char*)(((char**)&gameSoundBanks)[arg0])+0xE))));
    }
}
