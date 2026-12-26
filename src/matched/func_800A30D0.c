#include "h.h"

struct A { s32 f0; char pad[0x2D4]; };
struct B { s32 f0; char pad[0xC]; s32 f10; char pad2[0x2C]; };
extern s32 D_8016B438;
extern struct A *D_801224C0;
extern struct B *D_8016B468;
void func_800A30D0(void) {
    s32 i = D_8016B438 >> 6;
    D_801224C0[i].f0 = -1;
    D_8016B468[i].f10 = 0;
    D_8016B468[i].f0 = D_8016B468[i].f10;
}
