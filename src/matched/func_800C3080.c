/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



s32 func_800C3080(s32 arg0, u16 arg1, s32 arg2) {
    u32 x = arg1;
    if ((D_8013F974 & 0xC000C000) || ((D_8013F97C | D_8013F984) & 0xC000)) {
        D_802092E8 = 0;
    }
    if (D_802092E8 == 0) {
        gameDrawGlyphAtCursor(arg0, x, arg2);
        return 1;
    }
    D_802092E8--;
    return 0;
}
