/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

 
void func_800B8A2C(void) {
    if (D_8020C090 < D_8020C088) D_8020C090 = D_8020C088;
    func_800B8990(2, 0x13, 2, 0x42 - D_8020C084);
    func_800B8990(2, 0x21, 3, D_8020C090);
    func_800B8990(4, 0x21, 3, D_8020C088);
    switch (D_8020C08C) {
    case 0: func_800AEA3C(((char*)&D_80208290), 6, 6, D_8012C36C); break;
    case 1: func_800AEA3C(((char*)&D_80208290), 6, 6, D_8012C378); break;
    case 2: func_800AEA3C(((char*)&D_80208290), 6, 6, D_8012C384); break;
    case 3: func_800AEA3C(((char*)&D_80208290), 6, 6, D_8012C390); break;
    }
}
