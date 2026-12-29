#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_801116FC(void*,short*,int);

void func_8010A600(char*a0){short s[8]; s[0]=15; func_801116FC(&(*((char*)((char*)(a0)+0x48))),s,0);}

typedef struct S_func_8010A630 { char pad[0x2C]; int unk2C; } S_func_8010A630;
int func_8010A630(S_func_8010A630 *arg0) {
    return arg0->unk2C;
}
