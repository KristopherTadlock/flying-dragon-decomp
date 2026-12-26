typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern void func_8033B734(s32);
extern void func_8033D6D4(s32, s32, s32);
extern void func_80340654(void);
extern void func_8034163C(s32);
void func_80341D38(u8 arg0, s32 arg1, s32 arg2) {
    func_8033B734(0x28); func_8033B734(0x29); func_8033B734(0x2A); func_8033B734(0x2B);
    func_8033B734(0x2C); func_8033B734(0x2D); func_8033B734(0x2E); func_8033B734(0x2F);
    func_8033B734(0x3F); func_8033B734(0x32); func_8033B734(0x33);
    func_8033D6D4(arg0, arg1, arg2);
    func_80340654();
    func_8034163C(arg2);
}
