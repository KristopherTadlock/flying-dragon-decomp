/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void gameUpdateEffectCameraYaw(void) {
    gameEffectCameraYaw = gameAtan2f((D_8013F790.unk0) - (D_8013F790.unkC), (D_8013F790.unk8) - (D_8013F790.unk14)) * D_80135BC0 - D_80135BC8;
}
