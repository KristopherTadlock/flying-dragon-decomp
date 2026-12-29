/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept.
   Tentative definition kept: -O1 codegen for the s64 store differs
   for an extern declaration; gen_src renames it to the alias. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

s64 D_8020EAA0;

void __osTimerInit(void) {
    D_8020EAA0 = 0;
    D_8020EAA8 = 0;
    D_8020EAAC = 0;
    (*((Struct_D_801343C0**)((char*)(__osTimerQueue)+0x4))) = __osTimerQueue;
    (*((Struct_D_801343C0**)((char*)(__osTimerQueue)))) = (*((Struct_D_801343C0**)((char*)(__osTimerQueue)+0x4)));
    (*((s64*)((char*)(__osTimerQueue)+0x10))) = 0;
    (*((s64*)((char*)(__osTimerQueue)+0x8))) = (*((s64*)((char*)(__osTimerQueue)+0x10)));
    (__osTimerQueue->unk18) = 0;
    (__osTimerQueue->unk1C) = 0;
}
