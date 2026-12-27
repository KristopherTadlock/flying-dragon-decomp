typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
struct S { char pad[0x10]; s32 f10; };
extern void func_80370938(struct S *a0, s32 a1);
extern void func_80370B40(struct S *a0);
void func_80370154(struct S *a0, s32 a1) {
    a0->f10 = a1;
    func_80370938(a0, a1);
    func_80370B40(a0);
}
