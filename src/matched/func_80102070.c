/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

extern int func_8010B2F0(void);
extern void func_8010B310(int);
extern void func_8010B99C(Struct_D_80129F40 *);
extern void *func_8010BAE4(void *);
extern void func_80104320(void *);
int func_80102070(Struct_D_80129F40 *a0, int *a1, int a2) {
    register int s0;
    register void *s1;
    s0 = func_8010B2F0();
    while ((*((s32*)((char*)(a0)+0x8))) == 0) {
        if (a2 == 0) {
            func_8010B310(s0);
            return -1;
        }
        (*((s16*)((char*)(D_80134320)+0x10))) = 8;
        func_8010B99C(a0);
    }
    if (a1 != 0) {
        *a1 = (*((s32**)((char*)(a0)+0x14)))[(*((s32*)((char*)(a0)+0xC)))];
    }
    (*((s32*)((char*)(a0)+0xC))) = ((*((s32*)((char*)(a0)+0xC))) + 1) % (*((s32*)((char*)(a0)+0x10)));
    (*((s32*)((char*)(a0)+0x8)))--;
    if ((*((void**)((char*)((*((char**)((char*)(a0)+0x4))))))) != 0) {
        s1 = func_8010BAE4((char *)a0 + 4);
        func_80104320(s1);
    }
    func_8010B310(s0);
    return 0;
}
