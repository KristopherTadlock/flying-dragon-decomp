typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { s32 unk0; s32 unk4; } Ent;
extern Ent D_80352914[]; extern s32 gameScreenWidth; extern s32 gameScreenHeight;
extern s32 gameLzDecompress(s32, s32, s32);
extern void gameTilemapLayerInit(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 gameLoadOv1LayerChunk(s32 arg0, s32 arg1) {
    s32 v = gameLzDecompress(D_80352914[arg0].unk0, 0, D_80352914[arg0].unk4 - D_80352914[arg0].unk0);
    gameTilemapLayerInit(arg1, v, 0, 0, gameScreenWidth, gameScreenHeight, 0, 0, 0x400, 0x400);
    return v;
}
