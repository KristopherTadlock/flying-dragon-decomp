typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
struct Elem { u16 f0; u8 pad[12]; };
struct Big { u8 pad54[0x54]; s32 f54; s32 f58; u8 pad505E[0x5002]; struct Elem arr[2][100]; };
struct P { s32 f0; s32 f4; s32 f8; s32 fC; };
extern struct Big D_8020FE80;
extern s32 D_8020C038;
extern s32 D_8020C064;
extern s32 D_8013F974;
extern s32 D_802082A4;
void func_8009BB2C(s32, s32, f32, f32);
s32 func_8009B2A4(s32, s32);
void func_800C0720();
s32 func_800AE8FC();
void func_800B60D8();
struct P *func_800C08AC();
void func_800B44D0();
s32 func_800C1470();
void func_800AE9E4();
void func_800C07EC();
s32 func_800B61A4(s32 a0) {
    s32 t0;
    s32 mask1;
    s32 mask0;
    struct P *p;
    s32 saved;
    s32 s3;
    s32 i;
    s32 s2;
    s2 = 0;
    if (D_8020FE80.f54 == 0) {
        func_8009BB2C(0, 0, 1.0f, 1.0f);
    }
    if (D_8020FE80.f58 == 3) {
        return func_8009B2A4(0, 0x13);
    }
    func_800C0720(1);
    s3 = 1;
    if (D_8020FE80.f58 == 2 && D_8020FE80.f54 == 1) {
        t0 = 3;
        for (i = 0; i < 100; i++) {
            if (D_8020FE80.arr[D_8020C038][i].f0 == 0x68) {
                t0 = 10;
            }
            if (D_8020FE80.arr[D_8020C038][i].f0 == 0x69) {
                t0 = 0x7CF;
                break;
            }
        }
        if (D_8020C064 >= t0) {
            s3 = 0;
        } else {
            saved = t0 - D_8020C064;
            func_800AE8FC();
            func_800B60D8(saved);
            D_802082A4 = 1;
        }
    }
    switch (a0) {
    case 0:
        mask1 = 0x10001000;
        mask0 = -1;
        break;
    case 1:
        mask1 = 0x1000;
        mask0 = 0xFFFF;
        break;
    case 2:
        mask1 = 0x10000000;
        mask0 = 0xFFFF0000;
        break;
    }
    p = func_800C08AC();
    p->fC = 10;
    do {
        func_800B44D0(1);
        if ((mask0 & D_8013F974) != 0 && p->fC != 0) {
            if (s3 != 0) {
                if ((mask1 & D_8013F974) != 0) {
                    p->f8 = 0;
                    p->f4++;
                    if (s2 == 0) {
                        s2++;
                        D_8020C064++;
                        if (D_8020C064 >= 0x3E8) {
                            D_8020C064 = 0x3E7;
                        }
                        if (D_8020FE80.f58 == 2 && D_8020FE80.f54 == 1) {
                            func_800B60D8(saved - 1);
                            func_800B44D0(1);
                        }
                    }
                } else if (p->fC < 8) {
                    p->f8 = 0;
                }
            }
        }
    } while (func_800C1470(p, s3) != 0);
    func_800AE9E4();
    func_800C07EC(1);
    return s2;
}
