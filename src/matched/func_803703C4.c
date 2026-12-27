typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { s16 f0; s16 f2; u8 f4; u8 pad5; u8 pad6; u8 pad7; s32 f8; void *fC; s32 f10; s32 f14; s32 f18; s32 f1C; s32 f20; s32 f24; s32 f28; s32 f2C; } Obj;
extern void func_803705F4(void);
extern void func_80370B40(Obj *);
extern void func_80370580(Obj *);
void func_803703C4(Obj *a0) {
    if (!(a0->f28 < a0->f2C)) func_803705F4();
    do {
        if ((a0->f18 -= 11) < 0) a0->f18 = 0x42;
        func_80370B40(a0);
    } while (a0->f4 == 0xFF && a0->f8 == 0);
    if (a0->f4 == 0xFF && a0->f8 != 0) func_80370580(a0);
}
