typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 gameScreenFadeMode; extern s32 gamePaletteCycleState; extern s32 D_802082C0; extern s32 D_802082BC; extern s32 D_802082A4;
extern u8 D_8016B328; extern u8 D_8012246C; extern u8 D_80122470; extern u8 D_80122474;
extern s32 D_80123134; extern s32 D_8016B370; extern s32 D_8016B374;
void func_80098A80(); void func_80098AF0(s32); void gameClearSpriteQueue(void); void gameHeapReset(void);
void gameLoadOv0LayerChunk(s32, void *); void gameLoadOv0CellmapLayers(void); void func_80368600(void);
void gameAllocSpritePools(s32, s32, s32); s32 gameMalloc(s32); void gameLoadFontChunk(void);
void func_803663D0(void) {
    D_802082A4 = D_802082BC = D_802082C0 = gamePaletteCycleState = gameScreenFadeMode = 0;
    func_80098A80(0, 0, &D_802082C0, &D_802082BC);
    func_80098AF0(0);
    gameClearSpriteQueue();
    gameHeapReset();
    gameLoadOv0LayerChunk(8, &D_8016B328);
    D_8012246C = 0;
    D_80122470 = 0;
    D_80122474 = 0x18;
    gameLoadOv0CellmapLayers();
    func_80098A80(func_80368600, 0);
    D_80123134 = 1;
    gameAllocSpritePools(0x1388, 0x64, 0);
    D_8016B370 = gameMalloc(0x9C40);
    D_8016B374 = gameMalloc(0x9C40);
    gameLoadFontChunk();
}
