#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f6FDF0/func_801051F0.s")

      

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

#pragma GLOBAL_ASM("asm/nonmatchings/f6FDF0/func_80105550.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f6FDF0/func_80105620.s")
