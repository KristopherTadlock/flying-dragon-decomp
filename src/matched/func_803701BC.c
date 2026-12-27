typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
struct S { u8 pad[0x24]; s32 f24; s32 f28; s32 f2C; u8 pad2[4]; u8 buf[1]; };
s32 func_803701BC(struct S *arg0) {
    s32 i;
    if (arg0->f24 >= 2) {
        return 1;
    }
    for (i = 0; i < arg0->f2C; i++) {
        if (arg0->buf[i] != 0x75) {
            return 1;
        }
    }
    return 0;
}
