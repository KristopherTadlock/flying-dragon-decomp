/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void gameSetTextArchiveStream(int a,int b,int c,int d,int e){
int v;
v=gameLoadTextArchiveStream(D_8012D144[e],d&0x3FFF);
D_802092B0=D_802092B4=v;
gameTextCursorX=b;
gameTextCursorY=c;
D_802092E8=0;
D_802092EC=0;
D_802092B8=0;
func_800C2F50(a,b,c,e);
}
