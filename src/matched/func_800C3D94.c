#include "h.h"

extern s32 D_8020C038;
extern u8 D_802103B1[];
extern s32 D_8020A71C;
extern s32 D_8020A710;
extern s32 D_8020A714;
void func_800C3D94(s32 arg0) {
    if (arg0 != 4) return;
    if (D_802103B1[D_8020C038 * 1932 + arg0] >= 5 || D_8020A71C != 0) {
        D_8020A710 = 0xC0F6;
        D_8020A714 = 0xC0F7;
    }
}
