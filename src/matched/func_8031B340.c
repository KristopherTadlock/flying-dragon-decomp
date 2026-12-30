typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;


typedef struct {
    s32 unk0;
    s32 unk4;
} Entry;
extern void gameClearSpriteQueue(void);
extern void func_80098A80(void *, s32);
extern void func_8031B744(void);
extern s32 D_80123134;
extern void func_80122300(void);
extern s32 gameLoadOv1LayerChunk(s32, char *);
extern char D_8035A920[];
extern char D_8035AC48[];
extern s32 gameScreenWidth;
extern s32 gameScreenHeight;
extern char D_8035AC60[];
extern s32 gameTilemapLayerInit(char *, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 D_8020FED4;
extern Entry D_803528E4[];
extern s32 *D_8035AC70;
extern s32 *D_8035AC58;
extern s32 D_8020C038;
extern s32 gameLzDecompress(s32, s32, s32);
extern s32 D_80351570;
extern s32 D_8035156C;
extern s32 D_80351564;
void func_8031B340(void) {
    s32 v;
    s32 idx;
    s32 d;
    gameClearSpriteQueue();
    func_80098A80(func_8031B744, 0);
    D_80123134 = 1;
    func_80122300();
    v = gameLoadOv1LayerChunk(0xA, D_8035A920);
    v = gameLoadOv1LayerChunk(0xC, D_8035AC48);
    gameTilemapLayerInit(D_8035AC60, v + 0x18, 0, 0, gameScreenWidth, gameScreenHeight, 0, 0, 0x400, 0x400);
    idx = D_8020FED4 * 3;
    d = D_803528E4[idx].unk4 - D_803528E4[idx].unk0;
    gameLzDecompress(D_803528E4[idx].unk0, *D_8035AC70, d);
    idx += D_8020C038 + 1;
    d = D_803528E4[idx].unk4 - D_803528E4[idx].unk0;
    gameLzDecompress(D_803528E4[idx].unk0, *D_8035AC58, d);
    D_80351570 = 2;
    D_8035156C = 2;
    D_80351564 = 1;
}
