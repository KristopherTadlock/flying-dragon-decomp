typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct {
    char pad0[0xA8];
    s32 fA8[2]; s32 fB0[2]; s32 fB8[2]; s32 fC0[2]; s32 fC8[2]; s32 fD0[2];
    char padD8[0x10];
    s32 fE8[2];
    char padF0[0x10];
    s32 f100[2];
    char pad108[0xC];
    u8 b114[2][2][9];
    u8 b138[2][2][9];
} S;
extern u8 D_803B02D0[];
void func_803AEAE4(S *p, s32 a1, s32 a2) {
    s32 i;
    s32 k;
    u8 v;
    p->fB0[a1] = 0;
    p->fB8[a1] = 0;
    p->fC0[a1] = 1;
    p->fC8[a1] = 1;
    p->fD0[a1] = 0;
    p->fE8[a1] = 200;
    for (i = 0; i < 2; i++) {
        for (k = 0; k < 9; k++) {
            v = D_803B02D0[k];
            p->b138[i][a1][k] = v;
            p->b114[i][a1][k] = v;
        }
    }
    p->fA8[a1] = 0;
    if (a2 == 2) {
        p->f100[a1] = 1;
    } else {
        p->f100[a1] = 0;
    }
}
