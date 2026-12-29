#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_8010B2F0(void);
void func_8010B310_func_80114660(int);
void func_8010B99C(void *);

void func_80114660(void) {
    register int s;
    s = func_8010B2F0();
    (*((s16*)((char*)(D_80134320)+0x10))) = 2;
    func_8010B99C(((s32*)&D_80134318));
    func_8010B310_func_80114660(s);
}
