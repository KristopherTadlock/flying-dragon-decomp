/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */















void func_800A52B0(void) {
    Struct_801224C0 *p;
    s32 i;
    if (D_8016B464 == 0) {
        osSetThreadPri(0, 0xF);
    }
    if (D_8012A088 != 0) {
        D_8012A08C += 1;
        if (D_8012A08C >= 2) {
            D_8012A08C = 0;
        }
    }
    if (D_8012A08C == 0) {
        D_8016B47C = func_80120B60(D_8016B474);
        D_8013F790.unk0 = D_8016B47C->unk0;
        D_8013F790.unk4 = D_8016B47C->unk4;
        D_8013F790.unk8 = D_8016B47C->unk8;
        D_8013F790.unkC = D_8016B47C->unkC;
        D_8013F790.unk10 = D_8016B47C->unk10;
        D_8013F790.unk14 = D_8016B47C->unk14;
        func_80097A98(&D_8013F790, &D_8016B47C);
    }
    p = D_801224C0;
    for (i = 0; i < D_801224C4; i++) {
        if (p->unk0 != -1) {
            func_800A4178(p, i);
            func_800A4258(p, i);
            func_800A4338(p, i);
            func_800B1184(p);
            func_800B1004(p);
            func_800B0E40(p);
            func_800B035C(p);
            func_800B03E4(p);
        }
        p++;
    }
    gameUpdateEffects();
    gameUpdateLights();
    func_800A48C4();
    if (D_8012905C != 0) {
        D_8012905C();
    }
    if (D_8016B464 == 0) {
        osSetThreadPri(0, 5);
    }
}
