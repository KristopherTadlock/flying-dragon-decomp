typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;
extern s32 D_8035FA34;
extern s32 D_8035FA60;
extern s32 D_8035FAD0;
void func_80324414(void);
void func_80324390(void) {
    switch (D_8035FA60) {
    case 0:
        D_8035FAD0 = 0;
        D_8035FA60++;
        break;
    case 1:
        func_80324414();
        break;
    case 2:
        D_8035FA60 = 0;
        D_8035FA34++;
        break;
    }
}
