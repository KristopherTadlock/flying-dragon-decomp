#include "common.h"

typedef struct { int f0; int f4; } T_func_80103A20;
typedef struct { unsigned short f0; char pad[6]; T_func_80103A20 *f8; int fC; } S_func_80103A20;
extern S_func_80103A20 *D_801343B4_func_80103A20;
int func_8010B2F0(void);
void func_8010B310_func_80103A20(int);
void func_80103A20(int a0) {
    register int s;
    s = func_8010B2F0();
    if (a0 & 1) D_801343B4_func_80103A20->fC |= 8;
    if (a0 & 2) D_801343B4_func_80103A20->fC &= ~8;
    if (a0 & 4) D_801343B4_func_80103A20->fC |= 4;
    if (a0 & 8) D_801343B4_func_80103A20->fC &= ~4;
    if (a0 & 0x10) D_801343B4_func_80103A20->fC |= 0x10;
    if (a0 & 0x20) D_801343B4_func_80103A20->fC &= ~0x10;
    if (a0 & 0x40) {
        D_801343B4_func_80103A20->fC |= 0x10000;
        D_801343B4_func_80103A20->fC &= ~0x300;
    }
    if (a0 & 0x80) {
        D_801343B4_func_80103A20->fC &= ~0x10000;
        D_801343B4_func_80103A20->fC |= D_801343B4_func_80103A20->f8->f4 & 0x300;
    }
    D_801343B4_func_80103A20->f0 |= 8;
    func_8010B310_func_80103A20(s);
}
