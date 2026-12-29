/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
#include "prototypes.h"
typedef struct Node { char pad[4]; int f4; void *f8; struct Node *fC; unsigned short f10; } Node;
extern Node *D_80134320;
extern Node *D_8013431C;




void func_80114130(Node *a0) {
    register int s;
    register Node *cur;
    register Node *next;
    s = func_8010B2F0();
    if (!a0) {
        a0 = D_80134320;
    } else if (a0->f10 != 1) {
        func_8010B330(a0->f8, a0);
    }
    if (D_8013431C == a0) {
        D_8013431C = D_8013431C->fC;
    } else {
        cur = D_8013431C;
        if (cur->f4 != -1) {
            do {
                next = cur->fC;
                if (next == a0) {
                    cur->fC = a0->fC;
                    break;
                }
                cur = next;
            } while (cur->f4 != -1);
        }
    }
    if (a0 == D_80134320) {
        func_8010BAF4();
    }
    func_8010B310(s);
}
