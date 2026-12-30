/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void gameDeallocateSoundBank(unsigned char arg0) {
    unsigned int i;
    if (((char**)&gameSoundBanks)[arg0] != 0) {
        for (i = 0; i < (*((s16*)((char*)(((char**)&gameSoundBanks)[arg0])+0xE))); i++) {
            alSndpDeallocate(((char*)&gameSndPlayer), gameSoundIds[arg0][i]);
        }
    }
}
