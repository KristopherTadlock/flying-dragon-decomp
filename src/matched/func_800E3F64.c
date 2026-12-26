#include "h.h"

struct A { char pad[0x126]; u16 f126; };
struct B { char pad[0x3F]; u8 f3F; char pad2[0xA]; u8 f4A; };
extern struct A *D_8020AD6C;
extern struct B *D_8020AD64;
extern s32 D_8020FED4;

void func_800E3F64(void) {
    struct B *p;
    if (D_8020AD6C->f126 != 0) {
        if (D_8020FED4 != 0) {
            p = D_8020AD64;
        } else {
            p = D_8020AD64;
            if ((p->f3F & 8) == 0) return;
        }
        p->f4A |= 0x10;
    }
}
