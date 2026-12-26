typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef float f32;

void func_800C0720(); void func_800B44D0(); void func_800C07EC();
s32 func_800C08AC(); s32 func_800C0BB8();
typedef struct { s32 a; s32 b; s32 c; s32 d; s32 e; } S;
extern S D_8016B518; extern S *D_80209298; extern s32 D_8013F96C;
void func_800B5F5C(void) {
    s32 x;
    func_800C0720(2);
    D_8016B518 = *D_80209298;
    func_800C0720(0);
    x = func_800C08AC();
    do { func_800B44D0(1); } while (func_800C0BB8(x) != 0);
    func_800B44D0(1);
    func_800C07EC(0);
    D_8013F96C = 1;
}
