/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_80111974(char *, int);
void func_80111920(char *, void *, int);
void func_801119F4(char *s, char *t) {
    void *v;
    int *p;
    int i;
    p = (int *)t;
    do {
        v = (void *)p[3];
        p++;
    } while (v == 0);
    for (i = 0; i < (*((u8*)((char*)(s)+0x34))); i++) {
        func_80111974(s, i);
        func_80111920(s, v, i);
    }
    if ((*((void**)((char*)(t)+0x8))) != 0) {
        func_80111974(s, i);
        func_80111920(s, (*((void**)((char*)(t)+0x8))), 9);
    }
}
