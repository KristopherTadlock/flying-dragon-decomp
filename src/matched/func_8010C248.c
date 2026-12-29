/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



u64 __osInsertTimer(Struct_D_801343C0 *arg0) {
    Struct_D_801343C0 *node;
    u64 val;
    int saved;
    saved = __osDisableInt();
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
    __osRestoreInt(saved);
    return val;
}
