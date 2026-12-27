typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
extern s32 D_803562BC[];
extern s32 D_803562D4[];
s32 func_80339D50(s32 a0) {
    s32 i;
    for (i = 0; i < 6; i++) {
        if (a0 >= D_803562BC[i]) {
            break;
        }
    }
    i = D_803562D4[i];
    return i;
}
