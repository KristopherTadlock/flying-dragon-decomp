/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800AB910(int arg0);
void func_80096450(int arg0);
void func_800AB9B4(void);
void func_800C2270(char *arg0, int arg1, int arg2, int arg3, int arg4);
void func_800BC344(void) {
    func_800AB910(D_8012C498[(*((u8*)&D_802091EC))]);
    func_80096450(1);
    func_800AB9B4();
    {
        int v;
        v = D_8012C46C[(*((u8*)&D_802091EC))];
        func_800C2270(((char*)&D_80208290), 4, 0x14, v + 0xC000, 0xC);
    }
}
