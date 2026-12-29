#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 osSendMesg_func_8010C05C(char*,void*,s32);
void __osSetTimerInterval_func_8010C05C(s64);
u64 __osInsertTimer_func_8010C05C(Struct_D_801343C0*);
u32 osGetCount_func_8010C05C(void);
void __osSetCompare_func_8010C05C(s32);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */






void __osTimerInterrupt(void) {
    Struct_D_801343C0 *node;
    u32 now;
    u32 elapsed;
    if ((*((Struct_D_801343C0**)((char*)(__osTimerQueue)))) == __osTimerQueue) {
        return;
    }
    while (1) {
        node = (*((Struct_D_801343C0**)((char*)(__osTimerQueue))));
        if (node == __osTimerQueue) {
            __osSetCompare_func_8010C05C(0);
            D_8020EAB0 = 0;
            return;
        }
        now = osGetCount_func_8010C05C();
        elapsed = now - D_8020EAB0;
        D_8020EAB0 = now;
        if (elapsed < (node->unk10)) {
            (node->unk10) -= elapsed;
            __osSetTimerInterval_func_8010C05C((node->unk10));
            return;
        }
        (*((Struct_D_801343C0**)((char*)((*((Struct_D_801343C0**)((char*)(node)+0x4))))))) = (*((Struct_D_801343C0**)((char*)(node))));
        (*((Struct_D_801343C0**)((char*)((*((Struct_D_801343C0**)((char*)(node)))))+0x4))) = (*((Struct_D_801343C0**)((char*)(node)+0x4)));
        (*((Struct_D_801343C0**)((char*)(node)))) = 0;
        (*((Struct_D_801343C0**)((char*)(node)+0x4))) = 0;
        if ((node->unk18) != 0) {
            osSendMesg_func_8010C05C((node->unk18), (*((s32*)((char*)(node)+0x1C))), 0);
        }
        if ((node->unk8) != 0) {
            (node->unk10) = (node->unk8);
            __osInsertTimer_func_8010C05C(node);
        }
    }
}
