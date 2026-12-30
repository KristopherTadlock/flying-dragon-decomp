/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */





void gameStartRenderThread(int arg0) {
    osCreateThread(&gameRenderThreadStruct, 6, gameRenderThread, arg0, &gameGfxTaskStructs, 10);
    osStartThread(&gameRenderThreadStruct);
}
