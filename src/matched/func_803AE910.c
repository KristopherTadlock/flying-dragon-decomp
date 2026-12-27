typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct Dest {
    s32 f0;
    u16 f4[6];
} Dest;
extern u8 D_803B0280[][6];
void func_803AE910(Dest *dest) {
    s32 i;
    s32 j;
    for (i = 0; i < 10; i++, dest++) {
        dest->f0 = 0x5879F;
        for (j = 0; j < 6; j++) {
            dest->f4[j] = D_803B0280[i][j];
        }
    }
}
