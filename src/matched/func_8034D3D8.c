typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
s32 func_8034D3D8(s32 arg0) {
    switch (arg0) {
    case 0x50:
        arg0 = 6;
        break;
    case 0x51:
        arg0 = 5;
        break;
    case 0x52:
        arg0 = 4;
        break;
    default:
        arg0--;
        if (arg0 >= 3) {
            arg0 = 3;
        }
        break;
    }
    return arg0;
}
