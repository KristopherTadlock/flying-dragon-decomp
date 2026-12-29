#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_8010DB00_func_801076F0();
void func_80105620_func_801076F0(int);
int func_8010DA00(int, void *);
void func_80102070_func_801076F0(void *, int, int);
void func_8010DB44_func_801076F0();
int func_801076F0(void *a) {
    int ret = 0;
    func_8010DB00_func_801076F0();
    if (D_8020E920) {
        func_80105620_func_801076F0(0);
        ret = func_8010DA00(1, ((char*)&D_8020E8E0));
        func_80102070_func_801076F0(a, 0, 1);
    }
    ret = func_8010DA00(0, ((char*)&D_8020E8E0));
    D_8020E920 = 0;
    func_8010DB44_func_801076F0();
    return ret;
}
