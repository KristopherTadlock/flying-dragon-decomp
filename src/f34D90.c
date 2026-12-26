#include "common.h"

typedef struct { char pad[0x18]; float unk18; char pad2[4]; float unk20; char pad3[0xDC]; float unk100; char pad4[0xB4]; float unk1B8; char pad5[4]; float unk1C0; char pad6[0xC]; int unk1D0; } S_func_800CA190;
typedef struct { float unk0; float unk4; float unk8; } T_func_800CA190;
void func_800C8EB0_func_800CA190(int, T_func_800CA190 *, float, S_func_800CA190 *);
void func_800CA190(S_func_800CA190 *arg0, int arg1, T_func_800CA190 *arg2, float arg3) {
    if (arg0->unk1D0 & 0x10) {
        arg2->unk0 = arg0->unk18;
        arg2->unk8 = arg0->unk20;
    } else {
        arg2->unk0 = arg0->unk18 + arg0->unk1B8;
        arg2->unk8 = arg0->unk20 + arg0->unk1C0;
    }
    arg2->unk4 = -arg0->unk100;
    func_800C8EB0_func_800CA190(arg1, arg2, arg3, arg0);
}

#pragma GLOBAL_ASM("asm/nonmatchings/f34D90/func_800CA220.s")
