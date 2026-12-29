/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

int func_8010EB70(void *, int);
int func_8010E940(void *, void *, int, void *);
int func_801146B0(void *, void *, int);
int func_8010E340(char *s) {
    char buf[0x20];
    int v;
    if ((*((u8*)((char*)(s)+0x65)))) {
        v = func_8010EB70(s, 0);
        if (v == 2) v = func_8010EB70(s, 0);
        if (v != 0) return v;
    }
    v = func_8010E940((*((void**)((char*)(s)+0x4))), (*((void**)((char*)(s)+0x8))), 1, buf);
    if (v != 0) {
        if (v != 2) return v;
        v = func_8010E940((*((void**)((char*)(s)+0x4))), (*((void**)((char*)(s)+0x8))), 1, buf);
        if (v != 0) return v;
    }
    v = func_801146B0(((char*)((char*)(s)+0xC)), buf, 0x20);
    if (v != 0) return 2;
    return 0;
}
