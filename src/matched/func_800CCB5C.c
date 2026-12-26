#include "h.h"

extern s32 D_8020ACD0;
extern s32 D_8012E670[];
extern u16 D_8012E6D2[];
extern char D_80208290;
extern void func_800C2270();
void func_800CCB5C(void) {
    func_800C2270(&D_80208290, 4, 0x14, D_8012E6D2[D_8012E670[D_8020ACD0]] + 0xC000, 1);
}
