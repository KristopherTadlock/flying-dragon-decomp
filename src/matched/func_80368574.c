typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { s32 f0; s32 f4; } S;
extern S D_803739F0[];
extern s32 gameScreenWidth;
extern s32 gameScreenHeight;
s32 gameLzDecompress(s32, s32, s32);
void gameTilemapLayerInit(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 gameLoadOv0LayerChunk(s32 a0, s32 a1) {
    s32 v;
    v = gameLzDecompress(D_803739F0[a0].f0, 0, D_803739F0[a0].f4 - D_803739F0[a0].f0);
    gameTilemapLayerInit(a1, v, 0, 0, gameScreenWidth, gameScreenHeight, 0, 0, 0x400, 0x400);
    return v;
}
