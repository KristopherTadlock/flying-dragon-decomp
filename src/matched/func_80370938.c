typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { u8 f0; u8 pad[7]; u8 f8; u8 f9; s16 fA; u8 fC; u8 fD; u8 fE; u8 fF; } Elem;
typedef struct { u8 pad[0xC]; Elem *fC; s32 f10; } S;
extern Elem D_803743C0[];
extern Elem D_80374890[];
extern Elem D_80374D60[];
extern s32 gameTextLayer0[];
extern u8 D_80375860[];
extern u8 D_80375884[];
extern u8 D_803758A8[];
extern u8 D_803758CC[];
extern u8 D_803758F0[];
void gameTilemapFillRect();
void gameDrawTilemapStream();
void gameDrawTextOrTiles();
void func_80370938(S *a0) {
    s32 i;
    Elem *e;
    switch (a0->f10) {
    case 0:
        a0->fC = D_803743C0;
        break;
    case 1:
        a0->fC = D_80374890;
        break;
    case 2:
        a0->fC = D_80374D60;
        break;
    }
    for (i = 0; i != 0x4D0; i += 0x10) {
        e = (Elem *)((u8 *)a0->fC + i);
        if (e->f0 == 0xFF) {
            gameTilemapFillRect(gameTextLayer0, e->f8, e->f9, e->fC, e->fD, e->fA);
        } else if (e->f0 == 0xFA) {
            gameDrawTilemapStream(gameTextLayer0, e->f8, e->f9, D_80375860);
        } else if (e->f0 == 0xFB) {
            gameDrawTilemapStream(gameTextLayer0, e->f8, e->f9, D_80375884);
        } else if (e->f0 == 0xFC) {
            gameDrawTilemapStream(gameTextLayer0, e->f8, e->f9, D_803758A8);
        } else if (e->f0 == 0xFE) {
            gameDrawTilemapStream(gameTextLayer0, e->f8, e->f9, D_803758CC);
        } else if (e->f0 == 0xFD) {
            gameDrawTilemapStream(gameTextLayer0, e->f8, e->f9, D_803758F0);
        } else {
            gameDrawTextOrTiles(gameTextLayer0, e->f8, e->f9, e->fA, e->fC, e->fD, e->fE);
        }
    }
}