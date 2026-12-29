#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_8010DB00_func_80105720(void);
void func_8010DB44_func_80105720(void);
int func_80105720(unsigned char a) {
    int x = 0;
    func_8010DB00_func_80105720();
    if (a >= 5) D_8020E921 = 4; else D_8020E921 = a;
    D_8020E920 = -2;
    func_8010DB44_func_80105720();
    return x;
}
