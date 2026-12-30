typedef unsigned short u16;
typedef int s32;
extern s32 D_8035E12C;
extern s32 D_8035E134;
extern s32 D_8035E764;
extern s32 gameTextLayer0;
extern s32 D_803574AC[];
extern u16 D_80353834[];
s32 gameRand(void);
void gameTilemapFillRect(void *, s32, s32, s32, s32, s32);
void gameDrawTextOrTiles(void *, s32, s32, s32, s32, s32, s32);
void func_8031F22C(s32, s32, s32, s32);
void func_80346164(s32 arg0) {
    s32 val;
    if (arg0 == 0) {
        val = D_8035E12C;
    } else {
        val = D_8035E134;
    }
    if (val == 8) {
        D_8035E764 = gameRand() % 7;
        if (arg0 == 0) {
            gameTilemapFillRect(&gameTextLayer0, 6, 0x10, 0x10, 2, 0xFFFF);
            gameDrawTextOrTiles(&gameTextLayer0, 6, 0x10, D_80353834[D_803574AC[D_8035E764]], 0, 0, 0);
            func_8031F22C(0, D_8035E764, 0, 0xF);
        } else {
            gameTilemapFillRect(&gameTextLayer0, 0x18, 0x10, 0x10, 2, 0xFFFF);
            gameDrawTextOrTiles(&gameTextLayer0, 0x18, 0x10, D_80353834[D_803574AC[D_8035E764]], 0, 0, 0);
            func_8031F22C(1, D_8035E764, 1, 0x11);
        }
    }
}
