/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800C082C();
int *func_800C0A68();
void func_800C0B00();
void func_800AC384();
void func_800C1BE4();
int func_800C1AF0(char *arg0) {
    func_800C082C(3);
    if ((*((s32*)((char*)(arg0)+0x8))) != 0) {
        (*((s32*)((char*)(arg0)+0x8)))--;
    } else {
        switch ((*((s32*)((char*)(arg0))))) {
        case 0:
            (*((s32**)((char*)(arg0)+0x14))) = func_800C0A68(1);
            func_800C0B00((*((s32**)((char*)(arg0)+0x14))), 0xF, 0x30, 0x80, &D_8012CF3C);
            if (D_8020FED4 != 0) {
                (*((s32*)((char*)(arg0)+0x8))) = 6;
            } else {
                (*((s32*)((char*)(arg0)+0x8))) = 0xC;
            }
            (*((s32*)((char*)(arg0))))++;
            func_800AC384(0x23);
            break;
        case 1:
            if (*(*((s32**)((char*)(arg0)+0x14))) == 0) {
                return 0;
            }
            break;
        }
    }
    func_800C1BE4((*((s32**)((char*)(arg0)+0x14))));
    return 1;
}
