/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

int func_8011D310(int, unsigned char, int, int);
int func_8011D2B8(int, unsigned char, int, int);
void func_800B28A0(Struct_801224C0 *, int);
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
            func_800B28A0(p, p->unk4);
        }
        p++;
    }
}
