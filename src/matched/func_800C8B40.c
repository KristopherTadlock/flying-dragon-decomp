/* Converted wave181 w2 tranche 11: swap first ==; arg0/p unk14/unk18 via Struct_D_801342B0 cast canon.
   Shared headers only; local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void gameFreeEffectObject(char *arg0) {
    s32 i;
    Struct_D_8020A7DC *p;
    if ((*((Struct_D_8012C3C4**)((char*)(arg0)+0x1C))) != 0) {
        for (i = 0, p = D_8020A7DC; i != 0x22; i++, p++) {
            if (((p->unk0) & 0x8000) && ((((Struct_D_801342B0*)arg0)->unk14) == (*((void**)((char*)((*((Struct_D_8012C3C4**)((char*)(p)+0x14))))+0x4))) || (((Struct_D_801342B0*)p)->unk18) == (((Struct_D_801342B0*)arg0)->unk14))) {
                (p->unk0) = 0;
                func_8011DDC0((*((Struct_D_8012C3C4**)((char*)(p)+0x14))));
            }
        }
        (*((s32*)((char*)((*((Struct_D_8012C3C4**)((char*)(arg0)+0x1C))))+0x8))) = 0;
    }
    (((Struct_D_8020A7DC*)arg0)->unk0) = 0;
    func_8011DDC0((((Struct_D_801342B0*)arg0)->unk14));
}
