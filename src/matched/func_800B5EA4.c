/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800C0720();

char *func_800C08AC();
void func_800B44D0();
s32 func_800C10D8();
void func_800C07EC();
void func_800B5EA4(void) {
    char *p;
    func_800C0720(1);
    p = func_800C08AC();
    (*((s32*)((char*)(p)+0xC))) = 10;
    func_800B44D0(1);
    do {
        func_800B44D0(1);
    } while (func_800C10D8(p) != 0);
    func_800C07EC(1);
}
