typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern void gamePlaySound(s32);
extern void func_803701BC(s32);
void func_80370128(s32 a0) {
    gamePlaySound(0x1F);
    func_803701BC(a0);
}
