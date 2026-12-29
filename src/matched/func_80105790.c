/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_8010DB00();
void func_8010DB44(void);
void func_801058A0(void);
int func_8010DA00(int, char *);
void func_80102070();
int func_80105790(int a) {
    int r;
    func_8010DB00(a);
    if (D_8020E920 != 1) {
        func_801058A0();
        func_8010DA00(1, &D_8020E8E0);
        func_80102070(a, 0, 1);
    }
    r = func_8010DA00(0, &D_8020E8E0);
    D_8020E920 = 1;
    func_8010DB44();
    return r;
}
