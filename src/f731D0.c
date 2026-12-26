#include "common.h"



void func_801116FC_func_801085D0(void *, s16 *, s32);
void func_801085D0(char *arg0) {
    s16 sp18[8];
    sp18[0] = 0x11;
    func_801116FC_func_801085D0(arg0 + 0x48, sp18, 0);
}

      

s32 func_8010A44C(); void func_801116FC_func_80108600();
typedef struct { char pad[0x18]; void *f18; char pad2[8]; s32 f24; char pad3[4]; s32 f2C; char pad4[0x48-0x30]; char q[4]; } S_func_80108600;
typedef struct { s16 type; char pad[14]; } Msg_func_80108600;
void func_80108600(S_func_80108600 *a0) {
    Msg_func_80108600 msg; s32 count;
    if (a0->f2C == 1) {
        if (a0->f18 != 0) {
            if (func_8010A44C(a0->f18, &count)) {
                msg.type = 0;
                func_801116FC_func_80108600(a0->q, &msg, a0->f24 * count);
            }
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f731D0/func_80108670.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f731D0/func_801086AC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f731D0/func_8010887C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f731D0/func_801090AC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f731D0/func_801096C0.s")
