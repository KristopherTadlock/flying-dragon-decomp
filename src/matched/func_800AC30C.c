/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800ABF74(unsigned char);
void func_80096450(int);
void func_800ABD30(unsigned char);
void func_800ABC0C(unsigned char, unsigned char);
void func_800AC30C(unsigned char arg0, unsigned char arg1) {
    unsigned char *p[2];
    if (arg1 != D_80129B84[arg0]) {
        p[1] = &D_80129B84[arg0];
        func_800ABF74(arg0);
        func_80096450(1);
        func_800ABD30(arg0);
        func_80096450(1);
        *p[1] = arg1;
        func_800ABC0C(arg0, arg1);
    }
}
