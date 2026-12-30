/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



s16 func_800CE32C(void) {
    if (D_8020C050 != 0) {
        *(s16 *)&(*((u8*)&(D_8020AD60->unk1A8))) = 0;
        *(s16 *)&(*((u8*)&(D_8020AD60->unk1AA))) = 0;
    } else {
        (*((u8*)&(D_8020AD60->unk1A8))) = D_8020AD60->unk45;
        D_8020AD60->s_unk1A9.unk1A9 = D_8020AD60->unk44;
        (*((u8*)&(D_8020AD60->unk1AA))) = D_8020AD60->unk47;
        D_8020AD60->s_unk1AB.unk1AB = D_8020AD60->unk46;
        if (D_8020AE9C != 0) {
            D_8020AD60->unk1D0 = (*((u32*)&gamePadHeld)) >> 0x10;
        } else {
            D_8020AD60->unk1D0 = (*((u32*)&gamePadHeld));
        }
        func_800CE428(&D_8020AD60);
        func_800CE4EC();
    }
    D_8020AD60->unk44 = D_8020AD60->s_unk1A9.unk1A9;
    D_8020AD60->unk45 = (*((u8*)&(D_8020AD60->unk1A8)));
    D_8020AD60->unk46 = D_8020AD60->s_unk1AB.unk1AB;
    D_8020AD60->unk47 = (*((u8*)&(D_8020AD60->unk1AA)));
    return *(s16 *)&D_8020AD60->unk46;
}
