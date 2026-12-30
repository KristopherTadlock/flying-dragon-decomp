/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


/* Clear (fill 0xFFFF) the gameTextRectTable[d] w x h rect at (b, c) on layer a. */
void gameClearTextRect(int a,int b,int c,int d){if(d>=0){Struct_D_8012CF90*e=&(((Struct_D_8012CF90*)&gameTextRectTable)[d]);int x=e->w;int y=e->h;if(x)gameTilemapFillRect(a,b,c,x,y,0xFFFF);}}
