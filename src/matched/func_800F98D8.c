#include "h.h"

struct Elem { char pad[0x2FC]; };
extern struct Elem D_8020AEA8[];
extern void func_800F9840();
void func_800F98D8(void) {
    s32 i;
    for (i = 0; i < 2; i++) {
        func_800F9840(&D_8020AEA8[i], i);
    }
}
