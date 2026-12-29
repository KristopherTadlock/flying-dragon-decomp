/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */




void func_800A1C10(int arg0) {
    Struct_801224C0 *p;
    int i;
    D_8013F868 = 0;
    for (i = 0, p = D_801224C0; i < 2; i++) {
        if (p->unk0 != -1) {
            if (p->unk2C2 == 0) {
                p->unkC = func_8011D310(i, p->unk284, p->unk4, D_8013FB3C);
            } else {
                p->unkC = func_8011D2B8(i, p->unk284, p->unk4, D_8013FB3C);
                D_8013F868 = 1;
            }
            gameLoadModelChunks(p, p->unk4);
        }
        p++;
    }
}
