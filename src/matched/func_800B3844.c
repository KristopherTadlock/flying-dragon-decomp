/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */






void gameUpdateMatchPlaybackFighters(int arg0) {
    Struct_801224C0 *p;
    int i;
    for (i = 0, p = D_801224C0; i < 2; i++) {
        if (p->unk2B8 != 0 || p->unk2B9 != 0) {
            if (gameMatchPlaybackHoldFighterUpdate == 0) {
                func_800B03E4(p);
            }
            if (p->unk2B8 != 0) {
                p->unk2B8 -= arg0;
            }
        } else {
            if (p->unk2C3 != 0) {
                p->unk2C3 -= arg0;
                func_800B1184(p);
                func_800B035C(p);
                func_800B1004(p);
                func_800B0E40(p);
                if (gameMatchPlaybackHoldFighterUpdate == 0) {
                    func_800B03E4(p);
                }
            }
            func_800B035C(p);
            func_800B1184(p);
            if (p->unk2B8 != 0) {
                if (gameMatchPlaybackHoldFighterUpdate == 0) {
                    func_800B03E4(p);
                }
            } else {
                func_800B1004(p);
                func_800B0E40(p);
                if (gameMatchPlaybackHoldFighterUpdate == 0) {
                    func_800B03E4(p);
                }
            }
        }
        p++;
    }
    if (D_8020AD40 == 0) {
        if (D_801224C0[0].unk8 != -1) {
            D_801224A4 |= D_801224C0[0].unk1C8[D_801224C0[0].unk8] & 8;
        }
        if (D_801224C0[1].unk8 != -1) {
            D_801224A4 |= D_801224C0[1].unk1C8[D_801224C0[1].unk8] & 8;
        }
    }
}
