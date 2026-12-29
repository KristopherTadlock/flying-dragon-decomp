#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_80104320_func_8010BC80(Struct_D_80134320*);
s32 func_8010B2F0_func_8010BC80(void);
void func_8010B310_func_8010BC80(s32);
void func_8010B99C_func_8010BC80(void*);
void* func_8010BAE4_func_8010BC80(void*);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */






int func_8010BC80(char *arg0, int arg1, int arg2) {
    register int saved;
    register int v;
    saved = func_8010B2F0_func_8010BC80();
    while ((*((s32*)((char*)(arg0)+0x8))) >= (*((s32*)((char*)(arg0)+0x10)))) {
        if (arg2 == 1) {
            (*((s16*)((char*)(D_80134320)+0x10))) = 8;
            func_8010B99C_func_8010BC80(&(*((s32*)((char*)(arg0)+0x4))));
        } else {
            func_8010B310_func_8010BC80(saved);
            return -1;
        }
    }
    (*((s32*)((char*)(arg0)+0xC))) = ((*((s32*)((char*)(arg0)+0xC))) + (*((s32*)((char*)(arg0)+0x10))) - 1) % (*((s32*)((char*)(arg0)+0x10)));
    (*((s32**)((char*)(arg0)+0x14)))[(*((s32*)((char*)(arg0)+0xC)))] = arg1;
    (*((s32*)((char*)(arg0)+0x8)))++;
    if (*(*((s32**)((char*)(arg0)))) != 0) {
        v = func_8010BAE4_func_8010BC80(arg0);
        func_80104320_func_8010BC80(v);
    }
    func_8010B310_func_8010BC80(saved);
    return 0;
}
