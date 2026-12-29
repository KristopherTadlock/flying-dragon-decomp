/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

extern int func_8010B2F0(void);
extern void func_8010B310(int);
extern void func_8010B99C(void *);
extern int func_8010BAE4(char *);
extern void func_80104320(int);
int func_8010BC80(char *arg0, int arg1, int arg2) {
    register int saved;
    register int v;
    saved = func_8010B2F0();
    while ((*((s32*)((char*)(arg0)+0x8))) >= (*((s32*)((char*)(arg0)+0x10)))) {
        if (arg2 == 1) {
            (*((s16*)((char*)(D_80134320)+0x10))) = 8;
            func_8010B99C(&(*((s32*)((char*)(arg0)+0x4))));
        } else {
            func_8010B310(saved);
            return -1;
        }
    }
    (*((s32*)((char*)(arg0)+0xC))) = ((*((s32*)((char*)(arg0)+0xC))) + (*((s32*)((char*)(arg0)+0x10))) - 1) % (*((s32*)((char*)(arg0)+0x10)));
    (*((s32**)((char*)(arg0)+0x14)))[(*((s32*)((char*)(arg0)+0xC)))] = arg1;
    (*((s32*)((char*)(arg0)+0x8)))++;
    if (*(*((s32**)((char*)(arg0)))) != 0) {
        v = func_8010BAE4(arg0);
        func_80104320(v);
    }
    func_8010B310(saved);
    return 0;
}
