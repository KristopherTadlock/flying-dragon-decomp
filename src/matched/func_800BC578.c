/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800AB910();
void func_80096450();
void func_800AB9B4();
void func_800C2270();
void func_800BC578(void) {
    int v;
    int x;
    func_800AB910(D_8012C574[*D_80209204]);
    func_80096450(1);
    func_800AB9B4();
    if (D_8020C294 == 0) {
        v = 0;
    } else {
        v = 1;
    }
    x = D_8012C51C[v][*D_80209204];
    func_800C2270(((char*)&D_80208290), 4, 0x14, x + 0xC000, 1);
}
