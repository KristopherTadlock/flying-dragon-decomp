/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */





void gameLoadSoundBank(unsigned char arg0, unsigned char arg1) {
    unsigned char *p[2];
    if (arg1 != D_80129B84[arg0]) {
        p[1] = &D_80129B84[arg0];
        func_800ABF74(arg0);
        gameWaitFrames(1);
        func_800ABD30(arg0);
        gameWaitFrames(1);
        *p[1] = arg1;
        func_800ABC0C(arg0, arg1);
    }
}
