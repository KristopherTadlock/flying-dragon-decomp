/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

int func_8010BAE4();
void func_8010BA9C();
void func_80114074(void) {
    Struct_D_8020D590 *s = D_8020D590;
    if (s != 0 && s->unk8 < s->unk10) {
        int idx = (s->unkC + s->unk8) % s->unk10;
        s->unk14[idx] = D_8020D594;
        s->unk8++;
        if (*s->unk0 != 0) {
            int r = func_8010BAE4(s);
            func_8010BA9C(&D_80134318, r);
        }
    }
}
