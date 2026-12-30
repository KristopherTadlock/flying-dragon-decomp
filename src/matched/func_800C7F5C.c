/* Converted wave174 w1 under header proposal (see SUMMARY.md); requires the proposed structs.h change: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void gameUpdateAllEffectObjectTransforms(void) {
    Struct_D_8020A7DC *p;
    int i;
    p = D_8020A7DC;
    for (i = 0; i < 0x22; i++) {
        if (p->unk0 & 0x8000) {
            gameUpdateEffectObjectTransform(p);
        }
        p++;
    }
}
