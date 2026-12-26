#include "h.h"

extern void func_800C0720();
extern s32 func_800C08AC();
extern s32 func_800C131C();
extern void func_800B44D0();
extern void func_800C07EC();
void func_800B6000(void) {
    s32 v;
    func_800C0720(1);
    v = func_800C08AC();
    while (func_800C131C(v) != 0) {
        func_800B44D0(0);
    }
    func_800C07EC(1);
}
