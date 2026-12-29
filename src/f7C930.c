#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_80111D30(char *q, char *p) {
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

typedef struct { char pad[0x18]; void *f18; char pad2[8]; int f24; char pad3[4]; int f2C; char pad4[0x48-0x30]; char q[0x7C-0x48]; int f7C; void *f80; int f84; } S_func_80111DA0;
typedef struct { char pad[8]; int f8; } T_func_80111DA0;
extern int func_80115C70_func_80111DA0(void *, int *);
extern int func_80115838_func_80111DA0(void *);
extern void func_8011581C_func_80111DA0(void *, int);
extern void func_801116FC_func_80111DA0(void *, void *, int);
typedef struct { short type; char pad[14]; } Msg_func_80111DA0;
void func_80111DA0(S_func_80111DA0 *a3) {
    Msg_func_80111DA0 msg; int sp24; void *a2;
    a2 = a3->f18;
    if (a3->f2C == 1 && a2 != 0) {
        if (func_80115C70_func_80111DA0(a2, &sp24) != 0) {
            if (a3->f84 != 0 && func_80115838_func_80111DA0(a2) + sp24 >= ((T_func_80111DA0 *)a3->f80)->f8) {
                func_8011581C_func_80111DA0(a2, a3->f7C);
                if (a3->f84 != -1) a3->f84 = a3->f84 - 1;
            }
            msg.type = 0;
            func_801116FC_func_80111DA0((char *)a3 + 0x48, &msg, a3->f24 * sp24);
        }
    }
}
