#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void __alAddEvent_func_80111DA0(void*,s16*,s32);
void func_8011581C_func_80111DA0(char*,char*);

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void __alSeqpFreeVoice(char *q, char *p) {
    char *prev;
    char *cur;
    char *node;
    prev = 0;
    cur = (*((char**)((char*)(q)+0x64)));
    node = (char *)(p - 4);
    while (cur) {
        if (cur == node) {
            if (prev) {
                (*((char**)((char*)(prev)))) = (*((char**)((char*)(cur))));
            } else {
                (*((char**)((char*)(q)+0x64))) = (*((char**)((char*)(cur))));
            }
            if (cur == (*((char**)((char*)(q)+0x68)))) {
                (*((char**)((char*)(q)+0x68))) = prev;
            }
            (*((char**)((char*)(cur)))) = (*((char**)((char*)(q)+0x6C)));
            (*((char**)((char*)(q)+0x6C))) = cur;
            return;
        }
        prev = cur;
        cur = (*((char**)((char*)(cur))));
    }
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */






void func_80111DA0(char *a3) {
    Struct_D_80122450 msg; int sp24; void *a2;
    a2 = (*((void**)((char*)(a3)+0x18)));
    if ((*((s32*)((char*)(a3)+0x2C))) == 1 && a2 != 0) {
        if (func_80115C70(a2, &sp24) != 0) {
            if ((*((s32*)((char*)(a3)+0x84))) != 0 && func_80115838(a2) + sp24 >= (*((s32*)((char*)(((Struct_D_8012C3C4 *)(*((void**)((char*)(a3)+0x80)))))+0x8)))) {
                func_8011581C_func_80111DA0(a2, (*((s32*)((char*)(a3)+0x7C))));
                if ((*((s32*)((char*)(a3)+0x84))) != -1) (*((s32*)((char*)(a3)+0x84))) = (*((s32*)((char*)(a3)+0x84))) - 1;
            }
            (msg.unk0) = 0;
            __alAddEvent_func_80111DA0((char *)a3 + 0x48, &msg, (*((s32*)((char*)(a3)+0x24))) * sp24);
        }
    }
}
