/* Converted wave182 w1 tranche 12: typed reconstruction; local
   struct layouts moved to proposals/structs-additions.diff,
   externs via shared headers. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave183 w1: local prototypes dropped */
Struct_80112020E *__alSeqpFindSound(Struct_80112020S *a0, unsigned char a1, unsigned char a2, unsigned char a3) {
    Struct_80112020T *t = a0->f60[a3].f0;
    int lo = 1;
    int hi = *(short *)((char *)t + 0xE);
    while (lo <= hi) {
        int mid = (lo + hi) / 2;
        Struct_80112020R *r = t->arr[mid]->f4;
        if (a1 >= r->b2 && a1 <= r->b3 && a2 >= r->b0 && a2 <= r->b1) {
            return t->arr[mid];
        }
        if (a1 < r->b2 || (a2 < r->b0 && a1 <= r->b3)) {
            hi = mid - 1;
        } else {
            lo = mid + 1;
        }
    }
    return 0;
}
