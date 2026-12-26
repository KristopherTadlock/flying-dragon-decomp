#include "common.h"

/* 0x10 bytes are two empty functions back to back (jr $ra; nop twice);
   splat merged them. As a single function this is 3 byte diffs (zero padding). */
void func_80109830(void) {}
void func_80109838(void) {}

#pragma GLOBAL_ASM("asm/nonmatchings/f74430/func_80109840.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f74430/func_80109934.s")

typedef struct { short pad; short count; int val; } S_func_80109A38;
void func_80109A38(S_func_80109A38 *a, int b) {
    int i;
    for (i = 0; i < a->count; i++) {
        a[i].val += b;
    }
}
