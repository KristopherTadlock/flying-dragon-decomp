#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 __osDisableInt_func_80104160(void);
void __osRestoreInt_func_80104160(s32);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */




/* osSetEventMesg (osSetEventMesg): Register the queue/message sent for a system event. */
void osSetEventMesg(int i, int x, int y) {
    register int s;
    Struct_D_8020D550 *e;
    s = __osDisableInt_func_80104160();
    e = &(((Struct_D_8020D550*)&D_8020D550)[i]);
    (e->unk0) = x;
    (e->unk4) = y;
    __osRestoreInt_func_80104160(s);
}
