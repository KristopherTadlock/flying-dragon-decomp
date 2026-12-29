/* Converted wave182 w1 tranche 12: typed reconstruction; local
   struct layouts moved to proposals/structs-additions.diff,
   externs via shared headers. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave183 w1: local prototypes dropped */
s32 __osPfsFreeInodeChain(Struct_80106968S *arg0, Struct_80106968U *table, u8 arg2, u8 arg3, Struct_80106968U *out) {
 Struct_80106968Local2 s; s.cur.h = (arg3 << 8) + arg2;
 do { s.prev = s.cur; s.cur = table[s.cur.b.lo]; table[s.prev.b.lo].h = 3; } while (s.cur.h >= arg0->unk60 && s.cur.b.hi == arg3);
 *out = s.cur; return 0; }
