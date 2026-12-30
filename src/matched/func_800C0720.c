/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

  
void gameLoadIndexedTextureDesc(int arg0) {
    int a1; int buf; int v1; Struct_D_8012CF48 *e; int a0;
    if (arg0 == 4) { D_802092A0 = ((char*)&gameStaticTilemapLayer0); return; }
    buf = gameMalloc(0x14);
    if (D_8013FA0C == 0) { v1 = arg0; } else { v1 = arg0 + 5; }
    e = &(((Struct_D_8012CF48*)&D_8012CF48)[v1]);
    a0 = e->start;
    a1 = gameLzDecompress(a0, 0, e->end - a0);
    D_80209290[arg0] = buf;
    gameTilemapLayerInit(buf, a1, 0, 0, 0, 0, 0, 0, 0x400, 0x400);
}
