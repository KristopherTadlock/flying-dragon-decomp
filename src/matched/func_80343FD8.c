typedef int s32;
typedef struct { s32 state; s32 f4; s32 f8; s32 fC; } S;
typedef struct { s32 a; s32 b; } E;
extern E D_80356888[];
extern s32 func_80098B28(void);
extern void func_80343DAC(s32, s32, s32, s32, s32, s32);
extern s32 func_80343ECC(s32);
extern void func_80343E08(s32, s32);
void func_80343FD8(S *a0)
{
    s32 r;
    switch (a0->state) {
    case 0:
        r = func_80098B28() % 2;
        a0->f4 = r;
        a0->fC = D_80356888[r].b;
        a0->f8 = D_80356888[r].a;
        func_80343DAC(0, 0x32, 0x30, 0x30, a0->fC, 0);
        a0->state++;
        break;
    case 1:
        if (a0->f8 == 0) {
            if (func_80343ECC(0) != 0) {
                a0->state++;
            }
        } else {
            a0->f8--;
        }
        break;
    case 2:
        r = func_80098B28() % 2;
        a0->f4 = r;
        a0->fC = D_80356888[r].b;
        a0->f8 = D_80356888[r].a;
        func_80343E08(0, a0->fC);
        a0->state--;
        break;
    }
}
