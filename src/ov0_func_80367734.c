#include "common.h"

       
struct S_func_80367734 { u8 pad[0x74]; s32 f74; u8 pad78[8]; s32 f80; s32 f84; u8 pad88[4]; s32 f8C; s32 f90; };
extern struct S_func_80367734 D_8020FE80_func_80367734;
extern u8 gameTextLayer0_func_80367734[];
extern s32 D_80372874_func_80367734;
extern s32 D_80372878_func_80367734;
extern s32 D_8037288C_func_80367734;
extern u8 D_803736E4_func_80367734[];
extern u8 D_803736F4_func_80367734[];
extern s32 D_80373978_func_80367734[];
extern void gameUpdateStateChecksum_func_80367734(void *);
extern void gamePlaySound_func_80367734(s32);
extern void gameClearTilemapLayer_func_80367734(u8 *);
extern void gameDrawGlyphStream_func_80367734(u8 *, s32, s32, u8 *);
extern void func_803671B4_func_80367734(s32, s32 *);
extern void func_80367340_func_80367734(s32, s32);
extern void func_803673F0_func_80367734(s32, s32);
extern void func_803674A4_func_80367734(s32, s32);
extern void func_80367558_func_80367734(s32, s32);
extern void func_80367680_func_80367734(s32, s32);
extern void func_80367DD0_func_80367734(s32);
extern s32 func_80367990_func_80367734(void);
s32 func_80367734(void) {
    s32 s0; s32 x[5];
    x[4] = D_8020FE80_func_80367734.f74;
    x[3] = D_8020FE80_func_80367734.f80;
    x[2] = D_8020FE80_func_80367734.f84;
    x[1] = D_8020FE80_func_80367734.f8C;
    x[0] = D_8020FE80_func_80367734.f90;
    D_8037288C_func_80367734 = 0;
    gameClearTilemapLayer_func_80367734(gameTextLayer0_func_80367734);
    if (D_80372878_func_80367734 == 0) {
        gameDrawGlyphStream_func_80367734(gameTextLayer0_func_80367734, 0x14, 6, D_803736E4_func_80367734);
    } else {
        gameDrawGlyphStream_func_80367734(gameTextLayer0_func_80367734, 0x19, 6, D_803736F4_func_80367734);
    }
    func_80367340_func_80367734(x[4], 0);
    func_803673F0_func_80367734(x[3], 0);
    func_803674A4_func_80367734(x[2], 0);
    func_80367558_func_80367734(x[1], 0);
    func_80367680_func_80367734(x[0], 0);
    func_80367DD0_func_80367734(D_80373978_func_80367734[D_8037288C_func_80367734]);
    while (1) {
        D_80372874_func_80367734 = 4;
        s0 = func_80367990_func_80367734();
        func_80367340_func_80367734(x[4], 1);
        func_803673F0_func_80367734(x[3], 1);
        func_803674A4_func_80367734(x[2], 1);
        func_80367558_func_80367734(x[1], 1);
        func_80367680_func_80367734(x[0], 1);
        switch (D_8037288C_func_80367734) {
        case 0:
            func_803671B4_func_80367734(s0, &x[4]);
            break;
        case 1:
            func_803671B4_func_80367734(s0, &x[3]);
            break;
        case 2:
            func_803671B4_func_80367734(s0, &x[2]);
            break;
        case 3:
            func_803671B4_func_80367734(s0, &x[1]);
            break;
        case 4:
            func_803671B4_func_80367734(s0, &x[0]);
            break;
        }
        if (s0 & 0xC000) break;
    }
    if (s0 & 0x8000) {
        gamePlaySound_func_80367734(0x1F);
        D_8020FE80_func_80367734.f74 = x[4];
        D_8020FE80_func_80367734.f80 = x[3];
        D_8020FE80_func_80367734.f84 = x[2];
        D_8020FE80_func_80367734.f8C = x[1];
        D_8020FE80_func_80367734.f90 = x[0];
        gameUpdateStateChecksum_func_80367734(&D_8020FE80_func_80367734);
    } else {
        gamePlaySound_func_80367734(0xC9);
    }
    gameClearTilemapLayer_func_80367734(gameTextLayer0_func_80367734);
    return s0 & 0xC000;
}
