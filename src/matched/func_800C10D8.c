/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800C082C(s32); s32 *func_800C0A68(s32);
void func_800C0A10(s32 *, s32, s32, s32, void *);
void func_800AC384(s32); void func_800C1BE4(s32 *);
s32 func_800C10D8(char *arg0) {
    s32 *p;
    char *s;
    s = arg0;
    func_800C082C(3);
    if ((*((s32*)((char*)(s)+0x8))) != 0) {
        (*((s32*)((char*)(s)+0x8)))--;
    } else {
        switch ((*((s32*)((char*)(s))))) {
        case 0:
            p = func_800C0A68(1);
            (*((s32**)((char*)(s)+0x14))) = p;
            if (D_8020C288 == 0xFF) {
                func_800C0A10(p, 0xF, 0x58, 0x80, &D_8012CE34);
                if (D_8020FED4 != 0) {
                    (*((s32*)((char*)(s)+0x8))) = 6;
                } else {
                    (*((s32*)((char*)(s)+0x8))) = 0xC;
                }
                func_800AC384(0x27);
                (*((s32*)((char*)(s))))++;
            } else {
                switch (D_8020C274) {
                case 0:
                case 3:
                    if (D_8020C288 == 0) {
                        func_800C0A10(p, 0xF, 0x70, 0x80, &D_8012CE1C);
                    } else {
                        func_800C0A10(p, 0xF, 0x70, 0x80, &D_8012CE1C);
                    }
                    func_800AC384(0x25);
                    break;
                case 1:
                    if (D_8020C288 != 0) {
                        func_800C0A10(p, 0xF, 0x70, 0x80, &D_8012CE1C);
                        func_800AC384(0x25);
                    } else {
                        func_800C0A10(p, 0xF, 0x68, 0x80, &D_8012CE28);
                        func_800AC384(0x26);
                    }
                    break;
                case 2:
                    if (D_8020C288 == 0) {
                        func_800C0A10(p, 0xF, 0x70, 0x80, &D_8012CE1C);
                        func_800AC384(0x25);
                    } else {
                        func_800C0A10(p, 0xF, 0x68, 0x80, &D_8012CE28);
                        func_800AC384(0x26);
                    }
                    break;
                }
                (*((s32*)((char*)(s))))++;
            }
            break;
        case 1:
            if (*(*((s32**)((char*)(s)+0x14))) == 0) {
                return 0;
            }
            break;
        }
    }
    func_800C1BE4((*((s32**)((char*)(s)+0x14))));
    return 1;
}
