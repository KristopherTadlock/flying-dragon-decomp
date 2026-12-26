typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;
extern s32 D_8035FAD0;
extern s32 D_8035FADC;
extern s32 D_8035FB1C;
extern s32 D_8035FB24;
void func_80324854(s32, s32);
s32 func_80323BFC(void);
s32 func_80323B50(void) {
    s32 ret = 1;
    switch (D_8035FADC) {
    case 0:
        D_8035FB1C = D_8035FAD0 = D_8035FB24 = 0;
        func_80324854(0, 0);
        D_8035FADC++;
        break;
    case 1:
        ret = func_80323BFC();
        break;
    case 2:
        ret = 0;
        break;
    }
    return ret;
}
