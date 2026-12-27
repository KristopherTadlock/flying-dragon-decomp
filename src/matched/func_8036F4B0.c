typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 D_8020ACC0;
extern void func_800CB8C0(void);
extern void func_8036F4E8(void);
void func_8036F4B0(void) {
    func_800CB8C0();
    if (D_8020ACC0 != 0) {
        func_8036F4E8();
    }
}
