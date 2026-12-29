/* Converted wave174 w1 under header proposal (see SUMMARY.md); requires the proposed structs.h change: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800C86D0();
void func_800C7F5C(void) {
    Struct_D_8020A7DC *p;
    int i;
    p = D_8020A7DC;
    for (i = 0; i < 0x22; i++) {
        if (p->unk0 & 0x8000) {
            func_800C86D0(p);
        }
        p++;
    }
}
