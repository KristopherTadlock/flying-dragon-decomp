/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
#include "prototypes.h"
struct P { char pad[0x27b]; unsigned char head; unsigned char e[32]; };
extern struct P *D_8020AD60;
struct S {
    unsigned char mask;
    unsigned char i;
    unsigned char code;
    char idx;
    int sum;
    int head;
};
int func_800F2990(void) {
    struct S s;
    struct S *p;
    p = &s;
    p->mask = 0;
    p->i = 0;
    p->head = D_8020AD60->head;
    while (1) {
        p->sum = 0;
        while (1) {
            p->idx = (p->head - p->i) & 0x1e;
            p->code = D_8020AD60->e[p->idx];
            p->sum += D_8020AD60->e[p->idx + 1];
            p->i += 2;
            if (p->i >= 0x20) {
                return 1;
            }
            if ((p->code == 1 || p->code == 2 || p->code == 4 || p->code == 8) && !(p->code & p->mask)) {
                p->mask |= p->code;
                if (p->mask == 0xf) {
                    return 0;
                }
                if (p->sum >= 0x14) {
                    return 1;
                }
                continue;
            }
            if (p->sum >= 0x14) {
                return 1;
            }
            break;
        }
    }
}
