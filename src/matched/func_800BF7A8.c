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
void func_800BF7A8(void) {
    int v;
    if (D_8020C038 == 0) {
        v = D_8020FFDC;
    } else {
        v = D_8020FFE8;
    }
    if (v == 0x14) {
        func_800AB910(0x13);
    } else {
        func_800AB910(D_8012CCC4[v]);
    }
    func_80096450(1);
    func_800AB9B4();
    func_800C2270(((char*)&D_80208290), 4, 4, 0xC014, 0xD);
    D_80209184 = 0;
    D_80209188 = 0x168;
}
