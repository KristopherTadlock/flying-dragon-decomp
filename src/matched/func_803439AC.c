typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
struct Entry { u8 f0; u8 f1; u8 f2; u8 f3; u8 pad[2]; };
struct Elem18 { u16 f0; u8 pad[16]; };
struct Big {
    u8 pad0[0x11EC]; u16 unk11EC[2];
    u8 pad1[0x3F8E - 0x11F0]; struct Entry entries[2][11];
    u8 pad2[0x424E - 0x4012]; struct Elem18 arr[2][100];
};
extern s32 D_8020C038;
extern struct Big D_8020FE80;
extern u16 D_80214966[2][100][7];
extern s32 D_8035FB40;
extern s32 D_8035FB44;
extern s32 D_8035FB5C;
s32 func_80343290(void);
s32 func_8034331C(void);
s32 func_8034358C(void);
void func_803412E4(void);
void gameUpdateStateChecksum(char *);
void func_803439AC(u8 a0, s32 a1, s32 a2) {
    s32 i;
    if (a0 < 100) {
        D_8020FE80.arr[D_8020C038][a2].f0 = 0xFF;
        for (i = 0; i < 11; i++) {
            if (D_8020FE80.entries[D_8020C038][i].f0 == a2) D_8020FE80.entries[D_8020C038][i].f0 = 0xFF;
            if (D_8020FE80.entries[D_8020C038][i].f1 == a2) D_8020FE80.entries[D_8020C038][i].f1 = 0xFF;
            if (D_8020FE80.entries[D_8020C038][i].f2 == a2) D_8020FE80.entries[D_8020C038][i].f2 = 0xFF;
            if (D_8020FE80.entries[D_8020C038][i].f3 == a2) D_8020FE80.entries[D_8020C038][i].f3 = 0xFF;
        }
    } else {
        D_80214966[D_8020C038][a2][0] = 0xFF;
    }
    D_8020FE80.unk11EC[D_8020C038] += a1;
    if (D_8020FE80.unk11EC[D_8020C038] >= 0x270F) {
        D_8020FE80.unk11EC[D_8020C038] = 0x270F;
    }
    D_8035FB40 = func_80343290();
    D_8035FB44 = func_8034331C();
    D_8035FB5C = func_8034358C();
    func_803412E4();
    gameUpdateStateChecksum((char *)&D_8020FE80);
}
