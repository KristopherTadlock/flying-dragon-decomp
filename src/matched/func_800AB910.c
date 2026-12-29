/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

int func_800ABA80(void);
void func_800ABA5C(void);
void func_80096730(int, int, int);

int func_800AB910(int arg0) {
    int a1; int a2; int x; Struct_D_801295B8 *p;
    if (func_800ABA80() != 0) {
        func_800ABA5C();
        while (func_800ABA80() != 0) {}
    }
    arg0 -= 2;
    a1 = arg0;
    p = (Struct_D_801295B8 *)D_801295B8;
    if ((*((s16*)((char*)(((Struct_D_801295B8 *)p))+0x2))) < a1) return 0;
    a2 = (*((s32*)((char*)(((char*)(p)+(a1 + 1)*8))))); x = (*((s32*)((char*)(((char*)(p)+(a1)*8))+0x4)));
    if (a2 & 1) a2 += 1;
    func_80096730(x, D_80200A48, a2);
    return 1;
}
