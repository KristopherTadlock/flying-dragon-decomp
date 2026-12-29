/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_80103990();
void func_80103D00();
void func_80104010();
void func_80104080();
void func_801040F0();
void func_80104160();
void func_801041D0();
void func_80104320();
void func_8009B578();
void func_8009B75C();
void func_8009B8E0();
void func_8009B390(char *a, unsigned char arg1, unsigned char arg2) {
    (*((s32*)((char*)(a)+0x66C))) = 0;
    (*((s32*)((char*)(a)+0x670))) = 0;
    (*((s32*)((char*)(a)+0x674))) = 0;
    (*((s32*)((char*)(a)+0x668))) = 0;
    (*((u32*)((char*)(a)+0x678))) = 1;
    (*((s16*)((char*)(a)))) = 1;
    (*((s16*)((char*)(a)+0x2))) = 3;
    func_80103990(((char*)((char*)(a)+0x74)), ((char*)((char*)(a)+0x74)) + 0x18, 8);
    func_80103990(((char*)((char*)(a)+0xAC)), ((char*)((char*)(a)+0xAC)) + 0x18, 8);
    func_80103990(((char*)((char*)(a)+0xE4)), ((char*)((char*)(a)+0xE4)) + 0x18, 8);
    func_80103990(((char*)((char*)(a)+0x3C)), ((char*)((char*)(a)+0x3C)) + 0x18, 8);
    func_80103990(((char*)((char*)(a)+0x4)), ((char*)((char*)(a)+0x4)) + 0x18, 8);
    func_80103990(((char*)((char*)(a)+0x11C)), ((char*)((char*)(a)+0x11C)) + 0x18, 8);
    func_80103D00(0xFE);
    func_80104010(D_80133110[arg1]);
    func_80104080(1);
    func_801040F0(((char*)((char*)(a)+0x74)), 0x29A, arg2);
    func_80104160(4, ((char*)((char*)(a)+0xAC)), 0x29B);
    func_80104160(9, ((char*)((char*)(a)+0xE4)), 0x29C);
    func_80104160(14, ((char*)((char*)(a)+0x74)), 0x29D);
    func_801041D0(((char*)((char*)(a)+0x158)), 0x13, func_8009B578, a, D_80142C10, 0x78);
    func_80104320(((char*)((char*)(a)+0x158)));
    func_801041D0(((char*)((char*)(a)+0x308)), 0x12, func_8009B75C, a, D_80144C10, 0x6E);
    func_80104320(((char*)((char*)(a)+0x308)));
    func_801041D0(((char*)((char*)(a)+0x4B8)), 0x11, func_8009B8E0, a, ((char*)&D_80146C10), 0x64);
    func_80104320(((char*)((char*)(a)+0x4B8)));
}
