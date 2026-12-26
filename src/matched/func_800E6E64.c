#include "h.h"

struct S { char pad[0x18C]; s32 f18C; s32 f190; };
extern struct S *D_8020AD5C;
extern s32 func_800EE5F4();

s32 func_800E6E64(void) {
    if (D_8020AD5C->f190 + 2 < D_8020AD5C->f18C) return 0;
    else if (func_800EE5F4() == 1) return 1;
    else return 0;
}

