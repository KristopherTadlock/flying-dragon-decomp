/* Converted wave176 w1 proposal (needs globals-841E8): local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

  
void gameStartControllerThread(void*a){
osCreateThread(gameControllerThreadStruct,
2,
gameControllerThread,
a,
gameControllerThreadStack,
0x73);
osStartThread(gameControllerThreadStruct);}
