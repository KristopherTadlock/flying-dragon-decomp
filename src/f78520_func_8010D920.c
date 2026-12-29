#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void __osSetTimerInterval_func_8010D920(s64);
u64 __osInsertTimer_func_8010D920(Struct_D_801343C0*);

/* Converted wave183 w1: typed reconstruction; canon struct/global
   types and field accesses, local layouts in
   proposals/structs-additions.diff, externs via shared headers.
   Local prototypes kept. */


/* osSetTimer (osSetTimer): Arm a timer to send a message after an interval. */
int osSetTimer(Struct_D_801343C0 *t, unsigned long long interval, unsigned long long value, void *q, void *msg) {
    unsigned long long v;
    *(s32*)&t->unk0 = 0;
    *(s32*)&t->unk4 = 0;
    t->unk8 = value;
    if (interval != 0) {
        t->unk10 = interval;
    } else {
        t->unk10 = value;
    }
    t->unk18 = q;
    t->unk1C = msg;
    v = __osInsertTimer_func_8010D920(t);
    if (*(Struct_D_801343C0**)__osTimerQueue == t) {
        __osSetTimerInterval_func_8010D920(v);
    }
    return 0;
}
