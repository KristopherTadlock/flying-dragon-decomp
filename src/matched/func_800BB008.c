typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { char pad0[0xF0]; s32 unkF0; char padF4[4]; s32 unkF8; } S;
extern S D_8020FE80;
extern s32 D_802091DC;
extern s32 D_802091E4;
extern s32 D_80209234;
s32 func_800BAEC4();
#define CASE(n, v) case n: if (func_800BAEC4(v) == 0 && (D_80209234 & 2)) { var = v; } break;
s32 func_800BB008(void) {
    u8 var;
    var = 0xFF;
    if (D_8020FE80.unkF0 < 5 && D_8020FE80.unkF8 >= 2 && D_802091E4 != 0) {
    switch (D_802091DC) {
    CASE(9, 3)
    CASE(10, 0x1A)
    CASE(11, 7)
    CASE(12, 0x67)
    CASE(13, 0x13)
    CASE(14, 0x19)
    CASE(16, 0x40)
    CASE(18, 0x10)
    CASE(19, 0x3C)
    }
    }
    return var;
}
