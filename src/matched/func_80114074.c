/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_80114074(void) {
    Struct_D_8020D590 *s = D_8020D590;
    if (s != 0 && s->unk8 < s->unk10) {
        int idx = (s->unkC + s->unk8) % s->unk10;
        s->unk14[idx] = D_8020D594;
        s->unk8++;
        if (*s->unk0 != 0) {
            int r = __osPopThread(s);
            __osEnqueueThread(&__osRunQueue, r);
        }
    }
}
