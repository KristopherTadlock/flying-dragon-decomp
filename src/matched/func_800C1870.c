/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800C082C(s32); void func_800AC384(s32); s16 *func_800C09D0(s32); s32 func_800C0A68(s32);
char *func_800C0B00(s32, s32, s32, s32, s32 *); void func_800C1BE4(s32); char *func_80122324(s32);
s32 func_800C1870(char *arg0, s32 arg1) {
    char *p;
    char *q; s16 *r;
    func_800C082C(3);
    p = (*((char**)((char*)(arg0)+0x14)));
    if ((*((s32*)((char*)(arg0)+0x8))) != 0) {
        (*((s32*)((char*)(arg0)+0x8)))--;
    } else {
        switch ((*((s32*)((char*)(arg0))))) {
        case 0:
            p = func_80122324(8);
            func_800AC384(0x2A);
            (*((s16**)((char*)(p)))) = func_800C09D0(0);
            (*((s32*)((char*)(p)+0x4))) = func_800C0A68(3);
            (*((char**)((char*)(arg0)+0x14))) = p;
            r = (*((s16**)((char*)(p)))); *r = 3;
            q = func_800C0B00((*((s32*)((char*)(p)+0x4))), 0xE, 0x140, 0x58, &D_8012CF0C);
            if ((D_8020FE80.unk54) != 0) {
                (*((s32*)((char*)(q)+0xC))) = 6;
            } else {
                (*((s32*)((char*)(q)+0xC))) = 6;
            }
            (*((s32*)((char*)(arg0)+0x8))) = (D_8020FE80.unk54) ? 4 : 4;
            (*((s32*)((char*)(arg0))))++;
            break;
        case 1:
            q = func_800C0B00((*((s32*)((char*)(p)+0x4))), 0xE, 0x140, 0x80, &D_8012CF18);
            (*((s32*)((char*)(q)+0xC))) = (D_8020FE80.unk54) ? 9 : 9;
            q = func_800C0B00((*((s32*)((char*)(p)+0x4))), 0xE, 0x240, 0x80, &D_8012CF24);
            (*((s32*)((char*)(q)+0xC))) = (D_8020FE80.unk54) ? 9 : 9;
            if ((D_8020FE80.unk54) != 0) {
                (*((s32*)((char*)(arg0)+0x8))) = 0x3C;
            } else {
                (*((s32*)((char*)(arg0)+0x8))) = 0x78;
            }
            (*((s32*)((char*)(arg0))))++;
            break;
        case 2:
            r = (*((s16**)((char*)(p)))); *r = 0;
            return 0;
        default:
            break;
        }
    }
    func_800C1BE4((*((s32*)((char*)(p)+0x4))));
    return 1;
}
