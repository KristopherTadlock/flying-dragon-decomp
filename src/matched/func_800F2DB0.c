/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
#include "prototypes.h"
struct S { char pad[0xE4]; int fE4; int fE8; };
extern signed char D_801301E4[];

int func_800F2DB0(struct S *arg0) {
    int var;
    if (func_80098BAC(D_801301E4[arg0->fE4 * 8 + (arg0->fE8 & 7)]) != 0) {
        var = 0;
    } else {
        var = 1;
    }
    return var;
}
