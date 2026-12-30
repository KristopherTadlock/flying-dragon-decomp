/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


void func_800A1870(void) {
    int a1;
    D_802082A4 = D_802082BC = gamePaletteCycleState = 0;
    a1 = D_80128B14[D_8020FE80.unk174];
    if (!(D_8020FE80.unk58 == 1 && D_8020C104 == 0 || D_8012249C != 0)) {
        D_8016B410 = (Struct_D_801288C4 *)&D_80128018[a1 * 148];
    } else {
        D_8016B410 = &D_801288C4;
        a1 = 15;
    }
    D_8016B410->unk50 = D_8020FE80.unk54;
    func_80096B24(D_8016B410, a1, &D_8020FE80);
    if (D_8013F9F0.unkC != 0) {
        D_8016B414 = (D_8016B410->unk22 << 10) / D_8013F9F0.unkC;
    }
    D_8013F9F0.unk8 = D_8016B418 = D_8016B410->unk1E;
    D_8016B41C = D_8016B410->unk20;
    D_8016B420 = D_8016B410->unk2A;
    D_8013FB20 = D_8016B424 = D_8016B410->unk26;
    D_8016B428 = D_8016B410->unk28;
    D_801224A4 = 0;
}
