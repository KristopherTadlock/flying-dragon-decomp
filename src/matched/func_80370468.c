typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
struct S { char pad[4]; u8 f4; char pad2[3]; s32 f8; char pad3[0xC]; s32 f18; char pad4[0xC]; s32 pos; s32 limit; };
extern void func_803705F4(struct S *a0);
extern void func_80370B40(struct S *a0);
extern void func_80370580(struct S *a0);
void func_80370468(struct S *a0) {
    if (a0->pos >= a0->limit) {
        func_803705F4(a0);
    }
    do {
        a0->f18 += 11;
        if (a0->f18 >= 0x4D) {
            a0->f18 = 0;
        }
        func_80370B40(a0);
    } while (a0->f4 == 0xFF && a0->f8 == 0);
    if (a0->f4 == 0xFF && a0->f8 != 0) {
        func_80370580(a0);
    }
}
