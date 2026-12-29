/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_800D0018(void) {
    if (D_8020AD6C->unk126 == 3 || D_8020AD6C->unk126 == 0xB) {
        if (D_8020C08C == 1) {
            ((Struct_8020B780**)&D_8020AD64)[0]->unk36 = 0x3D;
            D_8020AD60->unk1A4 = ((Struct_8020B780**)&D_8020AD64)[0]->unk36;
        } else {
            ((Struct_8020B780**)&D_8020AD64)[0]->unk36 = 2;
            D_8020AD60->unk1A4 = ((Struct_8020B780**)&D_8020AD64)[0]->unk36;
        }
    } else {
        if (D_8020C08C == 1) {
            ((Struct_8020B780**)&D_8020AD64)[0]->unk36 = 0x3B;
            D_8020AD60->unk1A4 = ((Struct_8020B780**)&D_8020AD64)[0]->unk36;
        } else {
            ((Struct_8020B780**)&D_8020AD64)[0]->unk36 = 0;
            D_8020AD60->unk1A4 = ((Struct_8020B780**)&D_8020AD64)[0]->unk36;
        }
    }
    func_800CE624();
    D_8020AD60->unk188 = 1;
    func_800D1CFC();
}
