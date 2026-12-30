typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;


extern s32 gamePadPressed;
extern s32 gamePad2Pressed;
extern s32 D_8035FB28;
extern s32 D_8020A874;
extern s32 D_8035FAD0;
extern void gamePlaySound(s32);
extern void func_80325D38(s32);
s32 func_80325C2C(s32 arg0) {
    s32 v = gamePadPressed | gamePad2Pressed;
    if (v & 0xC00) {
        if (D_8035FB28 != 0x80) {
        gamePlaySound(0x1F);
        func_80325D38(1);
        D_8035FB28 ^= 1;
        func_80325D38(0);
        }
    } else if (v & 0x8000) {
        gamePlaySound(0x1F);
        D_8020A874 = D_8035FB28 & 1;
        arg0++;
    } else if (D_8035FB28 != 0x80) {
        D_8035FAD0++;
        if ((D_8035FAD0 %= 20) < 10) {
            func_80325D38(0);
        } else {
            func_80325D38(1);
        }
    }
    return arg0;
}
