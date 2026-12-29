/* Converted wave182 w1 tranche 12: typed reconstruction; local
   struct layouts moved to proposals/structs-additions.diff,
   externs via shared headers. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave183 w1: local prototypes dropped */

s32 __osPfsCountPageRefs(Struct_801065F4Pfs *pfs, Struct_801065F4U page, Struct_801065F4Bank *arg2) {
    s32 ret; s32 start; u8 i; s32 j; s32 offset; s32 count;
    count = 0;
    offset = (page.b.lo / 4) + ((page.b.hi % 8) << 5);
    for (i = 0; i < pfs->unk64; i++) {
        start = (i > 0) ? 1 : pfs->unk60;
        if (i == page.b.hi || (arg2->banks[offset] & (1 << (i % 8)))) {
            if (i != arg2->unk100) {
                ret = __osPfsAccessInodeTable(pfs, arg2->table, 0, i);
                if (ret != 0 && ret != 3) {
                    return ret;
                }
                arg2->unk100 = i;
            }
            for (j = start; count < 2 && j < 128; j++) { if (arg2->table[j].h == page.h) count++; }
            if (count >= 2) {
                return 2;
            }
        }
    }
    return count;
}
