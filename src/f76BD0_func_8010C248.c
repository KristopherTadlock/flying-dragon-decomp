#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 __osDisableInt_func_8010C248(void);
void __osRestoreInt_func_8010C248(s32);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



u64 __osInsertTimer(Struct_D_801343C0 *arg0) {
    Struct_D_801343C0 *node;
    u64 val;
    int saved;
    saved = __osDisableInt_func_8010C248();
    node = (*((Struct_D_801343C0**)((char*)(__osTimerQueue))));
    val = (arg0->unk10);
    for (; node != __osTimerQueue && val > (node->unk10); node = (*((Struct_D_801343C0**)((char*)(node))))) {
        val -= (node->unk10);
    }
    (arg0->unk10) = val;
    if (node != __osTimerQueue) {
        (node->unk10) -= val;
    }
    (*((Struct_D_801343C0**)((char*)(arg0)))) = node;
    (*((Struct_D_801343C0**)((char*)(arg0)+0x4))) = (*((Struct_D_801343C0**)((char*)(node)+0x4)));
    (*((Struct_D_801343C0**)((char*)((*((Struct_D_801343C0**)((char*)(node)+0x4))))))) = arg0;
    (*((Struct_D_801343C0**)((char*)(node)+0x4))) = arg0;
    __osRestoreInt_func_8010C248(saved);
    return val;
}
