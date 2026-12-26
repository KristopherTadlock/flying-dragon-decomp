typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 D_8020C038; extern u8 D_8020FE80[];
struct Elem { u16 x; u8 pad[0x10]; };
struct Big { u8 pad[0x424E]; struct Elem elems[100]; };
s32 func_803438E4(void) {
    s32 v; s32 i; s32 result;
    result = -1;
    for (i = 0; i < 100; i++) {
        v = ((struct Big *)(D_8020FE80 + D_8020C038 * 1800))->elems[i].x;
        if (v == 0xFF) { result = i; break; }
    }
    return result;
}
