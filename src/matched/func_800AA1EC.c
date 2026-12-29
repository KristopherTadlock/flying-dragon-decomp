/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */





void mainThreadEntry(s32 arg0) {
    osCreatePiManager(0x96, D_80181D78, D_80181CB0, 0x32);
    osCreateThread(D_8016D700, 3, gameThreadEntry, arg0, D_801718B0, 5);
    osStartThread(D_8016D700);
    while (1) {
    }
}
