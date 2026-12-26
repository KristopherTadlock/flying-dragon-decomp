#include "h.h"

extern s32 func_801021C0();
extern void func_80103450();
extern void func_800ACAC0();
extern s32 D_80122480;
extern s32 D_8012247C;
extern char D_80146C50;
extern s32 D_80123134;
extern s32 D_80122468;
void func_80098A80(s32 arg0, s32 arg1) {
    s32 v = func_801021C0(1);
    D_80122480 = arg0;
    D_8012247C = arg1;
    func_80103450(&D_80146C50, 10);
    D_80123134 = 0;
    func_801021C0(v);
    func_800ACAC0();
    D_80122468 = 0;
}
