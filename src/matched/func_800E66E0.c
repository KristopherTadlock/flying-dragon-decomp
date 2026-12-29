/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

int func_800DF81C(void);
int func_800DFBE8(void);
int func_800E0354(void);
int func_800E043C(void);
int func_800E04EC(void);
int func_800EE5F4(void);
int func_800E66E0(void) {
    short v;
    if (func_800EE5F4() == 1) {
        return 1;
    }
    if (D_8020AD64->unk4D == 4) {
        return 0;
    }
    if (func_800DF81C() == 1) {
        return 1;
    }
    if (func_800DFBE8() == 1) {
        return 1;
    }
    v = D_8020AD64->unk4;
    if (v != 5 && v != 0x16 && v != 0x17 && v != 0x1B && v != 0x1C && v != 0x124 && v != 0xB8 && func_800E04EC() == 1) {
        return 1;
    }
    if (func_800E0354() == 1) {
        return 1;
    }
    if (func_800E043C() == 1) {
        return 1;
    }
    return 0;
}
