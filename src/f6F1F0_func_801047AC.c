#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

char *func_80104690(char *);
void func_8010B270_func_801047AC(char *, int);
void func_8010C6F0_func_801047AC(int);
int func_8010CA20(int);
int func_8010CA60(int, int, void *, int);
int func_8010CAF0(void);
void func_801047AC(char *s) {
    char *q;
    q = func_80104690(s);
    if ((*((s32*)((char*)(q)+0x4))) & 1) {
        (*((s32*)((char*)(q)+0x18))) = (*((s32*)((char*)(q)+0x38)));
        (*((s32*)((char*)(q)+0x1C))) = (*((s32*)((char*)(q)+0x3C)));
        (*((s32*)((char*)(s)+0x4))) &= ~1;
        if ((*((s32*)((char*)(q)+0x4))) & 4) {
            (*((s32*)((char*)(q)+0x10))) = *(int *)(((*((s32*)((char*)(s)+0x38))) + 0xBFC) | 0xA0000000);
        }
    }
    func_8010B270_func_801047AC(q, 0x40);
    func_8010C6F0_func_801047AC(0x2B00);
    while (func_8010CA20(0x4001000) == -1) {
    }
    while (func_8010CA60(1, 0x4000FC0, q, 0x40) == -1) {
    }
    while (func_8010CAF0() != 0) {
    }
    while (func_8010CA60(1, 0x4001000, (void *)(*((s32*)((char*)(q)+0x8))), (*((s32*)((char*)(q)+0xC)))) == -1) {
    }
}
