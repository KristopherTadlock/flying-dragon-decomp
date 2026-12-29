#include "types.h"
#include "structs.h"
#include "prototypes.h"
s32 func_8010B2F0_func_80104320(void);
void func_8010B310_func_80104320(s32);
void func_8010B99C_func_80104320(void*);
void func_8010BA9C_func_80104320(void*, void*);
void* func_8010BAE4_func_80104320(void*);
void func_8010BAF4_func_80104320(void);

/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
typedef struct Node_func_80104320 { struct Node_func_80104320 *next; int pri; struct Node_func_80104320 *q; char pad[4]; unsigned short state; } Node_func_80104320;
extern Node_func_80104320 D_80134318_func_80104320;
extern Node_func_80104320 *D_80134320_func_80104320;






void func_80104320_func_80104320(Node_func_80104320 *t) {
    register int s;
    s = func_8010B2F0_func_80104320();
    switch (t->state) {
    case 8:
        t->state = 2;
        func_8010BA9C_func_80104320(&D_80134318_func_80104320, t);
        break;
    case 1:
        if (t->q == 0 || t->q == &D_80134318_func_80104320) {
            t->state = 2;
            func_8010BA9C_func_80104320(&D_80134318_func_80104320, t);
        } else {
            t->state = 8;
            func_8010BA9C_func_80104320(t->q, t);
            func_8010BA9C_func_80104320(&D_80134318_func_80104320, func_8010BAE4_func_80104320(t->q));
        }
        break;
    }
    if (D_80134320_func_80104320 == 0) {
        func_8010BAF4_func_80104320();
    } else if (D_80134320_func_80104320->pri < D_80134318_func_80104320.next->pri) {
        D_80134320_func_80104320->state = 2;
        func_8010B99C_func_80104320(&D_80134318_func_80104320);
    }
    func_8010B310_func_80104320(s);
}
