/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int func_80114470(Struct_D_801342D0 *arg0, int arg1, int *arg2) {
    register int status; register int domain; Struct_D_801342D0 *prev;
    while ((status = *(volatile int *)0xA4600010) & 3) {
    }
    domain=(arg0->unk9); if (((Struct_D_801342D0**)&D_801342D0)[domain] != arg0) {
        prev = ((Struct_D_801342D0**)&D_801342D0)[domain];
        if (domain == 0) {
            if ((prev->unk5) != (arg0->unk5)) (*(volatile int *)0xA4600014) = (arg0->unk5);
            if ((prev->unk6) != (arg0->unk6)) (*(volatile int *)0xA460001C) = (arg0->unk6);
            if ((prev->unk7) != (arg0->unk7)) (*(volatile int *)0xA4600020) = (arg0->unk7);
            if ((prev->unk8) != (arg0->unk8)) (*(volatile int *)0xA4600018) = (arg0->unk8);
        } else {
            if ((prev->unk5) != (arg0->unk5)) (*(volatile int *)0xA4600024) = (arg0->unk5);
            if ((prev->unk6) != (arg0->unk6)) (*(volatile int *)0xA460002C) = (arg0->unk6);
            if ((prev->unk7) != (arg0->unk7)) (*(volatile int *)0xA4600030) = (arg0->unk7);
            if ((prev->unk8) != (arg0->unk8)) (*(volatile int *)0xA4600028) = (arg0->unk8);
        }
        ((Struct_D_801342D0**)&D_801342D0)[domain] = arg0;
    }
    *arg2 = *(int *)((arg0->unkC) | arg1 | 0xA0000000);
    return 0;
}
