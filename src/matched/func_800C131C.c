/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800C082C(int);
int func_800C0A68(int);
void func_800C0B00(int, int, int, int, char *);
void func_800AC384(int);
void func_800C1BE4(int);
int func_800C131C(char *arg0) {
    func_800C082C(3);
    if ((*((s32*)((char*)(arg0)+0x8))) != 0) {
        (*((s32*)((char*)(arg0)+0x8)))--;
    } else {
        switch ((*((s32*)((char*)(arg0))))) {
        case 0:
            (*((s32*)((char*)(arg0)+0x14))) = func_800C0A68(2);
            if (D_8013FA0C == 0) {
                func_800C0B00((*((s32*)((char*)(arg0)+0x14))), 8, 0x30, 0x70, &D_8012CE40);
                func_800C0B00((*((s32*)((char*)(arg0)+0x14))), 8, 0xA0, 0x70, &D_8012CE58);
            } else {
                func_800C0B00((*((s32*)((char*)(arg0)+0x14))), 8, 0x30, 0x70, &D_8012CE4C);
                func_800C0B00((*((s32*)((char*)(arg0)+0x14))), 8, 0x90, 0x70, &D_8012CE58);
            }
            if (D_8020FED4 != 0) {
                (*((s32*)((char*)(arg0)+0x8))) = 0x28;
            } else {
                (*((s32*)((char*)(arg0)+0x8))) = 0x50;
            }
            (*((s32*)((char*)(arg0))))++;
            func_800AC384(0x22);
            break;
        case 1:
            return 0;
        }
    }
    func_800C1BE4((*((s32*)((char*)(arg0)+0x14))));
    return 1;
}
