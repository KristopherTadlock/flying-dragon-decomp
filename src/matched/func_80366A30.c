typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 D_80372878;
extern s32 D_80372874;
extern s32 *D_80372F18[];
extern void func_80367DD0(s32 *);
extern s32 func_80367990(void);
extern void gamePlaySound(s32);
s32 func_80366A30(void) {
    s32 v;
    s32 changed;
    func_80367DD0(D_80372F18[D_80372878]);
    while (1) {
        D_80372874 = 1;
        v = func_80367990();
        if (v & 0x8000) {
            break;
        }
        changed = 0;
        if ((v & 0x300) != 0) {
            gamePlaySound(0x1F);
            if (v & 0x200) {
                if (D_80372878 != 0) {
                    D_80372878 = 0;
                    changed = 1;
                }
            } else {
                if (D_80372878 == 0) {
                    D_80372878 = 1;
                    changed = 1;
                }
            }
            if (changed != 0) {
                func_80367DD0(D_80372F18[D_80372878]);
            }
        }
    }
    gamePlaySound(0x1F);
    return v & 0x8000;
}
