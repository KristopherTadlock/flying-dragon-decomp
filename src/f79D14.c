#include "common.h"

typedef struct { char pad[0x14]; int unk14; int unk18; char pad2[0x14]; int unk30; char pad3[8]; int unk3C; int unk40; int unk44; } S_func_8010F114;
void func_8010FFDC(void);
void func_8010F930(void);
void func_80114B10(S_func_8010F114 *, void (*)(void), void (*)(void), int);
int func_80107BB0(int, int, int, int, int);
void func_8010F114(S_func_8010F114 *arg0, int (*arg1)(void *), int arg2) {
    func_80114B10(arg0, func_8010FFDC, func_8010F930, 0);
    arg0->unk14 = func_80107BB0(0, 0, arg2, 1, 0x20);
    arg0->unk18 = func_80107BB0(0, 0, arg2, 1, 0x20);
    arg0->unk30 = arg1((char *)arg0 + 0x34);
    arg0->unk3C = 0;
    arg0->unk40 = 1;
    arg0->unk44 = 0;
}
