/* Converted wave182 w1 tranche 12: typed reconstruction; local
   struct layouts moved to proposals/structs-additions.diff,
   externs via shared headers. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
extern void func_800A1CF4(Struct_800BF6D4Big *);
extern void func_8009B2A4(int, int);
int func_800BF6D4(void) {
    int v = (*((Struct_800BF6D4Big*)&D_8020FE80)).elems[D_8020C038].v;
    int i;
    if (v & 0x80000000) {
        return 0;
    }
    for (i = 0; i < 6; i++) {
        if ((*((Struct_800BF6D4Big*)&D_8020FE80)).elems[D_8020C038].arr[i] != -1) {
            break;
        }
    }
    if ((i != 6) || (v != 0xFF)) {
        return 0;
    }
    (*((Struct_800BF6D4Big*)&D_8020FE80)).elems[D_8020C038].v = v | 0x80000000;
    func_800A1CF4(&(*((Struct_800BF6D4Big*)&D_8020FE80)));
    func_8009B2A4(1, 0x5A);
    D_80209170 = 0xFF;
    return 1;
}
