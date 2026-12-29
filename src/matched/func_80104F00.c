/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_80104CD0(char *, void *, float, float, float, float, float);
void func_80103720(char *, void *);
void func_80104F00(void *m, void *p, float a, float b, float c, float d, float e) {
    char mf[64];
    func_80104CD0(&mf, p, a, b, c, d, e);
    func_80103720(&mf, m);
}
