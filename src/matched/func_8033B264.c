typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern u8 *D_803564A0[]; extern u8 D_8020FE80[]; extern s32 func_80339D10(u16);
struct Inner { u8 pad[200]; };
struct Outer { struct Inner inners[11]; };
struct Big { u8 pad[0x2E5E]; u16 arr[256]; };
s32 func_8033B264(s32 a0, s32 a1, s32 a2, s32 a3) {
    u8 *p; s32 count;
    p = D_803564A0[a2]; count = 0;
    while (*p != 0xFF) {
        if (a3 != *p) {
            if (func_80339D10(((struct Big *)&((struct Outer *)D_8020FE80)[a0].inners[a1])->arr[*p]) >= 10) count++;
        }
        p++;
    }
    return count;
}
