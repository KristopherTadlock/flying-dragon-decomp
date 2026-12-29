#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 __osDisableInt_func_801040F0(void);
void __osRestoreInt_func_801040F0(s32);

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



/* osViSetEvent (osViSetEvent): Register the queue/message sent on VI retrace. */
void osViSetEvent(int a0, int a1, int a2) {
    register int mask = __osDisableInt_func_801040F0();
    D_801343B4->unk10 = a0;
    D_801343B4->unk14 = a1;
    D_801343B4->unk2 = a2;
    __osRestoreInt_func_801040F0(mask);
}
