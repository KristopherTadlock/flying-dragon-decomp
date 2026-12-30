/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void gameDrawTextOrTiles();
void func_800A516C();
void func_800A50C8(int arg0) {
    arg0 = D_80129114[arg0];
    gameDrawTextOrTiles(((char*)&gameTextLayer0), 0x16, 3, D_80129164[arg0], 0, 8, 0);
    gameDrawTextOrTiles(((char*)&gameTextLayer0), 5, 0x13, D_801291B0[arg0], 0, 8, 0);
    func_800A516C(arg0);
}
