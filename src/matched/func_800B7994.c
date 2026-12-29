/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */




void func_800B7994(void) {
    if (D_8020C080 == 1 || D_8020C080 == 2) {
        gameDrawGlyphStream(((char*)&gameTextLayer0), 4, 0x18, D_8012AE9C);
    }
    D_8020C2DC = 0;
    D_8016B514 = 1;
    func_800B6688();
    func_800B6898(0);
    func_800B6898(1);
}
