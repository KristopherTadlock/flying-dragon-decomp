typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;

void func_800C0720();
struct S { char pad[0xC]; s32 unkC; };
struct S *func_800C08AC();
void func_800B44D0();
s32 func_800C10D8();
void func_800C07EC();
void func_800B5EA4(void) {
    struct S *p;
    func_800C0720(1);
    p = func_800C08AC();
    p->unkC = 10;
    func_800B44D0(1);
    do {
        func_800B44D0(1);
    } while (func_800C10D8(p) != 0);
    func_800C07EC(1);
}
