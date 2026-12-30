typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;
s32 gameLoadOverlay(s32, s32);
s32 func_8033B638(void);
void func_8032C6A4(void);
s32 func_8032C644(void) {
    volatile s32 ret = 1;
    if (gameLoadOverlay(0, 4) != 0 && func_8033B638() != 0) {
        func_8032C6A4();
        gameLoadOverlay(0, 5);
        ret = 0;
    }
    return ret;
}
