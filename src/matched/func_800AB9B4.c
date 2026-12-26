#include "h.h"

struct S { char pad[0x2C]; s32 f2C; };
extern struct S D_802008D0;
extern char D_80200950;
extern s32 D_80200A48;
extern void func_80109AC0();
extern void func_8010A05C();
extern void func_8010A5C0();
extern void func_8010A600();
s32 func_800AB9B4(void) {
    if (D_802008D0.f2C != 0) {
        return 0;
    }
    func_80109AC0(&D_802008D0, 0x6590);
    func_8010A05C(&D_80200950, D_80200A48);
    func_8010A5C0(&D_802008D0, &D_80200950);
    func_8010A600(&D_802008D0);
    return 1;
}
