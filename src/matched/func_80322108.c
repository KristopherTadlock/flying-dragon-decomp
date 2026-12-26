typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern s32 D_8016B24C;
extern s32 D_8020AAE8[5][5];
extern s32 D_8020AB50[5][5];
s32 func_803221E8(s32, s32, s32);
void func_80322108(void) {
    s32 i;
    s32 j;
    s32 x;
    D_8016B24C = 0;
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            x = D_8020AAE8[i][j];
            if (x == 1) {
                func_803221E8(0, i, j);
            }
            x = D_8020AB50[j][i];
            if (x == 1) {
                func_803221E8(0, i, j);
            }
        }
    }
}
