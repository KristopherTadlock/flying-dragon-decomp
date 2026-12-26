#include "common.h"


typedef struct { s32 unk0; void *unk4; void *unk8; void *unkC; void *unk10; void *unk14; void *unk18; } S_func_801051F0;
extern S_func_801051F0 D_801342B0_func_801051F0;
extern s32 D_801343D0_func_801051F0;
extern char D_8020D710_func_801051F0;
extern char D_8020E8C0_func_801051F0;
extern char D_8020E8D8_func_801051F0;
extern char D_8020EAC8_func_801051F0;
void func_80103450_func_801051F0();
void func_80103990_func_801051F0();
void func_80104160_func_801051F0();
void func_801041D0_func_801051F0();
void func_80104320_func_801051F0();
void func_8010536C_func_801051F0();
s32 func_8010B250();
s32 func_8010B2F0();
void func_8010B310_func_801051F0();
void func_8010D030_func_801051F0();
void func_8010D0F0();
void func_8010D1D0();
void func_8010D400();
void func_801051F0(s32 arg0, void *arg1, void *arg2, s32 arg3) {
    s32 sp2C;
    s32 sp28;
    s32 temp_v0;
    if (D_801342B0_func_801051F0.unk0 == 0) {
        func_8010536C_func_801051F0();
        func_80103990_func_801051F0(arg1, arg2, arg3);
        func_80103990_func_801051F0(&D_8020E8C0_func_801051F0, &D_8020E8D8_func_801051F0, 1);
        if (D_801343D0_func_801051F0 == 0) {
            func_8010D030_func_801051F0();
        }
        func_80104160_func_801051F0(8, &D_8020E8C0_func_801051F0, 0x22222222);
        sp28 = -1;
        temp_v0 = func_8010B250(0);
        if (temp_v0 < arg0) {
            sp28 = temp_v0;
            func_80103450_func_801051F0(0, arg0);
        }
        sp2C = func_8010B2F0();
        D_801342B0_func_801051F0.unk0 = 1;
        D_801342B0_func_801051F0.unk4 = &D_8020D710_func_801051F0;
        D_801342B0_func_801051F0.unk8 = arg1;
        D_801342B0_func_801051F0.unkC = &D_8020E8C0_func_801051F0;
        D_801342B0_func_801051F0.unk10 = &D_8020EAC8_func_801051F0;
        D_801342B0_func_801051F0.unk14 = func_8010D0F0;
        D_801342B0_func_801051F0.unk18 = func_8010D1D0;
        func_801041D0_func_801051F0(&D_8020D710_func_801051F0, 0, func_8010D400, &D_801342B0_func_801051F0, &D_8020E8C0_func_801051F0, arg0);
        func_80104320_func_801051F0(&D_8020D710_func_801051F0);
        func_8010B310_func_801051F0(sp2C);
        if (sp28 != -1) {
            func_80103450_func_801051F0(0, sp28);
        }
    }
}

      

typedef struct { char pad[5]; u8 lat; u8 pgs; u8 rls; u8 pwd; u8 domain; } Handle_func_8010536C;
extern Handle_func_8010536C D_8020D620_func_8010536C; extern Handle_func_8010536C D_8020D698_func_8010536C;
#define IO_READ(a) (*(volatile u32 *)(a))
void func_8010536C(void) {
    D_8020D620_func_8010536C.lat = IO_READ(0xA4600014);
    D_8020D620_func_8010536C.pwd = IO_READ(0xA4600018);
    D_8020D620_func_8010536C.pgs = IO_READ(0xA460001C);
    D_8020D620_func_8010536C.rls = IO_READ(0xA4600020);
    D_8020D620_func_8010536C.domain = 0;
    D_8020D698_func_8010536C.lat = IO_READ(0xA4600024);
    D_8020D698_func_8010536C.pwd = IO_READ(0xA4600028);
    D_8020D698_func_8010536C.pgs = IO_READ(0xA460002C);
    D_8020D698_func_8010536C.rls = IO_READ(0xA4600030);
    D_8020D698_func_8010536C.domain = 1;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f6FDF0/func_801053E0.s")
