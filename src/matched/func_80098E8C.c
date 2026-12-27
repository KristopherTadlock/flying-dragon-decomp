typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
struct S { u16 a; u16 b; };
extern struct S D_80122450;
extern s32 D_80122464;
extern s32 D_8012312C;
extern void func_800966C8(s32);
extern void func_800AADA8(void);
void func_80098E8C(void) {
    func_800966C8(1);
    D_80122450.a = D_80122450.b = 0;
    D_80122464 = 0;
    D_8012312C = -1;
    func_800AADA8();
    func_800966C8(1);
}
