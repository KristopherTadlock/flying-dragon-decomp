typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
struct S { s32 f0; s32 f4; s32 f8; s32 fC; s32 f10; };
s32 func_803AE8EC(s32);
void func_803AE910(s32);
void func_803AE988(s32);
void func_803AEA04(s32);
void func_803AEAE4(s32, s32, s32);
void func_803AEBBC(s32, s32);
void func_803AED9C(s32, s32, s32);
s32 func_803AF6C8(s32, s32, s32, s32);
s32 func_803AE800(struct S *arg0) {
    switch (arg0->f0) {
    case 0: return func_803AE8EC(arg0->f4);
    case 1: func_803AE910(arg0->f4); break;
    case 2: func_803AE988(arg0->f4); break;
    case 3: func_803AEA04(arg0->f4); break;
    case 4: func_803AEAE4(arg0->f4, arg0->f10, arg0->fC); break;
    case 5: func_803AEBBC(arg0->f4, arg0->f10); break;
    case 6: func_803AED9C(arg0->f4, arg0->f8, arg0->f10); break;
    case 7: return func_803AF6C8(arg0->f4, arg0->f8, arg0->f10, arg0->fC);
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    default: break;
    }
    return 1;
}
