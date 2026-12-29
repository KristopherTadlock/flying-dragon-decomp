/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

void func_800F2E00(s32 idx) {
    Struct_8020B780 *a;
    Struct_8020AEA8 *b;
    s32 i;
    s32 j;
    a = &D_8020B780[idx];
    for (i = 0; i < 10; i++) {
        a->unk443[i] = 0;
    }
    b = &D_8020AEA8[idx];
    if ((b->unkA3 & 0xC0) == 0x40) {
        a->unk443[7] = 1;
        a->unk443[6] = 1;
        a->unk443[5] = 1;
        a->unk443[3] = 1;
        if (D_80209190 < 6) {
            if ((idx != 0 ? D_8020FFF0 : D_8020FFE4) == 0 &&
                D_8020C294 == 0) {
                goto tail;
            }
        }
        a->unk443[0] = 1;
        for (i = 1; i < 10; i++) {
            a->unk443[i] = 1;
        }
        a->unk420 = 0x1E;
    } else {
        for (i = 0; i < 10; i++) {
            for (j = 0; j < 15; j++) {
                if (a->unk434[j] == D_80130230[i]) {
                    a->unk443[i] = 1;
                }
            }
        }
        if (a->unk443[3] != 0) {
            a->unk420 = 0x1E;
        }
    }
tail:
    if (a->unk443[4] != 0 && a->unk1A4 < a->unk1A5) {
        a->unk1A4++;
    }
    if (a->unk443[8] != 0 && a->unk1A4 < a->unk1A5) {
        a->unk1A4++;
    }
}
