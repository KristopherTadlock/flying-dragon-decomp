typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;
void osSetThreadPri(s32, s32);
void func_800C7D1C(void);
void func_8033F830(void) {
    osSetThreadPri(0, 0xF);
    func_800C7D1C();
    osSetThreadPri(0, 5);
}
