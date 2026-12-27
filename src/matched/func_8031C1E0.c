typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern s32 D_8020FE80[];
extern s32 D_8035F138;
extern s32 D_8035F208[];
extern s32 D_80352A34[];
extern s32 D_8035F2D8[];
extern s32 D_8035F3A8;
extern s32 D_8035F478;
extern s32 D_8035F548;
extern s32 D_8035F574;
extern s32 D_8035F8A0[];
extern s32 D_8035F8B0;
extern s32 D_8035F8B4;
void func_8031C1E0(void) {
    u32 i;
    D_8035F138 = D_8020FE80[0x22];
    D_8035F208[0] = D_8020FE80[0x38];
    D_8035F208[1] = D_8020FE80[0x39];
    for (i = 4; i > 0; i--) {
        if (D_80352A34[i - 4] == D_8020FE80[0x3A]) {
            break;
        }
    }
    D_8035F2D8[0] = i;
    for (i = 4; i > 0; i--) {
        if (D_80352A34[i - 4] == D_8020FE80[0x3B]) {
            break;
        }
    }
    D_8035F2D8[1] = i;
    D_8035F3A8 = D_8020FE80[0x3C] - 1;
    D_8035F478 = D_8020FE80[0x3D];
    D_8035F548 = D_8020FE80[0x3E] - 1;
    D_8035F574 = D_8020FE80[0x3F];
    D_8035F8A0[0] = D_8020FE80[0x40];
    D_8035F8A0[1] = D_8020FE80[0x41];
    D_8035F8B0 = D_8020FE80[0x1C];
    D_8035F8B4 = D_8020FE80[0x1E];
}
