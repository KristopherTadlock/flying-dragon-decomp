typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
struct S { u8 pad[4]; u8 f4; u8 pad2[0xF]; s32 f14; u8 pad3[0x10]; s32 f28; s32 f2C; };
void func_803705F4(struct S *);
void func_80370B40(struct S *);
void func_80370580(struct S *arg0) {
    if (arg0->f28 >= arg0->f2C) {
        func_803705F4(arg0);
    }
    do {
        arg0->f14++;
        if (arg0->f14 >= 0xB) {
            arg0->f14 = 0;
        }
        func_80370B40(arg0);
    } while (arg0->f4 == 0xFF);
}
