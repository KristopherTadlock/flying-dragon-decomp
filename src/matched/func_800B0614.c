/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_8011CCAC(int);
void func_80099F88(Struct_801224C0 *, Struct_801224C0 *);
void func_800B0614(void) {
    int i;
    Struct_801224C0 *p;
    p = D_801224C0; for (i = 0; i != 2; i++) {
        func_8011CCAC(p->unkC);
        if (p->unk4 < 0x15) {
            if (p == D_801224C0) {
                D_8020AD6C = D_801224C0 + 1;
            } else {
                D_8020AD6C = D_801224C0;
            }
            if (D_8020AD6C->unk0 >= 0) {
                func_80099F88(p, D_8020AD6C);
            }
        }
        p++;
    }
}
