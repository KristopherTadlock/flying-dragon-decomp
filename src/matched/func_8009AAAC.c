/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void gameStartColorOverlay(int a,int b,int c,int d,int e,int f){
if(D_8012249C==0){
gameScreenFadeMode=3;
gameFadeDuration=c;
gameScreenOverlay.mode=1;
gameScreenOverlay.flags=0;
gameScreenOverlay.x=0;
gameScreenOverlay.y=0;
gameScreenOverlay.width=0x140;
gameScreenOverlay.height=0xF0;
gameScreenOverlay.red=d;
gameScreenOverlay.green=e;
gameScreenOverlay.blue=f;
gameScreenOverlay.alpha=0xFF;
}
}
