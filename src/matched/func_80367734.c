typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
struct S { u8 pad[0x74]; s32 f74; u8 pad78[8]; s32 f80; s32 f84; u8 pad88[4]; s32 f8C; s32 f90; };
extern struct S D_8020FE80;
extern u8 gameTextLayer0[];
extern s32 D_80372874;
extern s32 D_80372878;
extern s32 D_8037288C;
extern u8 D_803736E4[];
extern u8 D_803736F4[];
extern s32 D_80373978[];
extern void gameUpdateStateChecksum(void *);
extern void gamePlaySound(s32);
extern void gameClearTilemapLayer(u8 *);
extern void gameDrawGlyphStream(u8 *, s32, s32, u8 *);
extern void func_803671B4(s32, s32 *);
extern void func_80367340(s32, s32);
extern void func_803673F0(s32, s32);
extern void func_803674A4(s32, s32);
extern void func_80367558(s32, s32);
extern void func_80367680(s32, s32);
extern void func_80367DD0(s32);
extern s32 func_80367990(void);
s32 func_80367734(void) {
    s32 s0; s32 x[5];
    x[4] = D_8020FE80.f74;
    x[3] = D_8020FE80.f80;
    x[2] = D_8020FE80.f84;
    x[1] = D_8020FE80.f8C;
    x[0] = D_8020FE80.f90;
    D_8037288C = 0;
    gameClearTilemapLayer(gameTextLayer0);
    if (D_80372878 == 0) {
        gameDrawGlyphStream(gameTextLayer0, 0x14, 6, D_803736E4);
    } else {
        gameDrawGlyphStream(gameTextLayer0, 0x19, 6, D_803736F4);
    }
    func_80367340(x[4], 0);
    func_803673F0(x[3], 0);
    func_803674A4(x[2], 0);
    func_80367558(x[1], 0);
    func_80367680(x[0], 0);
    func_80367DD0(D_80373978[D_8037288C]);
    while (1) {
        D_80372874 = 4;
        s0 = func_80367990();
        func_80367340(x[4], 1);
        func_803673F0(x[3], 1);
        func_803674A4(x[2], 1);
        func_80367558(x[1], 1);
        func_80367680(x[0], 1);
        switch (D_8037288C) {
        case 0:
            func_803671B4(s0, &x[4]);
            break;
        case 1:
            func_803671B4(s0, &x[3]);
            break;
        case 2:
            func_803671B4(s0, &x[2]);
            break;
        case 3:
            func_803671B4(s0, &x[1]);
            break;
        case 4:
            func_803671B4(s0, &x[0]);
            break;
        }
        if (s0 & 0xC000) break;
    }
    if (s0 & 0x8000) {
        gamePlaySound(0x1F);
        D_8020FE80.f74 = x[4];
        D_8020FE80.f80 = x[3];
        D_8020FE80.f84 = x[2];
        D_8020FE80.f8C = x[1];
        D_8020FE80.f90 = x[0];
        gameUpdateStateChecksum(&D_8020FE80);
    } else {
        gamePlaySound(0xC9);
    }
    gameClearTilemapLayer(gameTextLayer0);
    return s0 & 0xC000;
}
