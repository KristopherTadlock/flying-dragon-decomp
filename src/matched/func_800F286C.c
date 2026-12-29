/* Converted wave182 w1 tranche 12: typed reconstruction; local
   struct layouts moved to proposals/structs-additions.diff,
   externs via shared headers. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave183 w1: local prototypes dropped */
s32 func_800F286C(s32 arg0) {
    Struct_800F286CS s;
    Struct_800F286CS *q;
    q = &s;
    if (D_8020FED4 != 0) {
        q->limit = 8;
    } else {
        q->limit = 8;
    }
    q->p = D_80130ADC[arg0];
    q->head = ((Struct_800F286CP *)D_8020AD60)->head;
    q->i = 0;
    while (1) {
        q->sum = 0;
        while (1) {
            q->idx = (q->head - q->i) & 0x1E;
            q->code = ((Struct_800F286CP *)D_8020AD60)->e[q->idx] & 0xF;
            q->sum = q->sum + ((Struct_800F286CP *)D_8020AD60)->e[q->idx + 1];
            q->i += 2;
            if (q->code != *q->p) {
                if (q->sum >= q->limit) {
                    return 1;
                }
                if (q->i >= 0x1F) {
                    return 1;
                }
                continue;
            }
            q->p++;
            if (*q->p == 0xFF) {
                return 0;
            }
            if (q->sum >= q->limit) {
                return 1;
            }
            break;
        }
    }
}
