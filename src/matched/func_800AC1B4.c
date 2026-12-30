/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



int gameFindPlayingSound(unsigned char arg0) {
    int i;
    for (i = 0; i < (unsigned int)(*((s16*)((char*)(((char**)&gameSoundBanks)[arg0])+0xE))); i++) {
        alSndpSetSound(((char*)&gameSndPlayer), gameSoundIds[arg0][i]);
        if (alSndpGetState(((char*)&gameSndPlayer)) == 1) {
            return i;
        }
    }
    return -1;
}
