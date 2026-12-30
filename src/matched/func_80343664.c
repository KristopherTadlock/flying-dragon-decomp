typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;
typedef struct { u16 f0; u16 f2; u16 f[6]; u16 f10; } Item;
typedef struct { u16 f0; u16 f[6]; } Item2;
typedef struct { u8 ids[4]; char pad[2]; } Sub;
typedef struct {
    char pad0[0x11D4];
    u16 arr[2][6];
    u16 money[2];
    char pad1[0x3F8E - 0x11F0];
    Sub sub[2][11];
    char pad2[0x424E - 0x3F8E - 0x84];
    Item items[2][100];
    Item2 items2[2][100];
} Big;
extern s32 D_8020C038;
extern Big D_8020FE80;
extern s32 D_8035FB40;
extern s32 D_8035FB44;
extern s32 D_8035FB5C;
extern s32 D_803659A4;
extern s32 D_803659A8;
extern s32 D_803659C8;
extern void gameUpdateStateChecksum(Big *);
extern void func_803412E4(void);
extern s32 func_80343290(void);
extern s32 func_8034331C(void);
extern s32 func_8034358C(void);
extern s32 func_803438E4(u8);
extern s32 func_80343944(u8);
s32 func_80343664(u8 arg0, s32 arg1) {
    s32 pad[2];
    s32 flag;
    s32 v;
    s32 k;
    flag = 0;
    if (arg0 < 0x64) {
        v = func_803438E4(arg0);
    } else {
        flag = 1;
        v = func_80343944(arg0);
    }
    if (v == -1) {
        return 0;
    }
    if (flag == 0) {
        D_8020FE80.items[D_8020C038][v].f0 = arg0;
        D_8020FE80.items[D_8020C038][v].f2 = 0;
        for (k = 0; k < 6; k++) {
            D_8020FE80.items[D_8020C038][v].f[k] = D_8020FE80.arr[D_8020C038][k];
        }
    } else {
        D_8020FE80.items2[D_8020C038][v].f0 = arg0;
        for (k = 0; k < 6; k++) {
            D_8020FE80.items2[D_8020C038][v].f[k] = D_8020FE80.arr[D_8020C038][k];
        }
    }
    D_8020FE80.money[D_8020C038] -= arg1;
    D_8035FB40 = func_80343290();
    D_8035FB44 = func_8034331C();
    D_8035FB5C = func_8034358C();
    func_803412E4();
    if (D_803659C8 == 0) {
        D_803659A4++;
        D_803659A8 += arg1;
        if (D_803659A4 >= 2 && D_803659A8 >= 0xBB8 && D_8035FB40 < 0x64) {
            D_803659C8 = 1;
        }
    }
    gameUpdateStateChecksum(&D_8020FE80);
    return 1;
}
