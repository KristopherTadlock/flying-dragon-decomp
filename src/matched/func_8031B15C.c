typedef int s32;
extern s32 D_80123134;
extern s32 D_802082C0;
extern s32 D_802082BC;
extern s32 D_802082A4;
extern s32 D_8020FED4;
extern s32 gameScreenWidth;
extern s32 gameScreenHeight;
extern s32 D_80351570;
extern s32 D_8035156C;
extern s32 D_80351574;
extern char D_8035A7E8[];
extern char D_8035A920[];
extern char D_8035AA10[];
extern char D_8035AC48[];
extern char D_8035AC60[];
extern char D_8035AC78[];
extern char D_8035A780[];
extern char D_8035A798[];
void gameClearSpriteQueue(void);
void func_80098A80(void *, s32);
void func_80122300(void);
void gameAllocSpritePools(s32, s32, s32);
char *gameLoadOv1LayerChunk(s32, char *);
s32 gameTilemapLayerInit(char *, char *, s32, s32, s32, s32, s32, s32, s32, s32);
void func_8031B744(void);
void func_8031B15C(void) {
    char *p;
    gameClearSpriteQueue();
    func_80098A80(func_8031B744, 0);
    D_80123134 = 1;
    D_802082A4 = D_802082BC = D_802082C0 = 0;
    func_80122300();
    gameAllocSpritePools(0x7D0, 0x32, 0);
    if (!D_8020FED4) {
        gameLoadOv1LayerChunk(0, D_8035A7E8);
        p = gameLoadOv1LayerChunk(1, D_8035A920);
        gameTilemapLayerInit(D_8035AA10, p + 0x18, 0, 0, gameScreenWidth, gameScreenHeight, 0, 0, 0x400, 0x400);
        gameLoadOv1LayerChunk(2, D_8035AC48);
        gameLoadOv1LayerChunk(3, D_8035AC60);
    } else {
        p = gameLoadOv1LayerChunk(4, D_8035A7E8);
        gameTilemapLayerInit(D_8035A920, p + 0x18, 0, 0, gameScreenWidth, gameScreenHeight, 0, 0, 0x400, 0x400);
        gameLoadOv1LayerChunk(5, D_8035AA10);
        gameLoadOv1LayerChunk(6, D_8035AC48);
        gameLoadOv1LayerChunk(7, D_8035AC60);
    }
    gameLoadOv1LayerChunk(5, D_8035AC78);
    D_80351570 = 1;
    D_8035156C = 1;
    gameLoadOv1LayerChunk(8, D_8035A780);
    gameLoadOv1LayerChunk(9, D_8035A798);
    D_80351574 = 1;
}
