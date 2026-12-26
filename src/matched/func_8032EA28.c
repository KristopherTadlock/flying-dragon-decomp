typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 D_8035EAE8;
extern s32 func_8032EA9C(void);
extern void func_8032EEC0(s32);
void func_8032EA28(void) {
    s32 done = 0;
    while (done == 0) {
        switch (func_8032EA9C()) {
        case 0: done = 1; break;
        case 1: func_8032EEC0(D_8035EAE8); break;
        }
    }
}
