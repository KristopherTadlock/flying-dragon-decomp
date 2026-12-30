/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

extern int osTvType;







void gameSetVideoMode(int arg0, int arg1, float arg2, float arg3) {
    (*((s32*)&gameScissorLeft)) = ((s32*)&gameScissorTop)[0] = 0;
    if (arg0 != 0) {
        if (osViGetCurrentMode() != 11) {
            gameHiResMode = 1;
            ((s32*)&gameFramebuffers)[0] = 0x802D4000;
            ((s32*)&gameFramebuffers)[1] = 0x8036A000;
            gameScreenWidth = ((s32*)&gameScissorRight)[0] = 0x280;
            gameScreenHeight = ((s32*)&gameScissorBottom)[0] = 0x1E0;
            if (osTvType == 1) {
                osViSetMode(D_80133480);
            } else {
                osViSetMode(D_80133D40);
            }
            osViSetSpecialFeatures(0x5A);
        }
    } else {
        if (osViGetCurrentMode() != 2) {
            gameHiResMode = 0;
            ((s32*)&gameFramebuffers)[0] = 0x803B5000;
            ((s32*)&gameFramebuffers)[1] = 0x803DA800;
            gameScreenWidth = ((s32*)&gameScissorRight)[0] = 0x140;
            gameScreenHeight = ((s32*)&gameScissorBottom)[0] = 0xF0;
            if (osTvType == 1) {
                osViSetMode(D_801331B0);
            } else {
                osViSetMode(D_80133A70);
            }
            osViSetSpecialFeatures(0x5A);
        }
    }
    osViSetXScale(arg2);
    osViSetYScale(arg3);
    gameSchedSetRetracePeriod(arg1);
}
