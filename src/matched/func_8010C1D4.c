/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

int func_8010B2F0(void);
void func_8010B310(int);
unsigned int func_8010C6E0(void);
void func_80114240(unsigned int);

void func_8010C1D4(long long interval) {
    long long t;
    int s;
    s = func_8010B2F0();
    D_8020EAB0 = func_8010C6E0();
    t = D_8020EAB0 + interval;
    func_80114240((unsigned int)t);
    func_8010B310(s);
}
