typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;

extern u8 D_8020FE80[];
extern void gameSetScreenFadeState(s32);
extern void func_800AEC04(s32, s32, s32);

s32 func_8033B638(void) {
    s32 i;
    s32 count;
    for (i = 0, count = 0; i < 0x20; i++) {
        if (D_8020FE80[i + 0x14] == D_8020FE80[i + 0x34]) {
            count++;
        }
    }
    count = (count == 0x20) ? 0 : 1;
    if (count == 0) {
        gameSetScreenFadeState(2);
        func_800AEC04(0x132, 0, 0);
    }
    return count;
}
