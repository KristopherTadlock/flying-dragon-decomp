typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;

typedef struct { s32 f0; s32 f4; s32 f8; s32 *fC; } S;
extern s32 D_803567D8;
void func_80343DAC(s32, s32, s32, s32, s32 *, s32);
s32 func_80343ECC(s32);
void func_80343E08(s32, s32 *);
void func_80344118(S *arg0) {
    switch (arg0->f0) {
    case 0:
        arg0->f4 = 0;
        arg0->fC = &D_803567D8;
        arg0->f8 = 0;
        func_80343DAC(1, 0x33, 0x40, 0x40, &D_803567D8, 0);
        arg0->f0++;
        break;
    case 1:
        if (arg0->f4 != 0) arg0->f0++;
        break;
    case 2:
        if (arg0->f4 != 0) {
            if (func_80343ECC(1) != 0) func_80343E08(1, arg0->fC);
        } else if (func_80343ECC(1) != 0) arg0->f0++;
        break;
    case 3:
        func_80343E08(1, arg0->fC);
        arg0->f0 = 1;
        break;
    }
}
