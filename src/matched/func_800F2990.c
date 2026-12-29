/* Converted wave182 w1 tranche 12: typed reconstruction; local
   struct layouts moved to proposals/structs-additions.diff,
   externs via shared headers. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave183 w1: local prototypes dropped */
int func_800F2990(void) {
    Struct_800F2990S s;
    Struct_800F2990S *p;
    p = &s;
    p->mask = 0;
    p->i = 0;
    p->head = ((Struct_800F2990P *)D_8020AD60)->head;
    while (1) {
        p->sum = 0;
        while (1) {
            p->idx = (p->head - p->i) & 0x1e;
            p->code = ((Struct_800F2990P *)D_8020AD60)->e[p->idx];
            p->sum += ((Struct_800F2990P *)D_8020AD60)->e[p->idx + 1];
            p->i += 2;
            if (p->i >= 0x20) {
                return 1;
            }
            if ((p->code == 1 || p->code == 2 || p->code == 4 || p->code == 8) && !(p->code & p->mask)) {
                p->mask |= p->code;
                if (p->mask == 0xf) {
                    return 0;
                }
                if (p->sum >= 0x14) {
                    return 1;
                }
                continue;
            }
            if (p->sum >= 0x14) {
                return 1;
            }
            break;
        }
    }
}
