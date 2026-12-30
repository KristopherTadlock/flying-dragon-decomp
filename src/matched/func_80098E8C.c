/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */



void func_80098E8C(void) {
    gameWaitFrameCounterChange(1);
    (*((u16*)((char*)(&D_80122450)))) = (*((u16*)((char*)(&D_80122450)+0x2))) = 0;
    D_80122464 = 0;
    D_8012312C = -1;
    func_800AADA8();
    gameWaitFrameCounterChange(1);
}
