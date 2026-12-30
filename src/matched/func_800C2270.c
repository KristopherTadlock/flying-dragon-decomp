/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void gameSetTextArchiveStream(int a,int b,int c,int d,int e){
int v;
v=gameLoadTextArchiveStream(D_8012D144[e],d&0x3FFF);
gameTextStreamPtr=gameTextStreamBase=v;
gameTextCursorX=b;
gameTextCursorY=c;
gameTextGlyphDelay=0;
gameTextBlinkCounter=0;
gameTextSpliceDepth=0;
gameClearTextRect(a,b,c,e);
}
