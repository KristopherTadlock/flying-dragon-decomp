#include "common.h"

typedef struct Node_func_80114130 { char pad[4]; int f4; void *f8; struct Node_func_80114130 *fC; unsigned short f10; } Node_func_80114130;
extern Node_func_80114130 *D_80134320_func_80114130;
extern Node_func_80114130 *D_8013431C_func_80114130;
extern int func_8010B2F0_func_80114130();
extern void func_8010B330_func_80114130();
extern void func_8010BAF4_func_80114130();
extern void func_8010B310_func_80114130();
void func_80114130(Node_func_80114130 *a0) {
    register int s;
    register Node_func_80114130 *cur;
    register Node_func_80114130 *next;
    s = func_8010B2F0_func_80114130();
    if (!a0) {
        a0 = D_80134320_func_80114130;
    } else if (a0->f10 != 1) {
        func_8010B330_func_80114130(a0->f8, a0);
    }
    if (D_8013431C_func_80114130 == a0) {
        D_8013431C_func_80114130 = D_8013431C_func_80114130->fC;
    } else {
        cur = D_8013431C_func_80114130;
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
    if (a0 == D_80134320_func_80114130) {
        func_8010BAF4_func_80114130();
    }
    func_8010B310_func_80114130(s);
}
