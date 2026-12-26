typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;

void func_800C3114();
extern s32 D_8013F974;
extern s32 D_8013F97C;
extern s32 D_8013F984;
extern s32 D_802092E8;
s32 func_800C3080(s32 arg0, u16 arg1, s32 arg2) {
    u32 x = arg1;
    if ((D_8013F974 & 0xC000C000) || ((D_8013F97C | D_8013F984) & 0xC000)) {
        D_802092E8 = 0;
    }
    if (D_802092E8 == 0) {
        func_800C3114(arg0, x, arg2);
        return 1;
    }
    D_802092E8--;
    return 0;
}
