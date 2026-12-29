/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_80102070(void *, char **, s32); void func_8009BA34(char *, char *);
void func_801047AC(void *); void func_8010493C(void *); void func_80104080(s32);
void func_80104980(s32); void func_80104470(s32, s32, s32);
void func_8009B8E0(char *arg0) {
    void *sp44; char *sp40;
    sp44 = 0; sp40 = 0;
    while (1) {
        func_80102070(((char*)((char*)(arg0)+0x3C)), &sp40, 1);
        func_8009BA34(arg0, sp40);
        if ((*((s32*)((char*)(arg0)+0x670))) != 0) {
            (*((char**)((char*)(arg0)+0x674))) = sp40;
            func_80102070(((char*)((char*)(arg0)+0x11C)), (char **)&sp44, 1);
            (*((char**)((char*)(arg0)+0x674))) = 0;
        }
        (*((s32*)((char*)(arg0)+0x66C))) = (s32)sp40;
        func_801047AC((char *)sp40 + 0x10);
        func_8010493C((char *)sp40 + 0x10);
        func_80102070(((char*)((char*)(arg0)+0xAC)), (char **)&sp44, 1);
        (*((s32*)((char*)(arg0)+0x66C))) = 0;
        func_80102070(((char*)((char*)(arg0)+0xE4)), (char **)&sp44, 1);
        if ((*((s32*)((char*)(arg0)+0x678))) != 0) { func_80104080(0); (*((s32*)((char*)(arg0)+0x678))) = 0; }
        if ((*((s32*)((char*)(sp40)+0x8))) & 0x40) func_80104980((*((s32*)((char*)(sp40)+0xC))));
        func_80104470((*((s32*)((char*)(sp40)+0x50))), (*((s32*)((char*)(sp40)+0x54))), 1);
    }
}
