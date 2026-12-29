/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

int func_800C80A8(char *);
int func_800C8270(char *);
void func_800C86D0(char *);
void func_800C8B40(char *);
void func_800C7FBC(char *arg0) {
    if ((*((s32*)((char*)(arg0)+0x8))) != 0) {
        if (!((*((u16*)((char*)(arg0)))) & 0x40) && (D_801224A4 & 0x40000000)) {
            if (!((*((u16*)((char*)(arg0)))) & 0x10) && (*((s16*)((char*)(arg0)+0x4))) != 0) {
                func_800C86D0(arg0);
            }
        } else {
            if ((*((s32 (**)(struct S *))((char*)(arg0)+0x6C))) != 0 && (*((s32 (**)(struct S *))((char*)(arg0)+0x6C)))(arg0) == 0) {
                func_800C8B40(arg0);
                return;
            }
            if (func_800C80A8(arg0) != 0 && func_800C8270(arg0) != 0) {
                func_800C86D0(arg0);
                return;
            }
            if ((*((u16*)((char*)(arg0)))) & 0x800) {
                (*((u16*)((char*)(arg0)))) ^= 0x6000;
            } else {
                func_800C8B40(arg0);
            }
        }
    }
}
