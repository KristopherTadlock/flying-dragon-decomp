typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
struct S { s32 a; s32 b; };
extern s32 D_80372874;
extern s32 D_80372878;
extern struct S D_8037287C;
extern s32 D_80373134[];
extern s32 D_8037313C[];
s32 func_80367990(void);
void func_80367DD0(s32);
s32 gamePlaySound(u32);
s32 func_80366B34(void) {
    s32 btn; s32 changed;
    if (D_80372878 == 0) {
        func_80367DD0(D_80373134[D_8037287C.a]);
    } else {
        func_80367DD0(D_8037313C[D_8037287C.b]);
    }
    while (1) {
        D_80372874 = 2;
        btn = func_80367990();
        if (btn & 0xC000) break;
        changed = 0;
        if (D_80372878 == 0) {
            if (btn & 0x300) {
                gamePlaySound(0x1F);
                if (btn & 0x200) {
                    if (D_8037287C.a != 0) { D_8037287C.a = 0; changed = 1; }
                } else if (D_8037287C.a == 0) { D_8037287C.a = 1; changed = 1; }
                if (changed) func_80367DD0(D_80373134[D_8037287C.a]);
            }
        } else {
            if (btn & 0x300) {
                gamePlaySound(0x1F);
                if (btn & 0x200) {
                    if (D_8037287C.b > 0) { D_8037287C.b--; changed = 1; }
                } else if (D_8037287C.b < 2) { D_8037287C.b++; changed = 1; }
                if (changed) func_80367DD0(D_8037313C[D_8037287C.b]);
            }
        }
    }
    if (btn & 0x8000) gamePlaySound(0x1F); else gamePlaySound(0xC9);
    return btn & 0xC000;
}
