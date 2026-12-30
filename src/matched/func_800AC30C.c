/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */





void gameLoadSoundBank(unsigned char arg0, unsigned char arg1) {
    unsigned char *p[2];
    if (arg1 != gameSoundBankCurrent[arg0]) {
        p[1] = &gameSoundBankCurrent[arg0];
        gameStopSoundBank(arg0);
        gameWaitFrames(1);
        gameDeallocateSoundBank(arg0);
        gameWaitFrames(1);
        *p[1] = arg1;
        gameLoadSoundBankEntry(arg0, arg1);
    }
}
