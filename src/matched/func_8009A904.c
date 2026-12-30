/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void gameStartFadeFromColor(int a,int b){if(!D_8012249C){gameScreenFadeMode=2;gameFadeDuration=a;gameFadeColorIndex=(b>0x14?0x14:b)*3;}}
