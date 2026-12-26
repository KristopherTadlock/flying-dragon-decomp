#include "h.h"

struct S { char pad[0x104]; s32 f104; char pad2[0x1B1]; u8 f2B9; char pad3[9]; u8 f2C3; char pad4[0x118]; s32 f3DC; char pad5[0x1B1]; u8 f591; char pad6[9]; u8 f59B; };
extern struct S *D_801224C0;
extern s32 D_80208FA0;
void func_800B37E4(void) {
    D_801224C0->f104 |= 0x20000000;
    D_801224C0->f3DC |= 0x20000000;
    D_801224C0->f59B = 0;
    D_801224C0->f2C3 = D_801224C0->f59B;
    D_801224C0->f591 = 0;
    D_801224C0->f2B9 = D_801224C0->f591;
    D_80208FA0 = 0;
}
