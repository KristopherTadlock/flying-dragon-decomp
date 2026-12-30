/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void gameUpdateRumbleMotors(void) {
    int i;
    Struct_D_80182000 *s;
    for (i = 0, s = ((Struct_D_80182000*)&gamePakRecords); i < 2; i++, s = (Struct_D_80182000*)((char*)s + 20)) {
        if (s->motorCommand != 0) {
            continue;
        }
        if (gamePadConnected[i] == 0) {
            continue;
        }
        if (s->pakType != 2) {
            continue;
        }
        if (s->rumbleDuration != 0) {
            s->rumbleDuration--;
        } else {
            s->rumbleRate = 0;
        }
        if (s->motorOffTimer > 0) {
            s->motorOffTimer--;
            s->motorCommand = 2;
        }
        if (s->rumbleRate == 0) {
            if (s->motorOn != 1) {
                continue;
            }
            s->motorOffTimer = 2;
            s->motorCommand = 2;
        } else {
s->rumblePhase += s->rumbleRate;
            if ((s->rumblePhase & 0xFF00) != 0) { if (s->motorOn != 1) { s->motorCommand = 1; } } else if (s->motorOn == 1) { s->motorOffTimer = 2; s->motorCommand = 2; }
            s->rumblePhase &= 0xFF;
        }
    }
}
