/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



s32 gameGetSoundState(unsigned char a0,int a1){
alSndpSetSound(((s32*)&gameSndPlayer),gameSoundIds[a0][a1]);
alSndpGetState(((s32*)&gameSndPlayer));
}
