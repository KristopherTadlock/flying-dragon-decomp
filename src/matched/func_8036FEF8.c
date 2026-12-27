typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { u8 pad[0x24]; s32 f24; s32 f28; u8 pad2[8]; u8 f34; } S;
s32 func_8036FDF4(S *);
s32 func_80370010(S *);
void func_80370334(S *);
void func_803705F4(S *);
s32 func_80370128(S *);
void func_803703C4(S *);
void func_80370468(S *);
void func_80370504(S *);
void func_80370580(S *);
void func_8037060C(S *);
s32 func_8036FEF8(S *a0) {
    switch (func_8036FDF4(a0)) {
    case 1:
        return func_80370010(a0);
    case 2:
        if (a0->f24 >= 2 && a0->f28 == 0 && a0->f34 == 0x75) {
            return 1;
        }
        func_80370334(a0);
        return 0;
    case 3:
        func_803705F4(a0);
        return 0;
    case 4:
        return func_80370128(a0);
    case 5:
        func_803703C4(a0);
        return 0;
    case 6:
        func_80370468(a0);
        return 0;
    case 7:
        func_80370504(a0);
        return 0;
    case 8:
        func_80370580(a0);
        return 0;
    case 11:
        func_803705F4(a0);
        return 0;
    case 12:
        func_8037060C(a0);
    case 13:
    case 14:
    case 15:
    case 16:
    default:
        return 0;
    }
}
