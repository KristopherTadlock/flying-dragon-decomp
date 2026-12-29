#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_80104320_func_80104470(Struct_D_80134320*);
s32 func_8010B2F0_func_80104470(void);
void func_8010B310_func_80104470(s32);
void func_8010B99C_func_80104470(void*);
void* func_8010BAE4_func_80104470(void*);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */






int func_80104470(char *s, void *msg, int flag) {
    register int saved;
    register int idx;
    saved = func_8010B2F0_func_80104470();
    while ((*((s32*)((char*)(s)+0x8))) >= (*((s32*)((char*)(s)+0x10)))) {
        if (flag == 1) {
            ((s16*)D_80134320)[8] = 8;
            func_8010B99C_func_80104470(&(*((s32*)((char*)(s)+0x4))));
        } else {
            func_8010B310_func_80104470(saved);
            return -1;
        }
    }
    idx = ((*((s32*)((char*)(s)+0xC))) + (*((s32*)((char*)(s)+0x8)))) % (*((s32*)((char*)(s)+0x10)));
    (*((void***)((char*)(s)+0x14)))[idx] = msg;
    (*((s32*)((char*)(s)+0x8)))++;
    if (*(*((void***)((char*)(s)))) != 0) {
        register void *node;
        node = func_8010BAE4_func_80104470(s);
        func_80104320_func_80104470(node);
    }
    func_8010B310_func_80104470(saved);
    return 0;
}
