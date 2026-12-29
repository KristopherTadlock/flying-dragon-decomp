#include "types.h"
#include "structs.h"
#include "globals.h"

struct S_func_800F5480 { char pad[0x28]; float a; char pad2[0x144]; float b; char pad3[0x164]; };
extern struct S_func_800F5480 *D_801224C0_func_800F5480;
extern char D_8020B780_func_800F5480[];
void func_800F53E0_func_800F5480();
void func_800F5480(int arg0) {
    struct S_func_800F5480 *p;
    p = D_801224C0_func_800F5480 + arg0;
    p->a = p->b;
    func_800F53E0_func_800F5480(p, D_8020B780_func_800F5480 + arg0 * 0x45C, arg0);
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_800F54F8(void) {}
