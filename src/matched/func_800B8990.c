typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;

extern char D_80208290;
void func_800ADAC4();
void func_800B7A08();
void func_800B8990(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 n;
    func_800ADAC4(&D_80208290, arg1, arg0, arg2, 2, 0xFFFF);
    if (arg3 < 0) {
        arg3 = 0;
    }
    if (arg3 < 10) {
        n = 1;
    } else if (arg3 < 100) {
        n = 2;
    } else {
        n = 3;
    }
    func_800B7A08(arg0, arg1 + arg2 - n, n, arg3);
}
